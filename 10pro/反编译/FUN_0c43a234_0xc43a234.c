// FUN_0c43a234 @ 0xc43a234  (thumb)

void FUN_0c43a234(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  
  iVar2 = FUN_0c43a138();
  func_0x0c4c89d0(&uStack_28,iVar2 + 0x4d0);
  pcVar3 = (char *)FUN_0c43a138();
  cVar1 = *pcVar3;
  FUN_0c130d20(4,0x2cb94b14,0x2cb94ac8,0x2cd1e5e8,cVar1);
  func_0x0c4c8960(puRam2010f9a4[1],1);
  func_0x0c4c8960(puRam2010f9a4[2],1);
  func_0x0c4c8960(puRam2010f9a4[4],1);
  func_0x0c4c8960(puRam2010f9a4[3],1);
  if (cVar1 == '\x01') {
    func_0x0c4c91b0(puRam2010f9a4[3],1);
    func_0x0c4c91b0(puRam2010f9a4[2],1);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c4c8628(puRam2010f9a4[1],0xa0,0x50);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
      FUN_0c988510(puRam2010f9a4[1],uStack_2c);
      func_0x0c4c91b0(puRam2010f9a4[1],1);
      func_0x0c4c8ef0(puRam2010f9a4[1],*puRam2010f9a4,5,0,0xfffffffc);
    }
    return;
  }
  func_0x0c4c8628(puRam2010f9a4[1],0xa0,0x50);
  func_0x0c4c91b0(puRam2010f9a4[1],1);
  func_0x0c4c91b0(puRam2010f9a4[4],1);
  func_0x0c4c8ef0(puRam2010f9a4[1],puRam2010f9a4[3],9,0,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
  FUN_0c988510(puRam2010f9a4[1],uStack_30);
  if ((int)-(((iStack_24 +
              ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
               (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
            ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uStack_20)) <
      (int)(uint)(0x5265bf6 < uStack_28 * 1000 + uStack_20)) {
    func_0x0c4c7ea0(puRam2010f9a4[1],0x5d,0x80);
    func_0x0c4c8cb8(puRam2010f9a4[1],0x141414,0x80);
    func_0x0c4c9288(puRam2010f9a4[1],0x80);
    return;
  }
  FUN_0c988510(puRam2010f9a4[1],0x277af7);
  return;
}



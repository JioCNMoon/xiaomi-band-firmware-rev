// align_to @ 0xc3fdbde  (FUN_0c3a2658)

void align_to(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 auStack_1c [2];
  
  pcVar3 = *(char **)(param_1 + 0x18);
  bVar1 = bRam2010c970;
  if ((((pcVar3 != (char *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) && (param_2 != (byte *)0x0)) &&
     (*pcVar3 == '\x02')) {
    *param_2 = (byte)(((uint)(byte)pcVar3[4] << 0x1c) >> 0x1c);
    uVar2 = (uint)bRam2010c971;
    func_0x0c130d20(6,0x2cb87894,0x2cb877e8,0x2cd1977c,pcVar3[4] & 0xf,uVar2);
    bVar1 = *param_2;
    if (*param_2 == 1) {
      uVar4 = 0x2cb96a90;
      if ((pcVar3[4] & 0x10U) != 0) {
        uVar4 = 0x2cbab0a0;
      }
      bRam2010c9b4 = (byte)(((uint)(byte)pcVar3[4] << 0x1b) >> 0x1f);
      func_0x0c130d20(6,0x2cb878b4,0x2cb877e8,0x2cd1977c,uVar4,uVar2);
      bVar1 = *param_2;
      if ((bRam2010c970 == 2) && (bVar1 == 1)) {
        func_0x0c130d20(6,0x2cb878cc,0x2cb877e8,0x2cd1977c,uVar4,uVar2);
        auStack_1c[0] = 4;
        uVar5 = func_0x0c131664(0);
        func_0x0c9e447c(0xf,0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,auStack_1c,1);
        bVar1 = *param_2;
      }
    }
  }
  bRam2010c970 = bVar1;
  return;
}



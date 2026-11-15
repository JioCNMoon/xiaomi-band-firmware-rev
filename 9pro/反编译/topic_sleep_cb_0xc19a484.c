// topic_sleep_cb @ 0xc19a484  (thumb)

undefined8 topic_sleep_cb(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  iVar1 = func_0x0c2fe30c(0x2c5d9df8,1);
  if (-1 < iVar1) {
    iVar2 = func_0x0c2ff458(iVar1,&iStack_28,8);
    if (iVar2 == 8) {
      func_0x0c2fdba4(iVar1);
      goto LAB_0c19a4d8;
    }
    func_0x0c2fdba4(iVar1);
  }
  func_0x0c03b094(4,&uStack_20);
  uRam200b78b8 = uStack_18 ^ uStack_20 ^ uStack_1c;
  iStack_28 = func_0x0c0653c0();
  iStack_24 = iStack_28 >> 0x1f;
LAB_0c19a4d8:
  uVar4 = 0;
  uVar3 = 10800000;
  func_0x0c486a24(iStack_28,iStack_24,10800000,0);
  return CONCAT44(uVar4,uVar3);
}



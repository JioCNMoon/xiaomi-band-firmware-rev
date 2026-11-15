//  @ 0xc28a32c  (thumb)

void FUN_0c28a32c(void)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar3;
  
  func_0x0c4349c0();
  *(undefined4 *)(unaff_r4 + 0x49c) = 0xffffffff;
  iVar2 = func_0x0c3cce60(0x50000006,0x2c6a5183);
  *(int *)(unaff_r4 + 0x4a0) = iVar2;
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6c32a2,0x2c6c328e,0x2c6c3490);
  }
  func_0x0c3b4534(6,&UNK_0c30b505,0);
  func_0x0c3b4534(4,&UNK_0c2fe54d,0);
  func_0x0c434594(0x11,0xc2fa281);
  cVar1 = cRam200c9ab5;
  func_0x0c417d44(0x2c6c32e1,(int)cRam200c9ab5);
  if (iRam200a9d88 < 0) {
    iRam200a9d88 = func_0x0c084b84(0x2c6418b0,0,0,1);
    if (iRam200a9d88 < 0) {
      func_0x0c06b0e8(3,0x2c6c32f2,0x2c6becdc,0x2c6c33e2);
      goto LAB_0c28a3ae;
    }
  }
  uVar3 = FUN_0c27f384();
  *(undefined8 *)(unaff_r7 + 8) = uVar3;
  iVar2 = iRam200a9d88;
  *(char *)(unaff_r7 + 0x10) = cVar1;
  iVar2 = func_0x0c08345c(0x2c6418b0,iVar2,unaff_r7 + 8);
  if (iVar2 != 0) {
    func_0x0c06b0e8(3,0x2c6c3310,0x2c6becdc,0x2c6c33e2);
  }
  func_0x0c06b0e8(6,0x2c6c3322,0x2c6becdc,0x2c6c33e2);
LAB_0c28a3ae:
  func_0x0c3b4534(0x11,&UNK_0c3016b1,0);
  func_0x0c3e9fd8(2,0x12,&UNK_0c3036c5,0);
  uRam200ce79c = func_0x0c096920();
  if (iRam200ce790 == 0) {
    iRam200ce790 = func_0x0c3dbca6(0x2c6418a8,&UNK_0c2fd1f9);
  }
  if (iRam200ce788 == 0) {
    iRam200ce788 = func_0x0c3dbca6(0x2c63c570,&UNK_0c2fd251);
  }
  func_0x0c09bc3c(uRam200ce79c,0x200cdc80,&UNK_0c2fd4b9);
  iVar2 = func_0x0c066a00(0x200ce714,0,&UNK_0c301535);
  if (iVar2 == 0) {
    func_0x0c064814(uRam200ce714,0x2c6c3369);
    func_0x0c0401ac(uRam200ce714);
  }
  else {
    func_0x0c06b0e8(3,0x2c6c334a,0x2c624167,0x2c6c34c5);
  }
  func_0x0c06b0e8(6,0x2c6c3375,0x2c6bf68f,0x2c6c3668);
  return;
}



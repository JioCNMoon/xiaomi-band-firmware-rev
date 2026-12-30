// FUN_0c5717a0 @ 0xc5717a0  (thumb)

void FUN_0c5717a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  int *unaff_r11;
  
  func_0x0c4c8d60();
  uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c98abcc(uVar4,1);
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x40));
  func_0x0c4c8090(uVar4);
  link_timeout(uVar4);
  iRam2011d1c4 = unaff_r4;
  if (unaff_r4 == 0) {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
  }
  else {
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668);
  }
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
  }
  iVar2 = *unaff_r11;
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(iVar2 + 8));
  iVar1 = *unaff_r11;
  *(undefined4 *)(iVar2 + 0x14) = uVar4;
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x14),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
  uVar3 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar4 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
  }
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  return;
}



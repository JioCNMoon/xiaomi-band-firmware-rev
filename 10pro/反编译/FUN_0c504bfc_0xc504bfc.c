// FUN_0c504bfc @ 0xc504bfc  (thumb)

void FUN_0c504bfc(void)

{
  int iVar1;
  int *unaff_r4;
  undefined1 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x24);
  iVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8628(uVar2,0x88,*(int *)(iVar1 + 0xc) + 5);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x24);
  uVar2 = FUN_0c125c38(0x2cbc00d8);
  func_0x0c4c9490(uVar3,uVar2);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x24),0x2010ce5c,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x24),2,0);
  iVar1 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 6) = unaff_r5;
  func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r4 + 0x24),3);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x24),2,0x48,0x177);
  return;
}



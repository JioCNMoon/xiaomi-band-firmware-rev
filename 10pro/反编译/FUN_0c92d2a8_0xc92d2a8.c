// FUN_0c92d2a8 @ 0xc92d2a8  (thumb)

undefined8 FUN_0c92d2a8(void)

{
  int iVar1;
  uint in_r3;
  int *piVar2;
  int unaff_r7;
  undefined8 uVar3;
  
  piVar2 = (int *)(in_r3 >> 0x12);
  iVar1 = *piVar2;
  if (*(int *)(iVar1 + 0x14) != 0) {
    return 3;
  }
  FUN_0c8cb8d4(iVar1,1,0,piVar2[2],piVar2[2],*(undefined1 *)(unaff_r7 + 1),piVar2[4]);
  func_0x0ca00a58(*(undefined4 *)(iVar1 + 0x14),100);
  func_0x0ca01188(*(undefined4 *)(iVar1 + 0x14),0x50);
  uVar3 = FUN_0c8c91e4(iVar1);
  return uVar3;
}



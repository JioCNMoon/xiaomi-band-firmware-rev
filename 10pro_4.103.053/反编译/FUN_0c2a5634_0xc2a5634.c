// FUN_0c2a5634 @ 0xc2a5634  (thumb)

undefined4 FUN_0c2a5634(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r6;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  *unaff_r6 = param_1 + 0xdb8;
  iVar1 = FUN_0c2c9798();
  *(char *)(unaff_r4 + 0xdb8) = (char)iVar1;
  *(undefined4 *)(unaff_r4 + 0xdbc) = 0;
  if ((iVar3 != 0) && (iVar1 != 0)) {
    uVar2 = FUN_0c2ca43c();
    *(undefined4 *)(unaff_r4 + 0xdbc) = uVar2;
  }
  return 0;
}



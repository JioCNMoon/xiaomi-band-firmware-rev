// FUN_0c32d660 @ 0xc32d660  (thumb)

void FUN_0c32d660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0c32ce24();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) << 0x1d < 0)) {
    iVar2 = FUN_0c32893c(iVar1,2,0);
    *unaff_r7 = &UNK_0c3a8c51;
    *(undefined2 *)(unaff_r7 + 1) = *(undefined2 *)(iVar1 + 0xe);
    *(char *)((int)unaff_r7 + 6) = (char)*(undefined4 *)(iVar2 + 4);
    *(undefined1 *)((int)unaff_r7 + 7) = 1;
    FUN_0c4266a0();
  }
  FUN_0c070790(param_3);
  return;
}



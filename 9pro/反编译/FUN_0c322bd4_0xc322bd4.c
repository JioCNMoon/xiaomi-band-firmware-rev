// FUN_0c322bd4 @ 0xc322bd4  (thumb)

void FUN_0c322bd4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x10);
  if (*(short *)(iVar2 + 0xc) == -1) {
    iVar1 = openPage(iVar2 + 4,((uint)*(ushort *)(iVar2 + 0xe) << 0x14) >> 0x1c);
    if (iVar1 != 0) {
LAB_0c322bf6:
      FUN_0c322b28(iVar1,*(undefined1 *)(iVar2 + 0x10));
    }
  }
  else {
    for (iVar1 = *(int *)(*piRam200d4eac + 0x10); iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (*(short *)(iVar1 + 0xc) == *(short *)(iVar2 + 0xc)) goto LAB_0c322bf6;
    }
  }
  FUN_0c070790(*(undefined4 *)(param_3 + 0x10));
  FUN_0c070790(param_3 + -8);
  return;
}



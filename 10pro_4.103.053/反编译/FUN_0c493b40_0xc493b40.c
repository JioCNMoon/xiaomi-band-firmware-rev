// FUN_0c493b40 @ 0xc493b40  (thumb)

void FUN_0c493b40(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0c4abaac(param_2);
  if (*(int *)(param_1 + 0x114) != iVar2) {
    iVar1 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      FUN_0c45f594(1,0x2cc1d564,0x2cc1d540,iVar2,iVar1);
    }
    *(int *)(param_1 + 0x114) = iVar2;
    *(undefined1 *)(param_1 + 0x118) = 1;
  }
  return;
}



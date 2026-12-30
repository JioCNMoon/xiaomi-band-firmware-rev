// FUN_0c37d200 @ 0xc37d200  (thumb)

void FUN_0c37d200(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [20];
  
  iVar2 = *(int *)(param_1 + 0x268);
  if ((int)((uint)*(byte *)(iVar2 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar2 + 0x10);
  }
  else {
    iVar1 = iVar2 + 9;
  }
  iVar1 = func_0x0c434c78(param_2,iVar1);
  if (iVar1 != 0) {
    FUN_0c468c9a(auStack_2c,param_2,*(undefined2 *)(iVar2 + 0x14),*(undefined2 *)(iVar2 + 0x16));
    FUN_0c39916c(*(undefined4 *)(param_1 + 0x268),auStack_2c);
    FUN_0c0761d8(auStack_28);
  }
  return;
}



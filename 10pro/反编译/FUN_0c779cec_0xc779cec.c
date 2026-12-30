// FUN_0c779cec @ 0xc779cec  (thumb)

void FUN_0c779cec(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  iVar1 = FUN_0c777308(param_1,0);
  if (iVar1 != 0) {
    iVar2 = param_2 + param_3;
    FUN_0c7672b4(auStack_28,*(int *)(*(int *)(iVar1 + 0xc) + 0x14) + 2);
    *(undefined1 *)(iVar2 + 3) = *(undefined1 *)(iVar1 + 0x1b);
    *(char *)(iVar2 + 2) = (char)*(undefined2 *)(iVar1 + 0x1a);
    *(char *)(iVar2 + 1) = (char)((uint)*(undefined4 *)(iVar1 + 0x18) >> 8);
    *(char *)(param_2 + param_3) = (char)*(undefined4 *)(iVar1 + 0x18);
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    FUN_0c7667cc(auStack_28,param_2,param_3 + 4,iVar2 + 4,8);
  }
  return;
}



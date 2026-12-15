// FUN_0c49cd88 @ 0xc49cd88  (thumb)

void FUN_0c49cd88(int param_1,undefined4 param_2)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0xb2) != '\0') {
    return;
  }
  iVar2 = FUN_0c4ac5fc(param_2,&uStack_14);
  if ((iVar2 != 0) && (iVar2 = *(int *)(param_1 + 0xac), iVar2 != 0)) {
    uVar1 = FUN_0c4ad30c(uStack_14);
    func_0x0c5964d0(iVar2,uVar1,0x20001);
    func_0x0c596f60(iVar2,uStack_14._3_1_,0x20001);
  }
  return;
}



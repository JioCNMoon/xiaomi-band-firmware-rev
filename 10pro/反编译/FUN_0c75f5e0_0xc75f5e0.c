// FUN_0c75f5e0 @ 0xc75f5e0  (thumb)

void FUN_0c75f5e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  if (param_3 == 0xc4) {
    FUN_0c7640f4(&UNK_0c81f651,param_1,0x1801,0);
  }
  if (*(char *)(param_4 + 0x10) < '\0') {
    FUN_0c764a38(param_1,0x1801,0);
    iVar1 = FUN_0c764af0(param_1,0x2b29,0);
    if (iVar1 != 0) {
      uStack_18 = 0;
      uStack_14 = (undefined2)param_1;
      uStack_12 = 1;
      iVar1 = FUN_0c763eb8(1,iVar1);
      *(undefined1 *)(iVar1 + 4) = 7;
      FUN_0c763f10(&uStack_18);
    }
  }
  status_init(param_4);
  return;
}



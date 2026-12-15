// FUN_0c15f140 @ 0xc15f140  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c15f140(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c1468f8(0x201013f4,*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8),0xe,0);
  if (iVar1 == 0) {
    FUN_0c175ce8(3,0x2cbdbac8,0x9e,_FUN_0c15f1a4,_FUN_0c15f1a0);
  }
  else {
    iVar2 = FUN_0c166a74(param_1,iVar1);
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x18) = iVar1;
      return 1;
    }
    FUN_0c175ce8(2,0x2cbdbac8,0xa4,_FUN_0c15f1a4,0x2cbdbb4c);
    FUN_0c146b58(iVar1);
  }
  return 0;
}



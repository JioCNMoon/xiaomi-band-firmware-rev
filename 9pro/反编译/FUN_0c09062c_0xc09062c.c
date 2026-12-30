// FUN_0c09062c @ 0xc09062c  (thumb)

void FUN_0c09062c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int aiStack_28 [2];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  iVar1 = -(param_3 + 7U & 0xfffffff8);
  *(int *)((int)aiStack_28 + iVar1) = param_3;
  iVar2 = FUN_0c0b4c7c(auStack_20 + iVar1,param_3,&uStack_1c,param_2);
  if (iVar2 == 0) {
    *(undefined4 *)((int)aiStack_28 + iVar1) = param_5;
    FUN_0c09059c(param_1,auStack_20 + iVar1,uStack_1c,param_4);
  }
  return;
}



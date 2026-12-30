// FUN_0c23f8c4 @ 0xc23f8c4  (thumb)

void FUN_0c23f8c4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 auStack_124 [132];
  undefined4 uStack_4;
  
  if (param_1 != 0) {
    if ((((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) && (param_2 != (int *)0x0)) &&
       (0 < (int)((undefined4 *)*param_2)[2])) {
      uStack_4 = param_4;
      iVar1 = wakeup_next_send(auStack_124,0x100,0x2cb41878,*(undefined4 *)*param_2);
      iVar2 = FUN_0c254210((int)auStack_124 + iVar1,0x100 - iVar1,param_3,&uStack_4,&uStack_4);
      *(undefined2 *)((int)auStack_124 + iVar1 + iVar2) = 10;
      FUN_0c23f6cc(param_1,0,auStack_124,iVar1 + iVar2 + 1);
    }
    return;
  }
  return;
}



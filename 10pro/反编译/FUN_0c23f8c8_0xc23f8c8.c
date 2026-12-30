// FUN_0c23f8c8 @ 0xc23f8c8  (thumb)

void FUN_0c23f8c8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 auStack_11c [132];
  
  if ((((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) && (param_2 != (int *)0x0)) &&
     (0 < (int)((undefined4 *)*param_2)[2])) {
    iVar1 = wakeup_next_send(auStack_11c,0x100,0x2cb41878,*(undefined4 *)*param_2);
    iVar2 = FUN_0c254210((int)auStack_11c + iVar1,0x100 - iVar1,param_5,&stack0x00000004,
                         &stack0x00000004);
    *(undefined2 *)((int)auStack_11c + iVar1 + iVar2) = 10;
    FUN_0c23f6cc(param_1,0,auStack_11c,iVar1 + iVar2 + 1);
  }
  return;
}



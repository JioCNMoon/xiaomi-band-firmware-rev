// screen_session_set_touch_palm @ 0xc139be4  (FUN_0c3a2658)

undefined4
screen_session_set_touch_palm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 1) == '\x01') {
    iVar3 = *(int *)(param_1 + 4);
    if (*(short *)(iVar3 + 0x74) == 0) {
      uVar1 = func_0x0c13e764(2,iVar3 + 0x28,0,1,param_4);
      *(undefined2 *)(iVar3 + 0x74) = uVar1;
    }
    uVar2 = func_0x0c14013c(iVar3);
    return uVar2;
  }
  return 0xffffffa1;
}



// timer_screen_hold @ 0xc108fe8  (thumb)

undefined4
timer_screen_hold(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c100c78(param_1,1,param_3,param_4,param_4);
  while (iVar2 = (int)((ulonglong)uVar3 >> 0x20), iVar1 = (int)uVar3,
        (int)(uint)(iVar1 == 0) <= iVar2) {
    FUN_0c108fc0(param_1,1,iVar1,iVar2);
    FUN_0c0ffd16(param_1,0xfffffffe);
    uVar3 = CONCAT44(iVar2 - (uint)(iVar1 == 0),iVar1 + -1);
  }
  return 0;
}



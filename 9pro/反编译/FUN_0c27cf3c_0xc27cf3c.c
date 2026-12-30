// FUN_0c27cf3c @ 0xc27cf3c  (thumb)

void FUN_0c27cf3c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  FUN_0c27cd8c();
  uVar1 = FUN_0c1c073c(param_1,0xffffffff);
  piVar2 = (int *)FUN_0c1c073c(uVar1,0);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0x2c6834b0)) {
    FUN_0c27b420(*(undefined4 *)(param_2 + 0x34));
    uVar3 = FUN_0c0645e0();
    vibrate_custom_timer_cb(piVar2,uVar3);
  }
  uVar4 = interconnect_state_clear(uVar1);
  bVar6 = 0;
  while( true ) {
    if (uVar4 <= bVar6) {
      return;
    }
    piVar2 = (int *)FUN_0c1c073c(uVar1);
    iVar5 = piVar2[4];
    if (((iVar5 != 0) && (((iVar5 - 0x16U < 2 || (iVar5 == 0x19)) || (iVar5 == 0x71)))) &&
       (*piVar2 == 0x2c6b96b4)) break;
    bVar6 = bVar6 + 1;
  }
  uVar1 = FUN_0c0645e0(0x2c6bd1b1);
  FUN_0c269252(piVar2,uVar1);
  return;
}



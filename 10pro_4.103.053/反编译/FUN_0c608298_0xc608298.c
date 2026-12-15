// FUN_0c608298 @ 0xc608298  (thumb)

void FUN_0c608298(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_1 != 0) {
    if ((((param_2 != 0) && (piVar4 = *(int **)(param_1 + 0x48), piVar4 != (int *)0x0)) &&
        (iStack_2c = FUN_0c6072ac(piVar4), iStack_2c == 0)) &&
       (iVar1 = func_0x0c596490(param_2,0x10000000), iVar1 != 0)) {
      iStack_28 = iStack_2c;
      iStack_24 = iStack_2c;
      FUN_0c607308(piVar4,&iStack_2c);
      iVar1 = func_0x0c597210(param_2,4);
      iVar2 = func_0x0c597210(param_2,7);
      if ((iVar1 != 0) && (iVar2 != 0)) {
        iVar5 = piVar4[1];
        if (*piVar4 == 0) {
          func_0x0c595c20(iVar1,0x2ccef414);
          func_0x0c595c20(iVar2,0x2cbd9654);
        }
        else {
          uVar3 = FUN_0c609484(0);
          func_0x0c5966a0(iVar1,0xff5c0b,0);
          func_0x0c5973b8(iVar1,0x2cc355d4,uVar3);
          func_0x0c5973b8(iVar2,0x2cc2e25c,iVar5);
        }
        func_0x0c596ac8(iVar2,iVar1,0x14,3,0);
      }
      iVar1 = func_0x0c597210(param_2,5);
      iVar2 = func_0x0c597210(param_2,8);
      if ((iVar1 != 0) && (iVar2 != 0)) {
        iVar5 = piVar4[3];
        if (piVar4[2] == 0) {
          func_0x0c595c20(iVar1,0x2ccef414);
          func_0x0c595c20(iVar2,0x2cbd9654);
        }
        else {
          uVar3 = FUN_0c609484(1);
          func_0x0c5966a0(iVar1,0x7efc23,0);
          func_0x0c5973b8(iVar1,0x2cc355d4,uVar3);
          func_0x0c5973b8(iVar2,0x2cc2e25c,iVar5);
        }
        func_0x0c596ac8(iVar2,iVar1,0x14,3,0);
      }
      iVar1 = func_0x0c597210(param_2,6);
      iVar2 = func_0x0c597210(param_2,9);
      if ((iVar1 != 0) && (iVar2 != 0)) {
        iVar5 = piVar4[5];
        if (piVar4[4] == 0) {
          func_0x0c595c20(iVar1,0x2ccef414);
          func_0x0c595c20(iVar2,0x2cbd9654);
        }
        else {
          uVar3 = FUN_0c609484(3);
          uStack_30 = CONCAT13(uStack_30._3_1_,0x400000);
          uStack_30 = CONCAT22(uStack_30._2_2_,0xd1ff);
          func_0x0c5966a0(iVar1,uStack_30,0);
          func_0x0c5973b8(iVar1,0x2cc355d4,uVar3);
          func_0x0c5973b8(iVar2,0x2cc2e25c,iVar5);
        }
        func_0x0c596ac8(iVar2,iVar1,0x14,3,0);
      }
      iVar1 = func_0x0c597210(param_2,10);
      if (iVar1 != 0) {
        FUN_0c5ff3c8(iVar1,0x78,iStack_2c,iStack_28,iStack_24,1,0,0,0);
      }
    }
    return;
  }
  return;
}



// FUN_0c6075a4 @ 0xc6075a4  (thumb)

void FUN_0c6075a4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_1 != 0) {
    if ((((param_2 != 0) && (puVar8 = *(undefined4 **)(param_1 + 0x48), puVar8 != (undefined4 *)0x0)
         ) && (iStack_2c = FUN_0c6072ac(puVar8), iStack_2c == 0)) &&
       (iVar1 = func_0x0c596490(param_2,0x10000000), iVar1 != 0)) {
      iStack_28 = iStack_2c;
      iStack_24 = iStack_2c;
      FUN_0c607308(puVar8,&iStack_2c);
      iVar1 = func_0x0c597210(param_2,0);
      if (iVar1 != 0) {
        FUN_0c5ff3c8(iVar1,0xd4,iStack_2c,iStack_28,iStack_24,1,0x2cc4797c,0x2cc47948,0x2cc47910);
        iVar1 = func_0x0c597210(param_2,1);
        iVar2 = func_0x0c597210(param_2,2);
        iVar3 = func_0x0c597210(param_2,3);
        if (((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) {
          iVar4 = FUN_0c609484(0,*puVar8);
          if (iVar4 == 0) {
            func_0x0c5966a0(iVar1,0xffffff,0);
            func_0x0c595c20(iVar1,0x2cbd9654);
          }
          else {
            func_0x0c5966a0(iVar1,0xffffff,0);
            uVar7 = FUN_0c609484(0,*puVar8);
            func_0x0c5973b8(iVar1,0x2cc355d4,uVar7);
          }
          iVar4 = FUN_0c609484(1,puVar8[2]);
          if (iVar4 == 0) {
            func_0x0c5966a0(iVar2,0xffffff,0);
            func_0x0c595c20(iVar2,0x2cbd9654);
          }
          else {
            func_0x0c5966a0(iVar2,0xffffff,0);
            uVar7 = FUN_0c609484(1,puVar8[2]);
            func_0x0c5973b8(iVar2,0x2cc355d4,uVar7);
          }
          iVar4 = FUN_0c609484(3,puVar8[4]);
          if (iVar4 == 0) {
            func_0x0c5966a0(iVar3,0xffffff,0);
            func_0x0c595c20(iVar3,0x2cbd9654);
          }
          else {
            func_0x0c5966a0(iVar3,0xffffff,0);
            uVar7 = FUN_0c609484(3,puVar8[4]);
            func_0x0c5973b8(iVar3,0x2cc355d4,uVar7);
          }
          iVar4 = func_0x0c597210(param_2,4);
          iVar5 = func_0x0c597210(param_2,5);
          iVar6 = func_0x0c597210(param_2,6);
          if (iVar4 != 0) {
            func_0x0c596ac8(iVar4,iVar1,0x13,4,8);
          }
          if (iVar5 != 0) {
            func_0x0c596ac8(iVar5,iVar2,0x13,4,8);
          }
          if (iVar6 != 0) {
            func_0x0c596ac8(iVar6,iVar3,0x13,4,8);
          }
        }
      }
    }
    return;
  }
  return;
}



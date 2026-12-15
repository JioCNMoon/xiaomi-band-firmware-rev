// FUN_0c5ff560 @ 0xc5ff560  (thumb)

void FUN_0c5ff560(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46150,0x2cc45d78,0x2cdc4c50);
  }
  else {
    iVar1 = func_0x0c597210(param_1,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c5fd4ac(param_1,param_3);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc461b4,0x2cc45d78,0x2cdc4c50);
        return;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc46190,0x2cc45d78,0x2cdc4d1c);
    }
    iVar2 = FUN_0c875dec(iVar1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc461d0,0x2cc45d78,0x2cdc4c50);
      return;
    }
    iVar2 = func_0x0c597210(iVar2,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc461e4,0x2cc45d78,0x2cdc4c50);
    }
    else {
      puVar4 = *(uint **)(iVar2 + 0x18);
      if (puVar4 == (uint *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46200,0x2cc45d78,0x2cdc4c50);
      }
      else {
        puVar4[10] = param_2;
        *puVar4 = param_3;
        puVar4[9] = 0x2cdc4db4;
        *(undefined1 *)(puVar4 + 1) = 0;
        func_0x0c597520(*(undefined4 *)(iVar1 + 0x94),0);
        func_0x0c596820(iVar2);
        FUN_0c875da8(iVar1);
        FUN_0ca4ef40(6,0,0x2cc46278,0x2cc45d78,0x2cdc4c50,param_3);
        uVar3 = func_0x0c596050(iVar1);
        func_0x0c5963e8(param_1,uVar3);
        func_0x0c596d50(param_1,param_3 >> 1);
        func_0x0c596300(param_1,0);
        func_0x0c596248(param_1,param_3,param_3);
        FUN_0ca4ef40(6,0,0x2cc4629c,0x2cc45d78,0x2cdc4c50,param_3);
      }
    }
  }
  return;
}



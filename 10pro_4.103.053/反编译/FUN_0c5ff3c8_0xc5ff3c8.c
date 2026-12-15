// FUN_0c5ff3c8 @ 0xc5ff3c8  (thumb)

void FUN_0c5ff3c8(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    uVar3 = 0x2cc46150;
  }
  else {
    if (0x13b < param_2 - 1U) {
      uVar4 = 3;
      uVar3 = 0x2cc46170;
      goto code_r0x0ca4ef40;
    }
    iVar1 = func_0x0c597210(param_1,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c5fd4ac(param_1,param_2);
      if (iVar1 == 0) {
        uVar3 = 0x2cc461b4;
        goto LAB_0c5ff4d6;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc46190,0x2cc45d78,0x2cdc4d1c);
    }
    iVar2 = FUN_0c875dec(iVar1);
    if (iVar2 == 0) {
      uVar3 = 0x2cc461d0;
    }
    else {
      iVar2 = func_0x0c597210(iVar2,0);
      if (iVar2 == 0) {
        uVar3 = 0x2cc461e4;
      }
      else {
        piVar5 = *(int **)(iVar2 + 0x18);
        if (piVar5 != (int *)0x0) {
          piVar5[2] = param_3;
          piVar5[3] = param_4;
          piVar5[6] = param_7;
          piVar5[4] = param_5;
          piVar5[7] = param_8;
          *(undefined1 *)(piVar5 + 5) = param_6;
          *piVar5 = param_2;
          piVar5[8] = param_9;
          *(undefined1 *)(piVar5 + 1) = 1;
          func_0x0c597520(*(undefined4 *)(iVar1 + 0x94),0);
          func_0x0c596820(iVar2);
          FUN_0c875da8(iVar1);
          FUN_0ca4ef40(6,0,0x2cc46218,0x2cc45d78,0x2cdc4d30,param_2);
          uVar3 = func_0x0c596050(iVar1);
          func_0x0c5963e8(param_1,uVar3);
          func_0x0c596d50(param_1,param_2 >> 1);
          func_0x0c596300(param_1,0);
          func_0x0c596248(param_1,param_2,param_2);
          uVar4 = 6;
          uVar3 = 0x2cc46248;
          goto code_r0x0ca4ef40;
        }
        uVar3 = 0x2cc46200;
      }
    }
  }
LAB_0c5ff4d6:
  uVar4 = 3;
code_r0x0ca4ef40:
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    FUN_0c9fbb04(uVar4,0,uVar3,&stack0xffffffdc);
  }
  return;
}



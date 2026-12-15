// FUN_0c8cbe34 @ 0xc8cbe34  (thumb)

int FUN_0c8cbe34(int param_1,undefined4 param_2,code *param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 in_cr8;
  undefined4 in_cr15;
  
  if ((param_1 != 0) && (param_3 != (code *)0x0)) {
    iVar1 = FUN_0c8cb20c();
    if (-1 < iVar1) {
      if (0xb < param_4) {
        iVar1 = FUN_0ca4ef40(6,0,0x2cccac38,0x2cc66bd0,0x2cdfee48,param_4);
        return iVar1;
      }
      iVar2 = *(int *)(param_1 + 0xc) + 0xc;
      puVar5 = (uint *)(iVar2 + param_4 * 8);
      if (*(int *)(iVar2 + param_4 * 8) != 0) {
        uVar4 = 0;
        puVar3 = (undefined4 *)puVar5[1];
        do {
          iVar1 = (*param_3)(param_5,*puVar3,puVar3[1]);
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 3;
        } while (uVar4 < *puVar5);
      }
    }
    return iVar1;
  }
  iVar1 = 0;
  FUN_0ca3dfe4(0x2cccaba8,0x413);
  coprocessor_moveto(0xc,2,6,iVar1,in_cr8,in_cr15);
  if (*(int **)(iVar1 + 0x3c) == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = **(int **)(iVar1 + 0x3c);
  }
  return iVar1;
}



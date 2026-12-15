// FUN_0c8d24a8 @ 0xc8d24a8  (thumb)

undefined4
FUN_0c8d24a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff824);
    return 0xffffffff;
  }
  piVar5 = *(int **)(param_1 + 4);
  if ((piVar5 != (int *)0x0) && (param_5 != 0)) {
    iVar2 = FUN_0c8cb678(*piVar5,param_3);
    piVar1 = piVar5 + 1;
    if (iVar2 == 0) {
      piVar1 = piVar5;
    }
    puVar3 = (undefined4 *)*piVar1;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfee7c);
    }
    else {
      iVar2 = FUN_0c8cb20c(puVar3,param_2);
      if (-1 < iVar2) {
                    /* WARNING: Could not recover jumptable at 0x0c8cbcda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(puVar3[1] + 0x40))(*puVar3,puVar3[3] + 0xc,param_3,param_4);
        return uVar4;
      }
    }
    return 0xffffffff;
  }
  FUN_0ca4ef40(3,0,0x2ccca9c0,0x2cc66bd0,0x2cdfebe4);
  return 0xffffffff;
}



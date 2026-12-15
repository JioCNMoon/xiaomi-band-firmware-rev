// FUN_0c8d246c @ 0xc8d246c  (thumb)

undefined4 FUN_0c8d246c(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff84c);
    return 0;
  }
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != (int *)0x0) {
    iVar1 = FUN_0c8cb678(*piVar4,param_3);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)*piVar4;
    }
    else {
      puVar2 = (undefined4 *)piVar4[1];
    }
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfee98);
    }
    else {
      iVar1 = FUN_0c8cb20c(puVar2,param_2);
      if (-1 < iVar1) {
                    /* WARNING: Could not recover jumptable at 0x0c8cbc7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(puVar2[1] + 0x3c))(*puVar2,puVar2[3] + 0xc,param_3);
        return uVar3;
      }
    }
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec08);
  return 0;
}



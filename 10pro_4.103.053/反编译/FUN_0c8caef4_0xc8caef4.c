// FUN_0c8caef4 @ 0xc8caef4  (thumb)

undefined4 FUN_0c8caef4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec2c);
    return 0xffffffff;
  }
  iVar1 = FUN_0c8cb678(*param_1,param_3);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)*param_1;
  }
  else {
    puVar2 = (undefined4 *)param_1[1];
  }
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfeeb4);
  }
  else {
    iVar1 = FUN_0c8cb20c(puVar2,param_2);
    if (-1 < iVar1) {
                    /* WARNING: Could not recover jumptable at 0x0c8cbc32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(puVar2[1] + 0x38))(*puVar2,puVar2[3] + 0xc,param_3);
      return uVar3;
    }
  }
  return 0xffffffff;
}



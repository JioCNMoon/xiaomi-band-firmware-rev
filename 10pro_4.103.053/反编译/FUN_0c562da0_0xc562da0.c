// FUN_0c562da0 @ 0xc562da0  (thumb)

undefined4 * FUN_0c562da0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  param_1[1] = 0;
  param_1[2] = 0;
  uStack_28 = 0;
  *param_1 = param_2;
  param_1[5] = 0xffffffff;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  iVar1 = FUN_0c287824(0x2ce0a7e8,0,&uStack_28,2,0);
  param_1[5] = iVar1;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc30068,0x2cc2ff14,*puVar2);
  }
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[6] = 0xffffffff;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(2,&uStack_28);
  FUN_0ca4846c(uStack_28);
  return param_1;
}



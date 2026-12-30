// FUN_0c637270 @ 0xc637270  (thumb)

undefined4 FUN_0c637270(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  if (*(int *)(param_1 + 0x30c) < 0) {
    FUN_0c130d20(3,0x2cc0c098,0x2cd48e78);
  }
  else {
    iVar1 = FUN_0c1101a4(*(int *)(param_1 + 0x30c),0xe14,&uStack_14);
    if (-1 < iVar1) {
      *param_2 = uStack_14;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0c0f8,0x2cd48e78,*puVar2);
  }
  return 0xffffffff;
}



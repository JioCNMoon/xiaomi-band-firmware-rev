// FUN_0c1b9e98 @ 0xc1b9e98  (thumb)

undefined4 FUN_0c1b9e98(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cbbdfac);
  if ((piVar1[1] != 0) && (*piVar1 != 0)) {
    iVar2 = FUN_0c1a00b4(param_1,1,0x2cbbdfac);
    pcVar3 = *(code **)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 4) = 0;
    (*pcVar3)(param_1);
  }
  return 0;
}



// FUN_0c14c1bc @ 0xc14c1bc  (thumb)

void FUN_0c14c1bc(undefined4 param_1,int *param_2)

{
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_2 + -1;
  *param_2 = iVar2;
  if (iVar2 < 1) {
    piVar1 = param_2;
    if (iVar2 != 0) {
      FUN_0c064b8a(0x2c65dea0,0x121d,0);
      piVar1 = extraout_r1;
    }
    if ((char)piVar1[6] != '\0') {
      FUN_0c14b0ee();
      piVar1 = extraout_r1_00;
    }
    if (param_2[0xd] != 0) {
      FUN_0c14c1a0(param_1,piVar1,param_2[0xd],0xffffffff);
    }
    for (uVar3 = 0; uVar3 < (uint)param_2[10]; uVar3 = uVar3 + 1) {
      wakeup_mode(param_1,param_2[uVar3 * 2 + 0xf]);
    }
    FUN_0c14ac2e(param_2 + 2);
    FUN_0c14ad54(param_1,param_2 + ~param_2[8]);
  }
  return;
}



// FUN_0c58bf18 @ 0xc58bf18  (thumb)

void FUN_0c58bf18(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  
  (**(code **)(*param_1 + 0x58))();
  iVar1 = FUN_0c556cc4(param_1 + 0xb,(int)param_1 + 0x815,0xdd);
  if (iVar1 != 0xdd) {
    iVar1 = param_1[0x1b8];
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc357a8,0x2cc30ae0,iVar1,*puVar2);
  }
  FUN_0c556478(param_1 + 0xb);
  FUN_0ca27eb8(param_1[0xc],extraout_r1,*(undefined2 *)((int)param_1 + 0x9e),0,0);
  if (extraout_r1_00 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar2);
  }
  uVar3 = *(uint *)((int)param_1 + 0x89f);
  if (uVar3 == 0) {
    uVar3 = *(uint *)((int)param_1 + 0x821);
  }
  param_1[0x53] = param_1[0x53] & 0xff000000U | uVar3 & 0xffffff;
  return;
}



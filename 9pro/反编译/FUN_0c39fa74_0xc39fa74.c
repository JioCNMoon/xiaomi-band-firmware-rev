// FUN_0c39fa74 @ 0xc39fa74  (thumb)

undefined4
FUN_0c39fa74(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int *param_6
            )

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_r4;
  
  iVar1 = (**(code **)(param_4 + 8))(param_2);
  if (iVar1 != 0x2f) {
    return 1;
  }
  piVar2 = (int *)unaff_r4[0x94];
  while (piVar3 = (int *)unaff_r4[0x94], (int *)unaff_r4[0x95] != piVar2) {
    piVar3 = (int *)*piVar2;
    piVar2 = piVar2 + 1;
    if (param_2 == piVar3) {
      return 2;
    }
  }
  do {
    piVar4 = piVar3;
    if (piVar2 == piVar4) break;
    piVar3 = piVar4 + 1;
  } while (param_3 != *piVar4);
  param_6 = param_2;
  FUN_0c364848(unaff_r4 + 0x94,piVar4,&param_6);
  piVar2 = param_6;
  (**(code **)(*param_6 + 0xbc))(param_6);
  FUN_0c1c2840(piVar2[5],unaff_r4[5]);
  (**(code **)(*unaff_r4 + 200))();
  return 0;
}



// FUN_0c248ce8 @ 0xc248ce8  (thumb)

undefined4
FUN_0c248ce8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = FUN_0c26d2b8(param_3);
  piVar2 = (int *)FUN_0c248c08(param_1,param_2,uVar1);
  if (piVar2 != (int *)0x0) {
    uVar1 = FUN_0c26d2b8(param_5);
    (**(code **)(*piVar2 + 4))(piVar2[1],param_4,uVar1);
    iVar3 = *piVar2;
    if (param_6 == 0) {
      param_6 = piVar2[2] + *(int *)(iVar3 + 0xc);
    }
    (**(code **)(iVar3 + 8))(param_6,piVar2[1]);
    (**(code **)(iVar3 + 4))(piVar2[2],param_6,*(undefined4 *)(iVar3 + 0x14));
    (**(code **)(iVar3 + 8))(param_6,piVar2[2]);
    (*pcRam200c9aec)(piVar2);
    return 0;
  }
  return 0x1b;
}



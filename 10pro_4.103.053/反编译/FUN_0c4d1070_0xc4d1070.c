// FUN_0c4d1070 @ 0xc4d1070  (thumb)

undefined8 FUN_0c4d1070(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piStack_14;
  
  piVar1 = (int *)FUN_0c4c1a10(param_1,param_2,*param_3,param_3[1],uRam20103f00);
  if ((*piVar1 != 0) && (iVar3 = *(int *)(*piVar1 + 4), iVar3 != 0)) {
    uVar2 = FUN_0c5294a4(param_1);
    piStack_14 = (int *)FUN_0c9c1e5c(8);
    if (piStack_14 != (int *)0x0) {
      *piStack_14 = 0x2cdb4164;
      piStack_14[1] = iVar3;
    }
    FUN_0c4edd64(uVar2,&piStack_14);
    piVar1 = piStack_14;
    piStack_14 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    return 0x100000001;
  }
  FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
  return 0x100000000;
}



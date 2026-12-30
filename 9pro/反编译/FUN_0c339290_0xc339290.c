// FUN_0c339290 @ 0xc339290  (thumb)

undefined4 FUN_0c339290(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c338dc8(*param_2);
  if ((iVar2 == 0) && (piRam200d5494 != (int *)0x0)) {
    piVar3 = (int *)FUN_0c071170(0x10);
    piVar3[3] = param_3;
    piVar3[2] = *param_2;
    piVar1 = piRam200d5494;
    *piVar3 = *piRam200d5494;
    piVar3[1] = (int)piVar1;
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar1 = (int)piVar3;
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



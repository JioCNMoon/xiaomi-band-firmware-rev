// createComponent @ 0xc645edd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void createComponent(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 0xc);
  if ((((piVar7 == (int *)0x0) || (iVar4 = func_0x0c5965d8(param_2,1), iVar4 == 0)) ||
      (piVar5 = (int *)func_0x0c595db0(), piVar5 == (int *)0x0)) ||
     (((piVar7[5] == 0 || ((char)piVar7[2] != '\0')) ||
      (func_0x0c5972e8(), uVar3 = _DAT_0c645f50, uVar2 = _DAT_0c645f4c, piVar5[1] < 1)))) {
    return;
  }
  iVar4 = 0;
  do {
    uVar1 = *(undefined1 *)(*piVar5 + iVar4);
    uVar6 = func_0x0c645ca4(piVar7[5],uVar1,uVar2,0);
    (**(code **)(*piVar7 + 0x88))(*piVar7,uVar1,uVar3,uVar6,piVar7);
    iVar4 = iVar4 + 1;
  } while (iVar4 < piVar5[1]);
  return;
}



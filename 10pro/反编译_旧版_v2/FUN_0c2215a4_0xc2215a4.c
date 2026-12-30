// FUN_0c2215a4 @ 0xc2215a4  (FUN_0c3a2658)

undefined4 FUN_0c2215a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)(param_1 + 0x6c);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar3 = (int *)(param_1 + 0x18);
  *piVar3 = *piVar3 + 1;
  iVar1 = *piVar2;
  *piVar2 = 1;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4);
    uVar4 = *(undefined4 *)(iVar1 + 0x16c);
    do {
      iVar1 = func_0x0c112640(uVar4,0x2cb31d9c,1,iVar1,param_4);
      if (iVar1 != -1) {
        if (iVar1 != 1) goto LAB_0c22160e;
        goto LAB_0c2215d6;
      }
      piVar2 = (int *)func_0x0c1245bc();
      iVar1 = *piVar2;
    } while (iVar1 == 4);
    while ((piVar2 = (int *)func_0x0c1245bc(), *piVar2 != 0xb &&
           (piVar2 = (int *)func_0x0c1245bc(), *piVar2 != 0xb))) {
LAB_0c22160e:
      func_0x0c124180(0x2cb3eacc,0xd5,0);
    }
  }
LAB_0c2215d6:
  *piVar3 = *piVar3 + -1;
  return 0;
}



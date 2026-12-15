// FUN_0c3718b4 @ 0xc3718b4  (thumb)

uint FUN_0c3718b4(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  int iVar4;
  undefined4 unaff_r4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (iRam20103258 == 0) {
    return param_1;
  }
  iVar7 = 0;
  FUN_0c279a90(iRam20103258);
  iVar1 = iRam20103258;
  while (piVar6 = *(int **)(iVar1 + iVar7 * 8 + 0x94), piVar6 == (int *)0x0) {
LAB_0c371934:
    iVar7 = iVar7 + 1;
    if (iVar7 == 0x100) {
      iVar1 = FUN_0ca4598c();
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
      *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
      iVar1 = FUN_0ca458ec();
      if (iVar1 == 0) {
        return 0;
      }
      uVar8 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      *(undefined4 *)(iVar1 * 2) = unaff_r4;
      iVar1 = FUN_0ca461b4((int)uVar8,0,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      piVar6 = (int *)FUN_0ca40254();
      return -*piVar6;
    }
  }
  piVar3 = (int *)*piVar6;
  do {
    piVar5 = piVar3;
    iVar1 = iRam20103258;
    if (((param_1 & piVar6[0x18]) != 0) && (*(byte *)(piVar6 + 0x61e) == param_2)) {
      FUN_0c371454(piVar6);
      iVar2 = FUN_0c370e70(piVar6 + 3);
      iVar1 = iRam20103258;
      iVar4 = *piVar6;
      piVar3 = (int *)piVar6[1];
      if (piVar3 == (int *)0x0) {
        *(int *)(iRam20103258 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8 + 0x94) = iVar4;
        if (iVar4 == 0) goto LAB_0c371962;
LAB_0c37191c:
        *(int **)(iVar4 + 4) = piVar3;
      }
      else {
        *piVar3 = iVar4;
        if (iVar4 != 0) goto LAB_0c37191c;
LAB_0c371962:
        *(int **)(iVar1 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8 + 0x98) = piVar3;
      }
      *piVar6 = 0;
      piVar6[1] = 0;
      *(short *)(iVar1 + 0x894) = *(short *)(iVar1 + 0x894) + -1;
      iVar1 = iRam20103258;
    }
    iRam20103258 = iVar1;
    if (piVar5 == (int *)0x0) goto LAB_0c371934;
    piVar3 = (int *)*piVar5;
    piVar6 = piVar5;
  } while( true );
}



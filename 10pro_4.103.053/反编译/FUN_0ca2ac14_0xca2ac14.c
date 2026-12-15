// FUN_0ca2ac14 @ 0xca2ac14  (thumb)

int FUN_0ca2ac14(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  int *piStack_24;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar6 = 0x2ccef414;
  }
  else {
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  }
  iVar8 = *(int *)(param_1 + 0x10);
  iVar2 = FUN_0ca42be8(0x100);
  if (iVar2 == 0) {
    return -0xc;
  }
  iVar3 = FUN_0ca0ffa0(iVar8,iVar2,0x100);
  if (iVar3 < 0) goto LAB_0ca2ab92;
  FUN_0ca4ec80(iVar2,uVar6,0x100);
  FUN_0ca4ec80(iVar2,0x2cbef188,0x100);
  iVar4 = FUN_0ca42be8(0x100);
  if (iVar4 == 0) {
    iVar3 = -0xc;
    goto LAB_0ca2ab92;
  }
  iVar3 = FUN_0ca4813c(iVar2,iVar4,1);
  if (iVar3 == 0) {
    iVar3 = -2;
  }
  else if ((*(ushort *)(iVar8 + 0x10) & 0xf) == 3) {
    iVar3 = *(int *)(iVar8 + 0x14);
    if (((iVar3 == 0) || (*(code **)(iVar3 + 0x3c) == (code *)0x0)) || (*(int *)(iVar3 + 0x44) == 0)
       ) {
      iVar3 = -0x26;
    }
    else {
      iVar3 = (**(code **)(iVar3 + 0x3c))(iVar8,uVar6,&piStack_24);
      if (-1 < iVar3) {
        *piStack_24 = iVar8;
        *(undefined4 *)(param_1 + 0x10) = 0x200ee5f4;
        goto LAB_0ca2ab56;
      }
    }
  }
  else {
    piVar5 = (int *)FUN_0ca58054(0xc);
    if (piVar5 != (int *)0x0) {
      *piVar5 = iVar8;
      piVar5[2] = *(int *)(iVar8 + 8);
      piStack_24 = piVar5;
      FUN_0ca0f9e0();
      *(undefined4 *)(iVar8 + 0x14) = 0x2ce27358;
LAB_0ca2ab56:
      piVar5 = piStack_24;
      iVar3 = FUN_0ca4e89c(iVar4);
      piVar1 = piStack_24;
      piVar5[1] = iVar3;
      if (piStack_24[1] != 0) {
        FUN_0ca0f9e0(*(undefined4 *)(param_1 + 0x10));
        *(int **)(param_1 + 0x14) = piStack_24;
        FUN_0ca42c48(iVar4);
        FUN_0ca42c48(iVar2);
        return 0;
      }
      if ((*(ushort *)(iVar8 + 0x10) & 0xf) == 3) {
        if ((*(int *)(iVar8 + 0x14) != 0) &&
           (pcVar7 = *(code **)(*(int *)(iVar8 + 0x14) + 0x40), pcVar7 != (code *)0x0)) {
          (*pcVar7)(iVar8,piStack_24);
        }
      }
      else {
        if (piStack_24[2] != 0) {
          FUN_0ca10174();
        }
        FUN_0ca57f88(piVar1);
      }
    }
    iVar3 = -0xc;
  }
  FUN_0ca42c48(iVar4);
LAB_0ca2ab92:
  FUN_0ca42c48(iVar2);
  return iVar3;
}



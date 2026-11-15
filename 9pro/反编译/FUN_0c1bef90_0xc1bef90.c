//  @ 0xc1bef90  (thumb)

int * FUN_0c1bef90(int *param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  piVar2 = param_1;
  do {
    if ((piVar2[7] & 0xffff0U) != 0) {
      uVar6 = (uint)(piVar2[7] << 0xc) >> 0x10;
      break;
    }
    piVar2 = (int *)*piVar2;
    uVar6 = 0;
  } while (piVar2 != (int *)0x0);
  piVar2 = (int *)func_0x0c1d78e8(uVar6);
  if (piVar2 != (int *)0x0) {
    func_0x0c066740(piVar2,uVar6);
    *piVar2 = (int)param_1;
    piVar2[1] = param_2;
    iVar4 = iRam200b3750;
    if (param_2 == 0) {
      if (iRam200b3750 == 0) {
        func_0x0c1d97ec(2,0x2c67cdd1,0x3a,0x2c67d6a4,0x2c67cdf0);
        func_0x0c1d8498(piVar2);
        piVar2 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(iRam200b3750 + 0xc);
        if (*piVar8 == 0) {
          puVar3 = (undefined4 *)func_0x0c071170(4);
          *(undefined4 **)(iVar4 + 0xc) = puVar3;
          *puVar3 = piVar2;
          *(undefined4 *)(iVar4 + 0x24) = 1;
        }
        else {
          iVar7 = *(int *)(iRam200b3750 + 0x24) + 1;
          *(int *)(iRam200b3750 + 0x24) = iVar7;
          iVar7 = func_0x0c1d998c(*piVar8,iVar7 * 4);
          *(int *)(iVar4 + 0xc) = iVar7;
          *(int **)(iVar7 + (*(int *)(iVar4 + 0x24) + 0x3fffffff) * 4) = piVar2;
        }
        piVar2[5] = 0;
        sVar1 = func_0x0c1d78fc(0);
        *(short *)(piVar2 + 6) = sVar1 + -1;
        sVar1 = func_0x0c1d7920(0);
        *(short *)((int)piVar2 + 0x1a) = sVar1 + -1;
      }
    }
    else {
      if (*(int *)(param_2 + 8) == 0) {
        on_create(param_2);
      }
      piVar8 = *(int **)(param_2 + 8);
      if (*piVar8 == 0) {
        iVar4 = func_0x0c071170(4);
        *piVar8 = iVar4;
        *(int **)**(undefined4 **)(param_2 + 8) = piVar2;
        *(undefined4 *)(*(int *)(param_2 + 8) + 4) = 1;
      }
      else {
        piVar8[1] = piVar8[1] + 1;
        puVar3 = *(undefined4 **)(param_2 + 8);
        uVar5 = func_0x0c1d998c(*puVar3,puVar3[1] << 2);
        *puVar3 = uVar5;
        *(int **)(**(int **)(param_2 + 8) + ((*(int **)(param_2 + 8))[1] + 0x3fffffff) * 4) = piVar2
        ;
      }
    }
  }
  return piVar2;
}



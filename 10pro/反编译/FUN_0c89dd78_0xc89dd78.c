// FUN_0c89dd78 @ 0xc89dd78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c89dd78(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uStack_1c;
  
  iVar8 = param_1[4];
  piVar5 = (int *)param_1[5];
  *param_1 = _FUN_0c89e000;
  if (piVar5 != (int *)0x0) {
    if (*(char *)(param_1 + 6) == '\0') {
      param_1[5] = 0;
LAB_0c89dd96:
      piVar10 = (int *)piVar5[0xc];
      if (piVar10 == piVar5 + 8) {
        pcVar4 = *(code **)(*piVar10 + 0x10);
        if (pcVar4 == (code *)&UNK_0c95bee1) {
          piVar1 = (int *)piVar10[4];
          if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar1 + 8))();
            FUN_0c15ca60(piVar1);
          }
          piVar10 = (int *)piVar10[2];
          if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c15ca60(piVar10);
          }
        }
        else {
LAB_0c89dfee:
          (*pcVar4)(piVar10);
        }
      }
      else if (piVar10 != (int *)0x0) {
        pcVar4 = *(code **)(*piVar10 + 0x14);
        if (pcVar4 != (code *)&UNK_0c95bf35) goto LAB_0c89dfee;
        piVar1 = (int *)piVar10[4];
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar1 + 8))();
          FUN_0c15ca60(piVar1);
        }
        piVar1 = (int *)piVar10[2];
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar1 + 8))();
          FUN_0c15ca60(piVar1);
        }
        FUN_0c688864(piVar10,0x18);
      }
      piVar10 = (int *)piVar5[7];
      if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c15ca60(piVar10);
      }
      piVar10 = (int *)piVar5[4];
      if (piVar10 == piVar5) {
        (**(code **)(*piVar5 + 0x10))(piVar5);
      }
      else if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 0x14))();
      }
      FUN_0c688864(piVar5,0x38);
    }
    else {
      piVar5 = (int *)piVar5[4];
      uStack_1c = 0;
      if (piVar5 == (int *)0x0) {
        puVar6 = (undefined4 *)heapcheck();
        software_bkpt(0xe1);
        FUN_0c89dd78();
        FUN_0c688864(puVar6,0x28);
        return puVar6;
      }
      (**(code **)(*piVar5 + 0x18))(piVar5,&uStack_1c);
      piVar5 = (int *)param_1[5];
      param_1[5] = 0;
      if (piVar5 != (int *)0x0) goto LAB_0c89dd96;
    }
    func_0x0c4c94d8(*(undefined4 *)(iVar8 + 0x20),0);
    *(undefined1 *)(param_1 + 6) = 0;
  }
  func_0x0c4c90c8(*(undefined4 *)(iVar8 + 0x18));
  func_0x0c4c90c8(*(undefined4 *)(iVar8 + 0x1c));
  piVar5 = (int *)param_1[4];
  if (piVar5 != (int *)0x0) {
    puVar6 = (undefined4 *)piVar5[1];
    puVar9 = (undefined4 *)piVar5[2];
    piVar5[5] = 0;
    uVar3 = (int)puVar9 - (int)puVar6;
    while (8 < uVar3) {
      FUN_0c688864(*puVar6,0xfc0);
      puVar9 = (undefined4 *)piVar5[2];
      puVar6 = (undefined4 *)(piVar5[1] + 4);
      piVar5[1] = (int)puVar6;
      uVar3 = (int)puVar9 - (int)puVar6;
    }
    if ((int)uVar3 >> 2 == 1) {
      piVar5[4] = 0x1c;
    }
    else if ((int)uVar3 >> 2 == 2) {
      piVar5[4] = 0x38;
    }
    if (puVar9 != puVar6) {
      do {
        puVar7 = puVar6 + 1;
        FUN_0c688864(*puVar6,0xfc0);
        puVar6 = puVar7;
      } while (puVar9 != puVar7);
      puVar6 = (undefined4 *)piVar5[1];
      puVar9 = (undefined4 *)piVar5[2];
    }
    while (puVar9 != puVar6) {
      puVar9 = puVar9 + -1;
      piVar5[2] = (int)puVar9;
    }
    iVar8 = *piVar5;
    if (iVar8 != 0) {
      FUN_0c688864(iVar8,piVar5[3] - iVar8);
    }
    FUN_0c688864(piVar5,0x28);
  }
  iVar8 = param_1[7];
  if (iVar8 != 0) {
    param_1[8] = iVar8;
    FUN_0c688864(iVar8,param_1[9] - iVar8);
  }
  piVar5 = (int *)param_1[5];
  param_1[5] = 0;
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  piVar10 = (int *)piVar5[0xc];
  if (piVar10 == piVar5 + 8) {
    pcVar4 = *(code **)(*piVar10 + 0x10);
    if (pcVar4 == (code *)&UNK_0c95bee1) {
      piVar1 = (int *)piVar10[4];
      if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_0c15ca60(piVar1);
      }
      piVar10 = (int *)piVar10[2];
      if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c15ca60(piVar10);
      }
      goto LAB_0c89df5e;
    }
  }
  else {
    if (piVar10 == (int *)0x0) goto LAB_0c89df5e;
    pcVar4 = *(code **)(*piVar10 + 0x14);
    if (pcVar4 == (code *)&UNK_0c95bf35) {
      piVar1 = (int *)piVar10[4];
      if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_0c15ca60(piVar1);
      }
      piVar1 = (int *)piVar10[2];
      if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_0c15ca60(piVar1);
      }
      FUN_0c688864(piVar10,0x18);
      goto LAB_0c89df5e;
    }
  }
  (*pcVar4)(piVar10);
LAB_0c89df5e:
  piVar10 = (int *)piVar5[7];
  if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)(*piVar10 + 8))(piVar10);
    FUN_0c15ca60(piVar10);
  }
  piVar10 = (int *)piVar5[4];
  if (piVar10 == piVar5) {
    (**(code **)(*piVar5 + 0x10))(piVar5);
  }
  else if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x14))();
  }
  FUN_0c688864(piVar5,0x38);
  return param_1;
}



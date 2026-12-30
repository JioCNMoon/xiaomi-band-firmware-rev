// FUN_0c7dc0fc @ 0xc7dc0fc  (thumb)

void FUN_0c7dc0fc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0c7d6260(*(undefined4 *)(param_1 + 4));
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar6 = (int *)uVar8;
  if (piVar6 != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(piVar1,0);
      (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),1);
      *(undefined4 *)(param_1 + 8) = 0;
      if (*(code **)(*piVar6 + 0x6c) == (code *)&UNK_0c898889) {
        iVar2 = piVar6[0x1b];
      }
      else {
        iVar2 = (**(code **)(*piVar6 + 0x6c))(piVar6);
      }
      FUN_0c862130(iVar2);
      uVar3 = extraout_r1;
    }
    if (*(code **)(*piVar6 + 0x28) == (code *)&UNK_0c898879) {
      uVar8 = CONCAT44(uVar3,piVar6[0x19]);
    }
    else {
      uVar8 = (**(code **)(*piVar6 + 0x28))(piVar6);
    }
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar5 = *(undefined4 *)((int)uVar8 + 0x14);
    piVar6 = *(int **)(param_1 + 0x18);
joined_r0x0c7dc154:
    if (piVar6 != (int *)(param_1 + 0x1c)) {
      FUN_0c7d63f8(uVar5,uVar3,piVar6[6],piVar6[7]);
      piVar1 = (int *)piVar6[1];
      uVar3 = extraout_r1_00;
      if ((int *)piVar6[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar6[2];
          bVar7 = piVar6 == (int *)*piVar1;
          piVar6 = piVar1;
          if (bVar7) break;
          piVar6 = (int *)piVar1[2];
        } while (piVar1 != (int *)*piVar6);
      }
      else {
        do {
          piVar6 = piVar1;
          piVar1 = (int *)*piVar6;
        } while (piVar1 != (int *)0x0);
      }
      goto joined_r0x0c7dc154;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar4 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar4;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c7dbf6c();
        }
        if (piVar6[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(piVar6,0x20);
      }
      piVar6 = (int *)puVar4[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c7dbf6c();
        }
        if (piVar6[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(piVar6,0x20);
      }
      FUN_0c688864(puVar4,0x20);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(int **)(param_1 + 0x18) = (int *)(param_1 + 0x1c);
  }
  return;
}



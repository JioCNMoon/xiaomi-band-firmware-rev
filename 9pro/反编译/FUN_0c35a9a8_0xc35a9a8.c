//  @ 0xc35a9a8  (thumb)

void FUN_0c35a9a8(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_3c [8];
  int *piStack_34;
  
  iVar10 = param_1 + 8;
  iVar2 = FUN_0c352708(iVar10,&param_5);
  if (iVar2 != 0) {
    iVar2 = FUN_0c356b58(param_2);
    puVar3 = (undefined4 *)FUN_0c354e2c(iVar10,&param_5);
    for (piVar9 = (int *)*puVar3; iVar4 = FUN_0c354e2c(iVar10,&param_5),
        piVar9 != *(int **)(iVar4 + 4); piVar9 = piVar9 + 2) {
      if ((*piVar9 == param_3) && (piVar9[1] == param_4)) {
        if (param_3 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc35a9fe);
          (*pcVar1)();
        }
        iVar4 = *(int *)(param_3 + -4);
        piVar7 = *(int **)(iVar2 + 0x20);
        piVar12 = *(int **)(iVar2 + 0x24);
        if (piVar7 < piVar12) {
          if (piVar7 != (int *)0x0) {
            *piVar7 = param_3;
            piVar7[1] = param_4;
            piVar7[2] = iVar4;
          }
          *(int **)(iVar2 + 0x20) = piVar7 + 3;
        }
        else {
          uVar14 = CONCAT44(0x15555555,*(int *)(iVar2 + 0x1c));
          uVar11 = ((int)piVar7 - *(int *)(iVar2 + 0x1c) >> 2) * -0x55555555 + 1;
          if (0x15555555 < uVar11) {
            piVar12 = (int *)0xc35aad1;
            uVar14 = func_0x0c064b80();
          }
          uVar5 = (int)piVar12 - (int)uVar14;
          uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
          if ((uVar5 < 0x7fffffed) && (uVar6 = ((int)uVar5 >> 2) * 0x55555556, uVar6 < uVar11)) {
            uVar6 = uVar11;
          }
          func_0x0c187e34(auStack_3c,uVar6);
          if (piStack_34 != (int *)0x0) {
            *piStack_34 = param_3;
            piStack_34[1] = param_4;
            piStack_34[2] = iVar4;
          }
          piStack_34 = piStack_34 + 3;
          func_0x0c187582(iVar2 + 0x1c,auStack_3c);
          columnSpan(auStack_3c);
        }
        iVar2 = FUN_0c354e2c(iVar10,&param_5);
        iVar4 = *(int *)(iVar2 + 4) - (int)(piVar9 + 2);
        if (iVar4 != 0) {
          func_0x0c434b28(piVar9,piVar9 + 2,iVar4);
        }
        *(int *)(iVar2 + 4) = iVar4 + (int)piVar9;
        break;
      }
    }
    piVar9 = (int *)FUN_0c354e2c(iVar10,&param_5);
    if (*piVar9 == piVar9[1]) {
      piVar9 = (int *)FUN_0c354e78(iVar10,&param_5);
      if (piVar9 != (int *)(param_1 + 0xc)) {
        piVar7 = (int *)piVar9[1];
        piVar12 = piVar9;
        if ((int *)piVar9[1] == (int *)0x0) {
          do {
            piVar8 = (int *)piVar12[2];
            bVar13 = piVar12 != (int *)*piVar8;
            piVar12 = piVar8;
          } while (bVar13);
        }
        else {
          do {
            piVar8 = piVar7;
            piVar7 = (int *)*piVar8;
          } while ((int *)*piVar8 != (int *)0x0);
        }
        if (piVar9 == *(int **)(param_1 + 8)) {
          *(int **)(param_1 + 8) = piVar8;
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        func_0x0c18761a(*(undefined4 *)(param_1 + 0xc),piVar9);
        func_0x0c187518(piVar9 + 5);
        func_0x0c4908d4(piVar9,0x20);
      }
      func_0x0c14ae90(param_2,param_5);
    }
  }
  return;
}



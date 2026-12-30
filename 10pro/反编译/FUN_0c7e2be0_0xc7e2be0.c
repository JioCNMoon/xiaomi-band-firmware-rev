// FUN_0c7e2be0 @ 0xc7e2be0  (thumb)

void FUN_0c7e2be0(int *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uStack_30;
  int *piStack_2c;
  
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c8a138d) {
    piVar2 = (int *)param_1[0x4f];
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x48))();
  }
  if (*(code **)(*piVar2 + 0x6c) == (code *)&UNK_0c898889) {
    iVar8 = piVar2[0x1b];
  }
  else {
    iVar8 = (**(code **)(*piVar2 + 0x6c))();
  }
  piVar2 = (int *)param_1[0x2b];
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar3 = FUN_0c840790(piVar2 + 5,0x97,0xb4);
    if (iVar3 < 0) {
LAB_0c7e2cb4:
      FUN_0c85475c(3,0x2cc98290,0x2cc98278,0xdc);
    }
    else {
      iVar5 = piVar2[5] + iVar3 * 8;
      if (iVar5 == 0) goto LAB_0c7e2cb4;
      bVar1 = *(byte *)(piVar2 + 2);
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
      }
      else {
        uVar7 = piVar2[3];
      }
      if (uVar7 == 0) {
        FUN_0c85475c(2,0x2cc982c0,0x2cc98278,0xe0);
      }
      else {
        iVar3 = (int)(uint)*(ushort *)(piVar2[5] + iVar3 * 8) >> 0xc;
        if (iVar3 == 5) {
          pcVar9 = (char *)(*(int *)(iVar5 + 4) + 4);
          if ((bVar1 & 1) == 0) {
            iVar3 = (int)piVar2 + 9;
          }
          else {
            iVar3 = piVar2[4];
          }
LAB_0c7e2c62:
          if (*pcVar9 != '\0') {
            if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c8a138d) {
              piVar6 = (int *)param_1[0x4f];
            }
            else {
              piVar6 = (int *)(**(code **)(*param_1 + 0x48))(param_1);
            }
            (**(code **)(*piVar6 + 0x30))(&uStack_30);
            uVar4 = FUN_0c835734(uStack_30);
            FUN_0c861fe4(iVar8,iVar3,pcVar9,uVar4);
            piVar6 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)(*piStack_2c + 8))(piStack_2c);
              FUN_0c15ca60(piVar6);
            }
            goto LAB_0c7e2ca6;
          }
        }
        else if (iVar3 == 4) {
          pcVar9 = *(char **)(iVar5 + 4);
          if ((bVar1 & 1) == 0) {
            iVar3 = (int)piVar2 + 9;
          }
          else {
            iVar3 = piVar2[4];
          }
          if (pcVar9 != (char *)0x0) goto LAB_0c7e2c62;
        }
        FUN_0c85475c(2,0x2cc982ec,0x2cc98278,0xe6);
      }
    }
LAB_0c7e2ca6:
    piVar2 = (int *)*piVar2;
  } while( true );
}



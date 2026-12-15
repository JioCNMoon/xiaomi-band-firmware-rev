// FUN_0c4c1134 @ 0xc4c1134  (thumb)

void FUN_0c4c1134(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  byte bVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c2171ec(param_1[1]);
  iVar2 = *param_1;
  if ((0xfffffff4 < *(uint *)(iVar2 + 0x84)) &&
     (iVar3 = **(int **)(iVar2 + 0x80) + -1, **(int **)(iVar2 + 0x80) = iVar3, iVar3 < 1)) {
    FUN_0c2149a4();
  }
  iVar12 = iVar2 + 0xa0;
  puVar11 = (undefined4 *)(iVar2 + 0x10);
  iVar4 = *(int *)(*(int *)(iVar2 + 0xa4) + 4);
  iVar3 = *(int *)(iVar2 + 0xa4);
  while (iVar8 = iVar4, iVar3 != iVar12) {
    iVar4 = *(int *)(iVar3 + 0x10);
    if (0 < iVar4) {
      iVar10 = 0;
      puVar9 = (undefined4 *)(iVar3 + 0x10);
      do {
        piVar6 = (int *)puVar9[2];
        if (0xfffffff4 < (uint)puVar9[3]) {
          iVar4 = *piVar6 + -1;
          *piVar6 = iVar4;
          if (iVar4 < 1) {
            FUN_0c2149a4(iVar2);
          }
          iVar4 = *(int *)(iVar3 + 0x10);
        }
        iVar10 = iVar10 + 1;
        puVar9 = puVar9 + 2;
      } while (iVar10 < iVar4);
    }
    (**(code **)(iVar2 + 4))(puVar11,iVar3);
    iVar4 = *(int *)(iVar8 + 4);
    iVar3 = iVar8;
  }
  *(int *)(iVar2 + 0xa0) = iVar12;
  *(int *)(iVar2 + 0xa4) = iVar12;
  FUN_0c2176f8(iVar2);
  iVar4 = iVar2 + 0x50;
  for (iVar3 = *(int *)(iVar2 + 0x54); iVar3 != iVar4; iVar3 = *(int *)(iVar3 + 4)) {
    *(byte *)(iVar3 + -4) = *(byte *)(iVar3 + -4) & 0xf;
  }
  FUN_0c214344(iVar2);
  iVar3 = *(int *)(iVar2 + 0x54);
  if (iVar3 != iVar4) {
    bVar1 = false;
    do {
      if (*(int *)(iVar3 + -8) != 0) {
        if (!bVar1) {
          FUN_0ca4ef40(6,0,0x2cbe1980);
          FUN_0ca4ef40(6,0,0x2cbe1998,0x2cbe1990,0x2cbe19d4,0x2cbe19cc,0x2cbe19c4,0x2cbe19bc,
                       0x2cbe19b4);
        }
        do {
          if ((*(byte *)(iVar3 + -4) & 0xf) == 0) {
            FUN_0c2136bc(iVar2,iVar3 + -8);
          }
          else {
            uVar5 = *(undefined4 *)(iVar3 + -8);
            FUN_0ca4ef40(6,0,0x2cbe1820,iVar3 + -8,uVar5);
            bVar7 = *(byte *)(iVar3 + -4) & 0xf;
            switch(bVar7) {
            case 1:
              FUN_0ca4ef40(6,0,0x2cbe18a8,bVar7,uVar5);
              break;
            case 2:
              FUN_0ca4ef40(6,0,0x2cbe18bc,bVar7,uVar5);
              break;
            case 3:
              FUN_0ca4ef40(6,0,0x2cbe18c4,bVar7,uVar5);
              break;
            case 4:
              FUN_0ca4ef40(6,0,0x2cbe18d0,bVar7,uVar5);
              break;
            case 5:
              FUN_0ca4ef40(6,0,0x2cbe18e4,bVar7,uVar5);
              break;
            default:
              FUN_0ca4ef40(6,0,0x2cbe18f4,bVar7,uVar5);
            }
            FUN_0ca4ef40(6,0,0x2cd03408);
          }
          iVar3 = *(int *)(iVar3 + 4);
          if (iVar3 == iVar4) goto LAB_0c2187ae;
        } while (*(int *)(iVar3 + -8) != 0);
        bVar1 = true;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != iVar4);
LAB_0c2187ae:
    iVar3 = *(int *)(iVar2 + 0x54);
    if (iVar3 != iVar4) {
      iVar12 = 0;
      do {
        if (*(int *)(iVar3 + -8) == 0) {
          iVar12 = iVar12 + 1;
        }
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar4 != iVar3);
      if (iVar12 != 0) {
        FUN_0ca4ef40(6,0,0x2cbe19dc);
      }
    }
  }
  iVar3 = *(int *)(iVar2 + 0x40);
  iVar4 = *(int *)(iVar2 + 0x44);
  if (0 < iVar3) {
    iVar12 = 0;
    do {
      while ((*(int *)(iVar4 + iVar12 * 0x18) == 0 ||
             (iVar8 = *(int *)(iVar4 + iVar12 * 0x18 + 4), iVar8 < 0xd4))) {
        iVar12 = iVar12 + 1;
        if (iVar3 <= iVar12) goto LAB_0c218810;
      }
      piVar6 = *(int **)(*(int *)(iVar2 + 0x38) + iVar8 * 4);
      iVar3 = *piVar6 + -1;
      *piVar6 = iVar3;
      if (iVar3 < 1) {
        FUN_0c210220(iVar2);
      }
      iVar3 = *(int *)(iVar2 + 0x40);
      iVar4 = *(int *)(iVar2 + 0x44);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar3);
  }
LAB_0c218810:
  (**(code **)(iVar2 + 4))(puVar11);
  iVar3 = *(int *)(iVar2 + 0x2c);
  if (iVar3 < 1) {
    iVar4 = *(int *)(iVar2 + 0x38);
  }
  else {
    iVar12 = 0;
    iVar4 = *(int *)(iVar2 + 0x38);
    do {
      while (*(int *)(iVar4 + iVar12 * 4) << 0x1f < 0) {
        iVar12 = iVar12 + 1;
        if (iVar3 <= iVar12) goto LAB_0c218838;
      }
      (**(code **)(iVar2 + 4))(puVar11);
      iVar3 = *(int *)(iVar2 + 0x2c);
      iVar12 = iVar12 + 1;
      iVar4 = *(int *)(iVar2 + 0x38);
    } while (iVar12 < iVar3);
  }
LAB_0c218838:
  (**(code **)(iVar2 + 4))(puVar11,iVar4);
  (**(code **)(iVar2 + 4))(puVar11,*(undefined4 *)(iVar2 + 0x34));
  (**(code **)(iVar2 + 4))(puVar11,*(undefined4 *)(iVar2 + 0xd4));
  uStack_38 = *puVar11;
  uStack_34 = *(undefined4 *)(iVar2 + 0x14);
  uStack_30 = *(undefined4 *)(iVar2 + 0x18);
  uStack_2c = *(undefined4 *)(iVar2 + 0x1c);
  (**(code **)(iVar2 + 4))(&uStack_38,iVar2);
  return;
}



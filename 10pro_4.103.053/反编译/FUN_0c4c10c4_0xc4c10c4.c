// FUN_0c4c10c4 @ 0xc4c10c4  (thumb)

void FUN_0c4c10c4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((0xfffffff4 < *(uint *)(param_1 + 0x84)) &&
     (iVar2 = **(int **)(param_1 + 0x80) + -1, **(int **)(param_1 + 0x80) = iVar2, iVar2 < 1)) {
    FUN_0c2149a4();
  }
  iVar11 = param_1 + 0xa0;
  puVar10 = (undefined4 *)(param_1 + 0x10);
  iVar3 = *(int *)(*(int *)(param_1 + 0xa4) + 4);
  iVar2 = *(int *)(param_1 + 0xa4);
  while (iVar7 = iVar3, iVar2 != iVar11) {
    iVar3 = *(int *)(iVar2 + 0x10);
    if (0 < iVar3) {
      iVar9 = 0;
      puVar8 = (undefined4 *)(iVar2 + 0x10);
      do {
        piVar5 = (int *)puVar8[2];
        if (0xfffffff4 < (uint)puVar8[3]) {
          iVar3 = *piVar5 + -1;
          *piVar5 = iVar3;
          if (iVar3 < 1) {
            FUN_0c2149a4(param_1);
          }
          iVar3 = *(int *)(iVar2 + 0x10);
        }
        iVar9 = iVar9 + 1;
        puVar8 = puVar8 + 2;
      } while (iVar9 < iVar3);
    }
    (**(code **)(param_1 + 4))(puVar10,iVar2);
    iVar3 = *(int *)(iVar7 + 4);
    iVar2 = iVar7;
  }
  *(int *)(param_1 + 0xa0) = iVar11;
  *(int *)(param_1 + 0xa4) = iVar11;
  FUN_0c2176f8(param_1);
  iVar3 = param_1 + 0x50;
  for (iVar2 = *(int *)(param_1 + 0x54); iVar2 != iVar3; iVar2 = *(int *)(iVar2 + 4)) {
    *(byte *)(iVar2 + -4) = *(byte *)(iVar2 + -4) & 0xf;
  }
  FUN_0c214344(param_1);
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 != iVar3) {
    bVar1 = false;
    do {
      if (*(int *)(iVar2 + -8) != 0) {
        if (!bVar1) {
          FUN_0ca4ef40(6,0,0x2cbe1980);
          FUN_0ca4ef40(6,0,0x2cbe1998,0x2cbe1990,0x2cbe19d4,0x2cbe19cc,0x2cbe19c4,0x2cbe19bc,
                       0x2cbe19b4);
        }
        do {
          if ((*(byte *)(iVar2 + -4) & 0xf) == 0) {
            FUN_0c2136bc(param_1,iVar2 + -8);
          }
          else {
            uVar4 = *(undefined4 *)(iVar2 + -8);
            FUN_0ca4ef40(6,0,0x2cbe1820,iVar2 + -8,uVar4);
            bVar6 = *(byte *)(iVar2 + -4) & 0xf;
            switch(bVar6) {
            case 1:
              FUN_0ca4ef40(6,0,0x2cbe18a8,bVar6,uVar4);
              break;
            case 2:
              FUN_0ca4ef40(6,0,0x2cbe18bc,bVar6,uVar4);
              break;
            case 3:
              FUN_0ca4ef40(6,0,0x2cbe18c4,bVar6,uVar4);
              break;
            case 4:
              FUN_0ca4ef40(6,0,0x2cbe18d0,bVar6,uVar4);
              break;
            case 5:
              FUN_0ca4ef40(6,0,0x2cbe18e4,bVar6,uVar4);
              break;
            default:
              FUN_0ca4ef40(6,0,0x2cbe18f4,bVar6,uVar4);
            }
            FUN_0ca4ef40(6,0,0x2cd03408);
          }
          iVar2 = *(int *)(iVar2 + 4);
          if (iVar2 == iVar3) goto LAB_0c2187ae;
        } while (*(int *)(iVar2 + -8) != 0);
        bVar1 = true;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != iVar3);
LAB_0c2187ae:
    iVar2 = *(int *)(param_1 + 0x54);
    if (iVar2 != iVar3) {
      iVar11 = 0;
      do {
        if (*(int *)(iVar2 + -8) == 0) {
          iVar11 = iVar11 + 1;
        }
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar3 != iVar2);
      if (iVar11 != 0) {
        FUN_0ca4ef40(6,0,0x2cbe19dc);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = *(int *)(param_1 + 0x44);
  if (0 < iVar2) {
    iVar11 = 0;
    do {
      while ((*(int *)(iVar3 + iVar11 * 0x18) == 0 ||
             (iVar7 = *(int *)(iVar3 + iVar11 * 0x18 + 4), iVar7 < 0xd4))) {
        iVar11 = iVar11 + 1;
        if (iVar2 <= iVar11) goto LAB_0c218810;
      }
      piVar5 = *(int **)(*(int *)(param_1 + 0x38) + iVar7 * 4);
      iVar2 = *piVar5 + -1;
      *piVar5 = iVar2;
      if (iVar2 < 1) {
        FUN_0c210220(param_1);
      }
      iVar2 = *(int *)(param_1 + 0x40);
      iVar3 = *(int *)(param_1 + 0x44);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar2);
  }
LAB_0c218810:
  (**(code **)(param_1 + 4))(puVar10);
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 < 1) {
    iVar3 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar11 = 0;
    iVar3 = *(int *)(param_1 + 0x38);
    do {
      while (*(int *)(iVar3 + iVar11 * 4) << 0x1f < 0) {
        iVar11 = iVar11 + 1;
        if (iVar2 <= iVar11) goto LAB_0c218838;
      }
      (**(code **)(param_1 + 4))(puVar10);
      iVar2 = *(int *)(param_1 + 0x2c);
      iVar11 = iVar11 + 1;
      iVar3 = *(int *)(param_1 + 0x38);
    } while (iVar11 < iVar2);
  }
LAB_0c218838:
  (**(code **)(param_1 + 4))(puVar10,iVar3);
  (**(code **)(param_1 + 4))(puVar10,*(undefined4 *)(param_1 + 0x34));
  (**(code **)(param_1 + 4))(puVar10,*(undefined4 *)(param_1 + 0xd4));
  uStack_38 = *puVar10;
  uStack_34 = *(undefined4 *)(param_1 + 0x14);
  uStack_30 = *(undefined4 *)(param_1 + 0x18);
  uStack_2c = *(undefined4 *)(param_1 + 0x1c);
  (**(code **)(param_1 + 4))(&uStack_38,param_1);
  return;
}



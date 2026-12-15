// FUN_0c555038 @ 0xc555038  (thumb)

undefined4 * FUN_0c555038(undefined4 *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  puVar5 = (undefined4 *)param_1[10];
  puVar3 = param_1;
  do {
    puVar7 = puVar5;
    if (puVar7 == param_1 + 0xb) {
      return puVar3;
    }
    puVar3 = (undefined4 *)puVar7[4];
    if (((*param_2 == puVar3[1]) && (param_2[1] == puVar3[2])) && (param_3 == puVar3[3])) {
      puVar5 = (undefined4 *)puVar3[0x23];
      while( true ) {
        if (puVar3 + 0x22 == puVar5) {
          return puVar3;
        }
        if (((puVar5[2] != 0) && (puVar5[2] == *param_4)) && (puVar5[3] == param_4[1])) break;
        puVar5 = (undefined4 *)puVar5[1];
      }
      puVar5[2] = 0;
      uVar9 = puVar3[4];
      if (uVar9 < (uint)puVar5[4]) {
        return puVar3;
      }
      puVar5 = (undefined4 *)puVar3[0x1f];
      puVar7 = puVar3 + 0x20;
      if (puVar7 == puVar5) {
        puVar5 = (undefined4 *)puVar3[0x23];
        if (puVar5 == puVar3 + 0x22) {
          return puVar7;
        }
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = 0xffffffff;
        do {
          if ((uint)puVar5[6] <= uVar8) {
            uVar8 = puVar5[6];
          }
          puVar4 = (undefined4 *)puVar5[1];
          if ((undefined4 *)puVar5[1] == (undefined4 *)0x0) {
            do {
              puVar4 = (undefined4 *)puVar5[2];
              bVar10 = puVar5 == (undefined4 *)*puVar4;
              puVar5 = puVar4;
              if (bVar10) break;
              puVar5 = (undefined4 *)puVar4[2];
            } while (puVar4 != (undefined4 *)*puVar5);
          }
          else {
            do {
              puVar6 = (undefined4 *)*puVar4;
              puVar5 = puVar4;
              puVar4 = puVar6;
            } while (puVar6 != (undefined4 *)0x0);
          }
        } while (puVar7 != puVar5);
        puVar5 = (undefined4 *)puVar3[0x23];
        if (puVar3 + 0x22 == puVar5) goto LAB_0c554a90;
      }
      do {
        if ((puVar5[2] != 0) && ((uint)puVar5[4] <= uVar8)) {
          uVar8 = puVar5[4];
        }
        puVar5 = (undefined4 *)puVar5[1];
      } while (puVar3 + 0x22 != puVar5);
LAB_0c554a90:
      if ((uVar8 != 0xffffffff) && (uVar9 < uVar8)) {
        FUN_0ca4ef40(6,0,0x2cc2efd4,0x2cc2ee20,*(undefined4 *)puVar3[1],uVar9,uVar8);
        puVar3[4] = uVar8;
        iVar1 = FUN_0ca27b7c(*puVar3,0xa82,uVar8);
        if (iVar1 < 0) {
          piVar2 = (int *)FUN_0ca40254();
          return (undefined4 *)-*piVar2;
        }
        return (undefined4 *)0x0;
      }
      return puVar7;
    }
    puVar4 = (undefined4 *)puVar7[1];
    if ((undefined4 *)puVar7[1] == (undefined4 *)0x0) {
      do {
        puVar4 = (undefined4 *)puVar7[2];
        puVar5 = puVar4;
        puVar3 = puVar7;
        if (puVar7 == (undefined4 *)*puVar4) break;
        puVar7 = (undefined4 *)puVar4[2];
        puVar5 = puVar7;
        puVar3 = puVar4;
      } while (puVar4 != (undefined4 *)*puVar7);
    }
    else {
      do {
        puVar5 = puVar4;
        puVar4 = (undefined4 *)*puVar5;
      } while (puVar4 != (undefined4 *)0x0);
    }
  } while( true );
}



// FUN_0c4ea314 @ 0xc4ea314  (thumb)

undefined4 FUN_0c4ea314(int *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar8 = *(int *)(*param_1 + 0x14);
  iVar9 = *(int *)(*param_1 + 0x18);
  if (iVar8 != iVar9) {
    bVar1 = *param_3;
    iVar8 = iVar8 + 0x19;
    do {
      if ((int)((uint)*(byte *)(iVar8 + -1) << 0x1f) < 0) {
        if ((bVar1 & 1) == 0) {
          if (*(uint *)(iVar8 + 3) == (uint)(*param_3 >> 1)) {
            uVar3 = *(undefined4 *)(iVar8 + 7);
            pbVar2 = param_3 + 1;
LAB_0c4ea350:
            iVar6 = FUN_0ca4ed90(uVar3,pbVar2);
            if (iVar6 == 0) goto LAB_0c4ea3a8;
          }
        }
        else if (*(uint *)(param_3 + 4) == *(uint *)(iVar8 + 3)) {
          pbVar2 = *(byte **)(param_3 + 8);
          uVar3 = *(undefined4 *)(iVar8 + 7);
          goto LAB_0c4ea350;
        }
      }
      else {
        uVar10 = (uint)(*(byte *)(iVar8 + -1) >> 1);
        if ((bVar1 & 1) == 0) {
          pbVar2 = param_3 + 1;
          if (uVar10 == *param_3 >> 1) {
LAB_0c4ea386:
            if (uVar10 == 0) {
LAB_0c4ea3a8:
              if (iVar9 == iVar8 + -0x19) {
                return 0;
              }
              FUN_0c9c2ef4(param_2,iVar8 + -0x19);
              FUN_0c9c2ef4(param_2 + 0xc,iVar8 + -0xd);
              FUN_0c9c2ef4(param_2 + 0x18,iVar8 + -1);
              *(undefined1 *)(param_2 + 0x24) = *(undefined1 *)(iVar8 + 0xb);
              uVar3 = *(undefined4 *)(iVar8 + 0x13);
              uVar5 = *(undefined4 *)(iVar8 + 0x17);
              uVar7 = *(undefined4 *)(iVar8 + 0x1b);
              *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(iVar8 + 0xf);
              *(undefined4 *)(param_2 + 0x2c) = uVar3;
              *(undefined4 *)(param_2 + 0x30) = uVar5;
              *(undefined4 *)(param_2 + 0x34) = uVar7;
              if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0) {
                param_2 = *(int *)(param_2 + 0x20);
              }
              else {
                param_2 = param_2 + 0x19;
              }
              FUN_0ca4ef40(6,0,0x2cc22334,0x2cc22320,0xc3,param_2);
              return 1;
            }
            pbVar4 = (byte *)(iVar8 + -1);
            pbVar2 = pbVar2 + -1;
            while( true ) {
              pbVar4 = pbVar4 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar4 != *pbVar2) break;
              if ((iVar8 - (int)pbVar4) + -1 + uVar10 == 0) goto LAB_0c4ea3a8;
            }
          }
        }
        else if (uVar10 == *(uint *)(param_3 + 4)) {
          pbVar2 = *(byte **)(param_3 + 8);
          goto LAB_0c4ea386;
        }
      }
      iVar6 = iVar8 + 0x1f;
      iVar8 = iVar8 + 0x38;
    } while (iVar9 != iVar6);
  }
  return 0;
}



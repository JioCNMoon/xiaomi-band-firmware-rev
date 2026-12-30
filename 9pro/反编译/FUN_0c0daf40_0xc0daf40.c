// FUN_0c0daf40 @ 0xc0daf40  (thumb)

undefined4 FUN_0c0daf40(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x194);
  uVar6 = *(uint *)(param_1 + 0x19c);
  iVar10 = *(int *)(param_1 + 0x1bc);
  if (((*(int *)(param_1 + 0x114) == 0) || (*(int *)(iVar10 + 0x28) != 0)) ||
     (iVar7 = FUN_0c0d4fe4(), iVar7 != 0)) {
    if (*(int *)(iVar10 + 8) == 0) {
      if (*(int *)(iVar10 + 0x14) == 0) {
        uStack_3c = **(undefined4 **)(param_1 + 0x18);
        uStack_38 = (*(undefined4 **)(param_1 + 0x18))[1];
        iVar12 = *(int *)(iVar10 + 0x3c);
        iVar7 = *param_2;
        uVar3 = *(uint *)(iVar10 + 0xc);
        uVar4 = *(uint *)(iVar10 + 0x10);
        iStack_2c = param_1;
        for (iVar11 = *(int *)(param_1 + 400); iVar9 = 0, iVar11 <= iVar5; iVar11 = iVar11 + 1) {
          if ((int)uVar4 < 8) {
            iVar9 = FUN_0c0dab54(&uStack_3c,uVar3,uVar4,0);
            if (iVar9 == 0) goto LAB_0c0daf8c;
            uVar3 = uStack_34;
            uVar4 = uStack_30;
            if (7 < (int)uStack_30) goto LAB_0c0dafe4;
            iVar9 = 1;
LAB_0c0db066:
            uVar2 = FUN_0c0dacc8(&uStack_3c,uVar3,uVar4,iVar12,iVar9);
            uVar3 = uStack_34;
            uVar4 = uStack_30;
            if ((int)uVar2 < 0) goto LAB_0c0daf8c;
          }
          else {
LAB_0c0dafe4:
            uVar2 = *(uint *)(iVar12 + (uVar3 >> (uVar4 - 8 & 0xff) & 0xff) * 4 + 0x94);
            iVar9 = (int)uVar2 >> 8;
            if (0x8ff < (int)uVar2) goto LAB_0c0db066;
            uVar2 = uVar2 & 0xff;
            uVar4 = uVar4 - iVar9;
          }
          uVar8 = uVar2 & 0xf;
          uVar2 = (int)uVar2 >> 4;
          if (uVar8 == 0) {
            if (uVar2 != 0xf) {
              iVar9 = 1 << (uVar2 & 0xff);
              if (uVar2 != 0) {
                if (((int)uVar4 < (int)uVar2) &&
                   (iVar5 = FUN_0c0dab54(&uStack_3c), uVar3 = uStack_34, uVar4 = uStack_30,
                   iVar5 == 0)) goto LAB_0c0daf8c;
                uVar4 = uVar4 - uVar2;
                iVar9 = (uVar3 >> (uVar4 & 0xff) & iVar9 - 1U) + iVar9;
              }
              iVar9 = iVar9 + -1;
              break;
            }
            iVar11 = iVar11 + 0xf;
          }
          else {
            iVar11 = iVar11 + uVar2;
            if (((int)uVar4 < (int)uVar8) &&
               (iVar9 = FUN_0c0dab54(&uStack_3c,uVar3,uVar4,uVar8), uVar3 = uStack_34,
               uVar4 = uStack_30, iVar9 == 0)) goto LAB_0c0daf8c;
            uVar4 = uVar4 - uVar8;
            uVar2 = (1 << uVar8) - 1U & uVar3 >> (uVar4 & 0xff);
            if ((int)uVar2 < 1 << (uVar8 - 1 & 0xff)) {
              uVar2 = uVar2 + (-1 << uVar8) + 1;
            }
            *(short *)(iVar7 + *(int *)(iVar11 * 4 + 0x2c63c598) * 2) =
                 (short)(uVar2 << (uVar6 & 0xff));
          }
        }
        **(undefined4 **)(param_1 + 0x18) = uStack_3c;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = uStack_38;
        *(uint *)(iVar10 + 0xc) = uVar3;
        *(uint *)(iVar10 + 0x10) = uVar4;
      }
      else {
        iVar9 = *(int *)(iVar10 + 0x14) + -1;
      }
      *(int *)(iVar10 + 0x14) = iVar9;
    }
    if (*(int *)(param_1 + 0x114) != 0) {
      *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) + -1;
    }
    uVar1 = 1;
  }
  else {
LAB_0c0daf8c:
    uVar1 = 0;
  }
  return uVar1;
}



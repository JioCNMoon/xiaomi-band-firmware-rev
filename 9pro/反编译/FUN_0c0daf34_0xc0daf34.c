// FUN_0c0daf34 @ 0xc0daf34  (thumb)

undefined4 FUN_0c0daf34(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int iVar7;
  int unaff_r10;
  int iVar8;
  uint unaff_r11;
  
  do {
    *(int *)(unaff_r7 + 4) = param_4;
    (*(code *)*param_3)();
    param_4 = *(int *)(unaff_r7 + 4);
LAB_0c0daee0:
    do {
      *(uint *)(param_4 + unaff_r7 + 0x1c) = unaff_r10 + unaff_r11;
      unaff_r9 = unaff_r9 + 1;
      **(undefined2 **)(unaff_r7 + 0xc) =
           (short)(unaff_r10 + unaff_r11 << (*(uint *)(unaff_r7 + 0x10) & 0xff));
      if (unaff_r4[0x59] <= unaff_r9) {
        *(undefined4 *)unaff_r4[6] = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r4[6] + 4) = *(undefined4 *)(unaff_r7 + 0x30);
        *(uint *)(unaff_r6 + 0xc) = unaff_r8;
        *(uint *)(unaff_r6 + 0x10) = unaff_r5;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r6 + 0x14) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r6 + 0x18) = uVar3;
        *(undefined4 *)(unaff_r6 + 0x1c) = uVar4;
        *(undefined4 *)(unaff_r6 + 0x20) = uVar6;
        *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(unaff_r7 + 0x28);
        if (unaff_r4[0x45] != 0) {
          *(int *)(unaff_r6 + 0x28) = *(int *)(unaff_r6 + 0x28) + -1;
        }
        return 1;
      }
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(*(int *)(unaff_r7 + 8) + unaff_r9 * 4);
      piVar1 = (int *)(*(int *)(unaff_r7 + 0x14) + 4);
      iVar7 = *piVar1;
      *(int **)(unaff_r7 + 0x14) = piVar1;
      iVar8 = *(int *)(unaff_r6 + *(int *)(unaff_r4[iVar7 + 0x53] + 0x14) * 4 + 0x2c);
      if ((int)unaff_r5 < 8) {
        iVar2 = FUN_0c0dab54(unaff_r7 + 0x2c,unaff_r8,unaff_r5,0);
        if (iVar2 == 0) {
          return 0;
        }
        unaff_r8 = *(uint *)(unaff_r7 + 0x34);
        unaff_r5 = *(uint *)(unaff_r7 + 0x38);
        if (7 < (int)unaff_r5) goto LAB_0c0dae4c;
LAB_0c0daf04:
        uVar5 = FUN_0c0dacc8(unaff_r7 + 0x2c,unaff_r8,unaff_r5,iVar8);
        if ((int)uVar5 < 0) {
          return 0;
        }
        unaff_r8 = *(uint *)(unaff_r7 + 0x34);
        unaff_r5 = *(uint *)(unaff_r7 + 0x38);
      }
      else {
LAB_0c0dae4c:
        uVar5 = *(uint *)(iVar8 + (unaff_r8 >> (unaff_r5 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar5) goto LAB_0c0daf04;
        unaff_r5 = unaff_r5 - ((int)uVar5 >> 8);
        uVar5 = uVar5 & 0xff;
      }
      unaff_r11 = uVar5;
      if (uVar5 != 0) {
        if ((int)unaff_r5 < (int)uVar5) {
          iVar8 = FUN_0c0dab54(unaff_r7 + 0x2c,unaff_r8,unaff_r5,uVar5);
          if (iVar8 == 0) {
            return 0;
          }
          unaff_r8 = *(uint *)(unaff_r7 + 0x34);
          unaff_r5 = *(uint *)(unaff_r7 + 0x38);
        }
        unaff_r5 = unaff_r5 - uVar5;
        unaff_r11 = (1 << (uVar5 & 0xff)) - 1U & unaff_r8 >> (unaff_r5 & 0xff);
        if ((int)unaff_r11 < 1 << (uVar5 - 1 & 0xff)) {
          unaff_r11 = (-1 << (uVar5 & 0xff)) + 1 + unaff_r11;
        }
      }
      param_4 = iVar7 << 2;
      unaff_r10 = *(int *)(unaff_r7 + iVar7 * 4 + 0x1c);
      if (-1 < unaff_r10) {
        if (0x7fffffff - unaff_r10 < (int)unaff_r11) break;
        goto LAB_0c0daee0;
      }
    } while (-0x80000000 - unaff_r10 <= (int)unaff_r11);
    *(undefined4 *)(*unaff_r4 + 0x14) = 6;
    param_3 = (undefined4 *)*unaff_r4;
  } while( true );
}



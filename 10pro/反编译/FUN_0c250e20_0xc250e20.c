// FUN_0c250e20 @ 0xc250e20  (thumb)

int FUN_0c250e20(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  undefined4 unaff_r11;
  undefined4 *in_r12;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  char in_CY;
  
  do {
    *(uint *)(param_4 + 0x5c) = param_3;
    if (in_CY != '\0') {
      if (*(int *)(unaff_r7 + 4) != 0) {
        if (param_2 < 4) {
          if (param_1 == 0) {
            return -2;
          }
        }
        else {
LAB_0c250e56:
          *(undefined2 *)((int)in_r12 + 2) = 0x3d3d;
          iVar5 = *(int *)(param_4 + 0x60);
          if (*(int *)(param_4 + 100) != iVar5) {
            if (*(int *)(param_4 + 100) - iVar5 == 2) {
              uVar8 = (uint)*(byte *)(iVar5 + param_4 + 0x69) << 8;
            }
            else {
              uVar8 = 0;
            }
            uVar4 = (uint)*(byte *)(iVar5 + param_4 + 0x68);
            uVar8 = uVar8 | uVar4 << 0x10;
            *(undefined1 *)in_r12 = *(undefined1 *)(((uVar4 << 0x10) >> 0x12) + 0x2ccf6020);
            *(undefined1 *)((int)in_r12 + 1) =
                 *(undefined1 *)(((uVar8 << 0xe) >> 0x1a) + 0x2ccf6020);
            iVar5 = *(int *)(param_4 + 0x60) + 1;
            *(int *)(param_4 + 0x60) = iVar5;
            if (iVar5 != *(int *)(param_4 + 100)) {
              *(undefined1 *)((int)in_r12 + 2) =
                   *(undefined1 *)(((int)uVar8 >> 6 & 0x3fU) + 0x2ccf6020);
              *(int *)(param_4 + 0x60) = *(int *)(param_4 + 0x60) + 1;
            }
            *(int *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + 4;
            return param_1 + 4;
          }
        }
      }
      return param_1;
    }
    puVar6 = in_r12;
    if (0x48 < param_3) {
      if (param_2 < 2) goto LAB_0c250e44;
      param_1 = param_1 + 2;
      puVar6 = (undefined4 *)((int)in_r12 + 2);
      *(undefined2 *)in_r12 = 0xa0d;
      param_2 = param_2 - 2;
      *(undefined4 *)(param_4 + 0x5c) = unaff_r11;
    }
    if (param_2 < 4) {
LAB_0c250e44:
      if (param_1 == 0) {
        return -2;
      }
      return param_1;
    }
    iVar5 = *(int *)(param_4 + 0x60);
    iVar7 = param_4 + iVar5;
    if ((uint)(*(int *)(param_4 + 100) - iVar5) < 3) {
      in_r12 = puVar6;
      if (*(int *)(unaff_r7 + 4) == 0) {
        return param_1;
      }
      goto LAB_0c250e56;
    }
    uVar1 = *(undefined1 *)(iVar7 + 0x68);
    uVar2 = *(undefined1 *)(iVar7 + 0x69);
    *(int *)(param_4 + 0x60) = iVar5 + 3;
    uVar3 = CONCAT11(uVar1,uVar2);
    uVar8 = (uint)CONCAT21(uVar3,*(undefined1 *)(iVar7 + 0x6a));
    in_r12 = puVar6 + 1;
    *puVar6 = CONCAT13(*(undefined1 *)(unaff_r4 + (uVar8 & 0x3f)),
                       CONCAT12(*(undefined1 *)(unaff_r4 + ((uVar8 << 0x14) >> 0x1a)),
                                CONCAT11(*(undefined1 *)(unaff_r4 + (((uint)uVar3 << 0x16) >> 0x1a))
                                         ,*(undefined1 *)(unaff_r4 + (((uint)uVar3 << 8) >> 0x12))))
                      );
    param_3 = *(int *)(param_4 + 0x5c) + 4;
    in_CY = *(uint *)(param_4 + 100) <= *(uint *)(param_4 + 0x60);
    param_1 = param_1 + 4;
    param_2 = param_2 - 4;
  } while( true );
}



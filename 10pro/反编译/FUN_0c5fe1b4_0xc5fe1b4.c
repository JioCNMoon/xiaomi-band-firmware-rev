// FUN_0c5fe1b4 @ 0xc5fe1b4  (thumb)

void FUN_0c5fe1b4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint *unaff_r10;
  int iVar7;
  int in_r12;
  uint uVar8;
  int iVar9;
  uint in_lr;
  int iVar10;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) {
      param_3 = unaff_r4;
    }
    *(uint *)(unaff_r7 + 0x34) = param_3;
    if ((bool)in_CY && !(bool)in_ZR) {
      param_4 = param_2;
    }
    in_lr = in_lr + 1;
    *(char *)(*(int *)(unaff_r7 + 0x30) + param_1 + 1) = (char)param_2;
    if (((unaff_r8 != 0) ||
        (unaff_r4 == *(uint *)(unaff_r7 + 0x24) * (unaff_r4 / *(uint *)(unaff_r7 + 0x24)))) &&
       (param_1 = param_1 + 1 & 0xff, unaff_r6 <= param_1)) {
      unaff_r8 = 1;
      param_1 = *(uint *)(unaff_r7 + 0x20);
    }
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + (uint)*(byte *)(in_r12 + 0x11);
    in_r12 = in_r12 + 4;
    if (param_2 != 0) {
      *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + param_2;
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    if ((*unaff_r10 <= in_lr) || (unaff_r6 <= param_1)) {
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      *(uint *)(unaff_r7 + 0x18) = param_4;
      iVar10 = *(int *)(unaff_r7 + 0x14) + in_lr * 4;
      do {
        iVar7 = iVar10;
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          bVar1 = **(byte **)(unaff_r7 + 8);
          uVar8 = (uint)bVar1;
          if (uVar8 < 100) {
            if ((unaff_r10[2] & 0x7f) == 2) {
              iVar10 = 0;
            }
            else {
              iVar10 = uVar8 + 1;
            }
            iVar9 = *(int *)(unaff_r7 + 8) + uVar8 * 4;
            *(int *)(iVar9 + 4) = iVar10;
            if ((char)unaff_r10[2] < '\0') {
              *(int *)(iVar9 + 0x194) = *(int *)((int)unaff_r10 + 9) + *(int *)(iVar9 + 0x194);
            }
            if (*(uint *)(unaff_r7 + 0x2c) != 0) {
              *(uint *)(unaff_r7 + 0x2c) = *(uint *)(unaff_r7 + 0x28) / *(uint *)(unaff_r7 + 0x2c);
            }
            *(int *)(iVar9 + 0x4b4) = unaff_r5;
            unaff_r5 = 0;
            uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            *(undefined4 *)(iVar9 + 0x644) = uVar5;
            **(char **)(unaff_r7 + 8) = bVar1 + 1;
          }
        }
        if ((*(int *)(unaff_r7 + 0xc) <= iVar7) || (unaff_r6 <= param_1)) {
          if (unaff_r8 == 0) {
            unaff_r6 = param_1;
          }
          uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
          puVar2 = *(undefined1 **)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
          *(uint *)(puVar2 + 0x40) = unaff_r4;
          *puVar2 = (char)unaff_r6;
          puVar2[0x44] = 0xff;
          FUN_0c5fd878(puVar2,uVar5,uVar4,uVar6);
          lv_dropdown_get_selected_str(*(undefined4 *)(unaff_r7 + 0x40));
          return;
        }
        iVar10 = iVar7 + 0xd;
        unaff_r10 = (uint *)(*(int *)(unaff_r7 + 0x10) + iVar7);
        if ((char)unaff_r10[2] < '\0') {
          uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
          if (((byte)unaff_r10[2] & 0x7f) < 0x22) {
            uVar5 = 1;
          }
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
        }
        else {
          pbVar3 = *(byte **)(unaff_r7 + 8);
          *(int *)(pbVar3 + (uint)*pbVar3 * 4 + 0x194) =
               *(int *)(pbVar3 + (uint)*pbVar3 * 4 + 0x194) +
               *(int *)(*(int *)(unaff_r7 + 0x10) + iVar7);
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
      } while ((*unaff_r10 == 0) || (unaff_r6 <= param_1));
      in_lr = 0;
      param_4 = *(uint *)(unaff_r7 + 0x18);
      in_r12 = *(int *)(unaff_r7 + 4) + iVar7;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(int *)(unaff_r7 + 0x14) = iVar10;
    }
    param_2 = (uint)*(byte *)(in_r12 + 0x10);
    param_3 = *(uint *)(unaff_r7 + 0x34);
    in_CY = param_4 <= param_2;
    in_ZR = param_2 == param_4;
  } while( true );
}



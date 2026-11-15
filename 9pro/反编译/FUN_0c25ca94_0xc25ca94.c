//  @ 0xc25ca94  (thumb)

void FUN_0c25ca94(char *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  int unaff_r5;
  undefined4 uVar10;
  int unaff_r7;
  
  uVar3 = uRam200cd79c;
  uVar4 = uRam200cd7a0;
  if (*param_1 != '\x02') goto LAB_0c25cb7c;
  iVar6 = 0x200a28c4;
  iVar8 = 0;
  do {
    if (*(int *)(param_1 + 4) == *(int *)(iVar6 + 4)) {
      sVar9 = *(short *)(iVar8 * 0xc + 0x200a28c4);
      goto LAB_0c25cab0;
    }
    iVar8 = iVar8 + 1;
    iVar6 = iVar6 + 0xc;
  } while (iVar8 != 6);
  sVar9 = 0x66;
LAB_0c25cab0:
  iVar6 = FUN_0c256ebc(sVar9);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    iVar6 = *(int *)(unaff_r5 + 0x18);
    if (sVar9 == 0x3e) {
      uVar7 = *(uint *)(iVar6 + 8);
    }
    else {
      if (sVar9 != 0x42) {
        puVar2 = (ushort *)FUN_0c2588c8();
        uVar7 = *(uint *)(unaff_r5 + 0x1c);
        if (*(uint *)(puVar2 + 10) <= *(uint *)(unaff_r5 + 0x1c)) {
          uVar7 = *(uint *)(puVar2 + 10);
        }
        uVar7 = uVar7 & 0xffff;
        if (((*puVar2 == 0x65) || ((*puVar2 & 0xffdf) == 0x42)) ||
           (*(char *)((int)puVar2 + 0x31) == '\0')) {
LAB_0c25cb66:
          puVar2[0x18] = 0x101;
          func_0x0c4349f0(*(undefined4 *)(puVar2 + 8),*(undefined4 *)(unaff_r5 + 0x18),uVar7);
          if (sVar9 == 0x60) {
            iVar6 = *(int *)(unaff_r5 + 0x18);
            uVar7 = func_0x0c2606ac(5);
            if ((uVar7 & 0xfffd) != 0x81) {
              FUN_0c25777c(*(undefined4 *)(iVar6 + 0x58));
            }
            uVar10 = *(undefined4 *)(iVar6 + 0x34);
            uVar1 = func_0x0c2606ac(5);
            uVar3 = uRam200cd79c;
            uVar4 = uRam200cd7a0;
            if (((0x7f < uVar1) && (uVar3 = uVar10, uVar1 != 0x82)) &&
               ((uVar3 = uRam200cd79c, uVar4 = uVar10, uVar1 != 0x84 &&
                (uVar4 = uRam200cd7a0, uVar1 == 0x80)))) {
              uRam200cd798 = uVar10;
            }
            goto LAB_0c25cb7c;
          }
          uVar3 = uRam200cd79c;
          uVar4 = uRam200cd7a0;
          if (sVar9 != 0x65) goto LAB_0c25cb7c;
          pcVar5 = *(char **)(unaff_r5 + 0x18);
          if (*pcVar5 == '\x03') {
            func_0x0c3e23c4(*(undefined4 *)(pcVar5 + 8),pcVar5,*(undefined4 *)(pcVar5 + 0x10),
                            *(undefined4 *)(pcVar5 + 0x14));
            uVar3 = uRam200cd79c;
            uVar4 = uRam200cd7a0;
            goto LAB_0c25cb7c;
          }
          uVar3 = 3;
          uVar4 = 0x2c6b208b;
        }
        else {
          uVar3 = *(undefined4 *)(puVar2 + 8);
          *(uint *)(unaff_r7 + 4) = uVar7;
          iVar6 = func_0x0c06674e(uVar3,iVar6);
          uVar7 = *(uint *)(unaff_r7 + 4);
          if (iVar6 != 0) goto LAB_0c25cb66;
          uVar3 = 4;
          uVar4 = 0x2c6b2071;
        }
        func_0x0c06b0e8(uVar3,uVar4,0x2c6bf31a,0x2c6b3b10);
        uVar3 = uRam200cd79c;
        uVar4 = uRam200cd7a0;
        goto LAB_0c25cb7c;
      }
      if (*(byte *)(iVar6 + 0x3d) == 0) {
        uRam200cd6fd = 1;
      }
      else {
        uRam200cd6fd = 2;
        if (*(byte *)(iVar6 + 0x3d) - 1 < 2) {
          uRam200cd6fd = 3;
        }
      }
      func_0x0c06b0e8(6,0x2c6b2052,0x2c6bf31a,0x2c6b3b5e);
      uVar7 = (uint)*(byte *)(iVar6 + 0x3c);
    }
  }
  iVar6 = FUN_0c2588c8();
  uVar3 = uRam200cd79c;
  uVar4 = uRam200cd7a0;
  if (iVar6 != 0) {
    *(uint *)(iVar6 + 0x10) = uVar7;
    *(undefined1 *)(iVar6 + 0x30) = 1;
    uVar3 = uRam200cd79c;
    uVar4 = uRam200cd7a0;
  }
LAB_0c25cb7c:
  uRam200cd7a0 = uVar4;
  uRam200cd79c = uVar3;
  iVar6 = FUN_0c2588c8();
  if ((iVar6 != 0) && (*(char *)(iVar6 + 0x30) != '\0')) {
    FUN_0c257f38();
  }
  return;
}



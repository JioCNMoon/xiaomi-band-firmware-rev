//  @ 0xc25ca70  (thumb)

void FUN_0c25ca70(char *param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  ushort uVar9;
  undefined4 uVar10;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c6b2037,0x2c6bf31a,0x2c6b3bc3);
    return;
  }
  if (*param_1 != '\x02') {
    uVar9 = 0x66;
    uVar2 = uRam200cd79c;
    uVar4 = uRam200cd7a0;
    goto LAB_0c25cb7c;
  }
  iVar6 = 0x200a28c4;
  iVar8 = 0;
  do {
    if (*(int *)(param_1 + 4) == *(int *)(iVar6 + 4)) {
      uVar9 = *(ushort *)(iVar8 * 0xc + 0x200a28c4);
      goto LAB_0c25cab0;
    }
    iVar8 = iVar8 + 1;
    iVar6 = iVar6 + 0xc;
  } while (iVar8 != 6);
  uVar9 = 0x66;
LAB_0c25cab0:
  iVar6 = FUN_0c256ebc(uVar9);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x18);
    if (uVar9 == 0x3e) {
      uVar3 = *(uint *)(iVar6 + 8);
    }
    else {
      if (uVar9 != 0x42) {
        puVar1 = (ushort *)FUN_0c2588c8(param_2,uVar9);
        uVar3 = *(uint *)(param_1 + 0x1c);
        if (*(uint *)(puVar1 + 10) <= *(uint *)(param_1 + 0x1c)) {
          uVar3 = *(uint *)(puVar1 + 10);
        }
        if ((((*puVar1 == 0x65) || ((*puVar1 & 0xffdf) == 0x42)) ||
            (*(char *)((int)puVar1 + 0x31) == '\0')) ||
           (iVar6 = func_0x0c06674e(*(undefined4 *)(puVar1 + 8),iVar6), iVar6 != 0)) {
          puVar1[0x18] = 0x101;
          func_0x0c4349f0(*(undefined4 *)(puVar1 + 8),*(undefined4 *)(param_1 + 0x18),uVar3 & 0xffff
                         );
          if (uVar9 == 0x60) {
            iVar6 = *(int *)(param_1 + 0x18);
            uVar3 = func_0x0c2606ac(5);
            if ((uVar3 & 0xfffd) != 0x81) {
              FUN_0c25777c(*(undefined4 *)(iVar6 + 0x58));
            }
            uVar10 = *(undefined4 *)(iVar6 + 0x34);
            uVar7 = func_0x0c2606ac(5);
            uVar2 = uRam200cd79c;
            uVar4 = uRam200cd7a0;
            if (((0x7f < uVar7) && (uVar2 = uVar10, uVar7 != 0x82)) &&
               ((uVar2 = uRam200cd79c, uVar4 = uVar10, uVar7 != 0x84 &&
                (uVar4 = uRam200cd7a0, uVar7 == 0x80)))) {
              uRam200cd798 = uVar10;
            }
            goto LAB_0c25cb7c;
          }
          uVar2 = uRam200cd79c;
          uVar4 = uRam200cd7a0;
          if (uVar9 != 0x65) goto LAB_0c25cb7c;
          pbVar5 = *(byte **)(param_1 + 0x18);
          uVar7 = (ushort)*pbVar5;
          if (uVar7 == 3) {
            func_0x0c3e23c4(*(undefined4 *)(pbVar5 + 8),pbVar5,*(undefined4 *)(pbVar5 + 0x10),
                            *(undefined4 *)(pbVar5 + 0x14),*(undefined4 *)(pbVar5 + 0x18),
                            pbVar5 + 0x1c,pbVar5[0x34]);
            uVar2 = uRam200cd79c;
            uVar4 = uRam200cd7a0;
            goto LAB_0c25cb7c;
          }
          uVar2 = 3;
          uVar4 = 0x2c6b208b;
        }
        else {
          uVar2 = 4;
          uVar4 = 0x2c6b2071;
          uVar7 = uVar9;
        }
        func_0x0c06b0e8(uVar2,uVar4,0x2c6bf31a,0x2c6b3b10,uVar7);
        uVar2 = uRam200cd79c;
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
      func_0x0c06b0e8(6,0x2c6b2052,0x2c6bf31a,0x2c6b3b5e,*(undefined1 *)(iVar6 + 0x3c));
      uVar3 = (uint)*(byte *)(iVar6 + 0x3c);
    }
  }
  iVar6 = FUN_0c2588c8(param_2,uVar9);
  uVar2 = uRam200cd79c;
  uVar4 = uRam200cd7a0;
  if (iVar6 != 0) {
    *(uint *)(iVar6 + 0x10) = uVar3;
    *(undefined1 *)(iVar6 + 0x30) = 1;
    uVar2 = uRam200cd79c;
    uVar4 = uRam200cd7a0;
  }
LAB_0c25cb7c:
  uRam200cd7a0 = uVar4;
  uRam200cd79c = uVar2;
  iVar6 = FUN_0c2588c8(param_2,uVar9);
  if ((iVar6 != 0) && (*(char *)(iVar6 + 0x30) != '\0')) {
    FUN_0c257f38(param_2,iVar6);
  }
  return;
}



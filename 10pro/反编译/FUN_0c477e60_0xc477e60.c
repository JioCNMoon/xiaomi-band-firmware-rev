// FUN_0c477e60 @ 0xc477e60  (thumb)

void FUN_0c477e60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  short sStack_168;
  int iStack_164;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  iVar1 = iRam201113d8;
  func_0x0c4c9520(auStack_178,0,0x150);
  iVar7 = iVar1;
  FUN_0c130d20(6,0x2cba296c,0x2cba2854,0x2cd22ebc,iVar1);
  iVar8 = 0;
  auStack_178[0] = 0x130011;
  uStack_170 = 1;
  uStack_158 = 0x1010101;
  uStack_160 = 1;
  uStack_15c = 0x14;
  sStack_168 = 0;
  iStack_164 = func_0x0c4c7a40(iVar1 * 0x28);
  if (iStack_164 == 0) {
    FUN_0c130d20(6,0x2cba299c,0x2cba2854,0x2cd22ebc,iVar7);
  }
  else {
    func_0x0c4c9520(iStack_164,0,iVar1 * 0x28);
    if (0 < iVar1) {
      iVar7 = 0;
LAB_0c477edc:
      do {
        if (iVar7 < iRam201113d8) {
          iVar2 = *(int *)(iRam20111450 + -0xc);
          iVar3 = iVar7;
          iVar5 = iRam20111450;
          if ((iRam20111450 != 0x2011144c) && (iVar9 = *(int *)(iRam20111450 + 4), iVar2 <= iVar7))
          {
            do {
              iVar5 = iVar9;
              iVar3 = iVar2;
              if (iVar5 == 0x2011144c) break;
              iVar2 = *(int *)(iVar5 + -0xc) + iVar3;
              iVar9 = *(int *)(iVar5 + 4);
            } while (iVar2 <= iVar7);
            if (iVar7 < iVar3) goto joined_r0x0c478042;
            iVar2 = *(int *)(iVar5 + -0xc);
            iVar3 = iVar7 - iVar3;
          }
          iVar9 = *(int *)(iVar5 + -4);
          puVar6 = (undefined4 *)(iVar9 + -0x3c);
          if (iVar5 + -8 == iVar9) {
            iVar4 = 0;
          }
          else {
            iVar4 = iVar3;
            if (iVar3 != 0) {
              iVar10 = 0;
              iVar9 = *(int *)(iVar9 + 4);
              do {
                puVar6 = (undefined4 *)(iVar9 + -0x3c);
                iVar10 = iVar10 + 1;
                iVar4 = iVar10;
                if (iVar5 + -8 == iVar9) break;
                iVar4 = iVar3;
                iVar9 = *(int *)(iVar9 + 4);
              } while (iVar10 != iVar3);
            }
          }
          if (iVar4 != iVar2) {
            sStack_168 = sStack_168 + 1;
            FUN_0c130d20(6,0x2cba2984,0x2cba2854,0x2cd22ebc,puVar6[0xe]);
            *(undefined4 *)(iStack_164 + iVar8) = puVar6[0xe];
            *(undefined1 *)(iStack_164 + iVar8 + 0x13) = *(undefined1 *)(puVar6 + 2);
            *(undefined4 *)(iStack_164 + iVar8 + 0x14) = 0;
            if (*(char *)(puVar6 + 10) != '\0') {
              *(undefined1 *)(iStack_164 + iVar8 + 0x18) = 1;
              *(undefined1 *)(iStack_164 + iVar8 + 0x19) = *(undefined1 *)(puVar6 + 10);
            }
            *(char *)(iStack_164 + iVar8 + 8) = (char)puVar6[1];
            *(char *)(iStack_164 + iVar8 + 9) = (char)*puVar6;
            *(undefined1 *)(iStack_164 + iVar8 + 10) = 0;
            *(undefined1 *)(iStack_164 + iVar8 + 0xc) = 0;
            *(undefined1 *)(iStack_164 + iVar8 + 0x11) = 0;
            iVar2 = puVar6[5];
            iVar5 = iStack_164 + iVar8;
            if (iVar2 == 0) {
LAB_0c47801c:
              *(char *)(iVar5 + 0x10) = (char)iVar2;
            }
            else {
              if (iVar2 == 0x7f) {
                iVar2 = 1;
                goto LAB_0c47801c;
              }
              if (iVar2 != 0x100) {
                if (iVar2 == 0x200) {
                  *(undefined1 *)(iVar5 + 0x10) = 3;
                }
                else if (iVar2 == 0x1f) {
                  *(undefined1 *)(iVar5 + 0x10) = 4;
                  *(undefined1 *)(iStack_164 + iVar8 + 0x11) = 1;
                  *(undefined1 *)(iStack_164 + iVar8 + 0x12) = 0x1f;
                }
                else {
                  *(undefined1 *)(iVar5 + 0x11) = 1;
                  *(undefined1 *)(iStack_164 + iVar8 + 0x10) = 5;
                  *(char *)(iStack_164 + iVar8 + 0x12) = (char)puVar6[5];
                }
                goto joined_r0x0c478042;
              }
              *(undefined1 *)(iVar5 + 0x10) = 2;
            }
            iVar8 = iVar8 + 0x28;
            iVar7 = iVar7 + 1;
            if (iVar1 == iVar7) break;
            goto LAB_0c477edc;
          }
        }
joined_r0x0c478042:
        iVar8 = iVar8 + 0x28;
        iVar7 = iVar7 + 1;
      } while (iVar1 != iVar7);
    }
  }
  FUN_0c9e5204(auStack_178,0);
  func_0x0c4c7aa8(iStack_164);
  return;
}



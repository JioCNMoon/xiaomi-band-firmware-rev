// FUN_0c0f17a0 @ 0xc0f17a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0f17a0(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 auStack_b4 [6];
  undefined1 auStack_ae [6];
  undefined1 uStack_a8;
  undefined1 auStack_a7 [31];
  uint uStack_88;
  undefined2 uStack_84;
  undefined1 auStack_80 [68];
  undefined *puStack_3c;
  
  iVar3 = 0xb;
  puStack_3c = &UNK_0c0f1b08;
  piVar6 = piRam200a1808;
  if (*_FUN_0c0f1994 != 0) {
    for (; piVar6 != (int *)0x200a1804; piVar6 = (int *)piVar6[1]) {
      iVar3 = FUN_0c06674e(piVar6 + 2,0x46bd47a8,6);
      if (iVar3 == 0) {
        if (piVar6 != (int *)0x0) {
          return 0;
        }
        break;
      }
    }
    func_0x0c4349c0(auStack_b4,0,0x34);
    for (iVar3 = iRam200a17ac; iVar3 != 0x200a17a8; iVar3 = *(int *)(iVar3 + 4)) {
      iVar5 = FUN_0c06674e(iVar3 + 8,0x46bd47a8,6);
      if (iVar5 == 0) {
        if (iVar3 != 0) {
          if (*(char *)(iVar3 + 0x11) != '\0') {
            return 0;
          }
          if (cRam46bd47b1 != '\x04') {
            return 0;
          }
          func_0x0c4349f0(auStack_80,iVar3 + 0x13,*(undefined1 *)(iVar3 + 0x12));
          func_0x0c4349f0(auStack_80 + *(byte *)(iVar3 + 0x12),0x46bd47b3,bRam46bd47b2);
          iVar5 = FUN_0c4c9c28(iVar3 + 8,auStack_80,
                               (uint)bRam46bd47b2 + (uint)*(byte *)(iVar3 + 0x12),auStack_b4);
          if (-1 < iVar5 << 0x1e) {
            return iVar5;
          }
          func_0x0c4349f0((uint)*(byte *)(iVar3 + 0x12) + iVar3 + 0x13,0x46bd47b3,bRam46bd47b2);
          *(byte *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + bRam46bd47b2;
          *(undefined1 *)(iVar3 + 0x11) = 1;
          cVar2 = cRam46bd47af;
          *(char *)(iVar3 + 0x10) = cRam46bd47af;
          piVar6 = (int *)FUN_0c071170(0x3c);
          if (piVar6 == (int *)0x0) {
            FUN_0c06b0e8(3,0x2c647a01,0x2c7439c5,0x2c649e12);
          }
          else {
            func_0x0c4349c0(piVar6,0,0x3c);
            *(undefined1 *)((int)piVar6 + 0x36) = uStack_a8;
            *(char *)((int)piVar6 + 0x37) = (char)uStack_88;
            *(undefined1 *)((int)piVar6 + 0x3a) = 0;
            *(undefined2 *)(piVar6 + 0xe) = uStack_84;
            FUN_0c3413a6(piVar6 + 2,auStack_b4);
            FUN_0c3413a6(piVar6 + 4,auStack_ae);
            func_0x0c4349f0((int)piVar6 + 0x17,auStack_a7,0x1f);
            piVar8 = piRam200a1808;
            *(char *)((int)piVar6 + 0x16) = cVar2;
            for (; (piVar8 != (int *)0x200a1804 && (cVar2 <= *(char *)((int)piVar8 + 0x16)));
                piVar8 = (int *)piVar8[1]) {
            }
            *piVar6 = *piVar8;
            piVar6[1] = (int)piVar8;
            *(int **)(*piVar8 + 4) = piVar6;
            *piVar8 = (int)piVar6;
          }
          *_FUN_0c0f19b0 = 1;
          uVar7 = FUN_0c3451e0(auStack_b4);
          iVar3 = FUN_0c06b0e8(6,0x2c647a25,0x2c7439c5,0x2c64a03d,auStack_a7,uVar7,uStack_88,
                               uStack_84);
          return iVar3;
        }
        break;
      }
    }
    iVar3 = FUN_0c4c9c28(0x46bd47a8,0x46bd47b3,bRam46bd47b2,auStack_b4);
    if ((iVar3 << 0x1f < 0) && ((uStack_88 & 0xff) - 0x10 < 3)) {
      puVar4 = (undefined4 *)FUN_0c071170(0x54);
      if (puVar4 == (undefined4 *)0x0) {
        iVar3 = FUN_0c06b0e8(3,0x2c6479dc,0x2c7439c5,0x2c649f57);
      }
      else {
        func_0x0c4349c0(puVar4,0,0x54);
        func_0x0c4349f0(puVar4 + 2,0x46bd47a8,6);
        iVar3 = func_0x0c4349f0((int)puVar4 + 0x13,0x46bd47b3,bRam46bd47b2);
        *(char *)(puVar4 + 4) = cRam46bd47af;
        *(byte *)((int)puVar4 + 0x12) = bRam46bd47b2;
        *puVar4 = puRam200a17a8;
        puVar4[1] = 0x200a17a8;
        puVar1 = (undefined4 *)((int)puRam200a17a8 + 4);
        puRam200a17a8 = puVar4;
        *puVar1 = puVar4;
      }
    }
  }
  return iVar3;
}



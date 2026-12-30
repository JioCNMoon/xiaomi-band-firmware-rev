// FUN_0c0f1820 @ 0xc0f1820  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f1820(int *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  
  while (iVar5 = FUN_0c06674e(param_1), iVar5 != 0) {
    unaff_r5 = (int *)unaff_r5[1];
    if (unaff_r5 == unaff_r8) goto LAB_0c0f17ce;
    param_1 = unaff_r5 + 2;
  }
  if (unaff_r5 == (int *)0x0) {
LAB_0c0f17ce:
    func_0x0c4349c0(unaff_r7 + 4,0,0x34);
    for (iVar5 = iRam200a17ac; iVar5 != 0x200a17a8; iVar5 = *(int *)(iVar5 + 4)) {
      iVar6 = FUN_0c06674e(iVar5 + 8);
      if (iVar6 == 0) {
        if (iVar5 != 0) {
          if (*(char *)(iVar5 + 0x11) != '\0') {
            return;
          }
          if (*(char *)(unaff_r4 + 9) != '\x04') {
            return;
          }
          func_0x0c4349f0(unaff_r7 + 0x38,iVar5 + 0x13,*(undefined1 *)(iVar5 + 0x12));
          func_0x0c4349f0((uint)*(byte *)(iVar5 + 0x12) + unaff_r7 + 0x38,unaff_r4 + 0xb,
                          *(undefined1 *)(unaff_r4 + 10));
          iVar6 = FUN_0c4c9c28(iVar5 + 8,unaff_r7 + 0x38,
                               (uint)*(byte *)(unaff_r4 + 10) + (uint)*(byte *)(iVar5 + 0x12),
                               unaff_r7 + 4);
          if (-1 < iVar6 << 0x1e) {
            return;
          }
          func_0x0c4349f0((uint)*(byte *)(iVar5 + 0x12) + iVar5 + 0x13,unaff_r4 + 0xb,
                          *(undefined1 *)(unaff_r4 + 10));
          *(char *)(iVar5 + 0x12) = *(char *)(iVar5 + 0x12) + *(char *)(unaff_r4 + 10);
          *(undefined1 *)(iVar5 + 0x11) = 1;
          cVar3 = *(char *)(unaff_r4 + 7);
          *(char *)(iVar5 + 0x10) = cVar3;
          piVar7 = (int *)FUN_0c071170(0x3c);
          if (piVar7 == (int *)0x0) {
            FUN_0c06b0e8(3,0x2c647a01,0x2c7439c5,0x2c649e12);
          }
          else {
            func_0x0c4349c0(piVar7,0,0x3c);
            *(undefined1 *)((int)piVar7 + 0x36) = *(undefined1 *)(unaff_r7 + 0x10);
            *(char *)((int)piVar7 + 0x37) = (char)*(undefined4 *)(unaff_r7 + 0x30);
            uVar2 = *(undefined2 *)(unaff_r7 + 0x34);
            *(undefined1 *)((int)piVar7 + 0x3a) = 0;
            *(undefined2 *)(piVar7 + 0xe) = uVar2;
            FUN_0c3413a6(piVar7 + 2,unaff_r7 + 4);
            FUN_0c3413a6(piVar7 + 4,unaff_r7 + 10);
            func_0x0c4349f0((int)piVar7 + 0x17,unaff_r7 + 0x11,0x1f);
            piVar8 = (int *)unaff_r8[1];
            *(char *)((int)piVar7 + 0x16) = cVar3;
            for (; (piVar8 != unaff_r8 && (cVar3 <= *(char *)((int)piVar8 + 0x16)));
                piVar8 = (int *)piVar8[1]) {
            }
            *piVar7 = *piVar8;
            piVar7[1] = (int)piVar8;
            *(int **)(*piVar8 + 4) = piVar7;
            *piVar8 = (int)piVar7;
          }
          *_FUN_0c0f19b0 = 1;
          FUN_0c3451e0(unaff_r7 + 4);
          FUN_0c06b0e8(6,0x2c647a25,0x2c7439c5,0x2c64a03d);
          return;
        }
        break;
      }
    }
    iVar5 = FUN_0c4c9c28();
    if ((iVar5 << 0x1f < 0) && (*(byte *)(unaff_r7 + 0x30) - 0x10 < 3)) {
      puVar4 = (undefined4 *)FUN_0c071170(0x54);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0c06b0e8(3,0x2c6479dc,0x2c7439c5,0x2c649f57);
      }
      else {
        func_0x0c4349c0(puVar4,0,0x54);
        func_0x0c4349f0(puVar4 + 2);
        func_0x0c4349f0((int)puVar4 + 0x13,unaff_r4 + 0xb,*(undefined1 *)(unaff_r4 + 10));
        *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(unaff_r4 + 7);
        *(undefined1 *)((int)puVar4 + 0x12) = *(undefined1 *)(unaff_r4 + 10);
        *puVar4 = puRam200a17a8;
        puVar4[1] = 0x200a17a8;
        puVar1 = (undefined4 *)((int)puRam200a17a8 + 4);
        puRam200a17a8 = puVar4;
        *puVar1 = puVar4;
      }
    }
  }
  return;
}



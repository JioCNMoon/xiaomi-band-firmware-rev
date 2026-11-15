//  @ 0xc2efb94  (thumb)

/* WARNING: Instruction at (ram,0x0c2efbee) overlaps instruction at (ram,0x0c2efbec)
    */

void FUN_0c2efb94(undefined2 *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 unaff_r4;
  uint uVar4;
  int iVar5;
  int unaff_r5;
  undefined1 *puVar6;
  undefined1 *unaff_r6;
  undefined1 *puVar7;
  undefined4 unaff_r8;
  char in_NG;
  char in_OV;
  undefined1 auStack_1a8 [400];
  uint uStack_18;
  
  *(char *)(param_2 + -0x36) = (char)param_1;
  if (in_NG == in_OV) {
    *param_1 = unaff_r4;
code_r0x0c2efbd2:
    uVar2 = *(undefined4 *)(param_1 + 6);
    *unaff_r6 = (char)unaff_r8;
    func_0x0c06b0e8(7,0x2c6eda45,uVar2);
    *(undefined1 *)(unaff_r5 + 8) = 0x35;
    func_0x0c3c870c(unaff_r5);
    *(undefined4 *)(unaff_r5 + 4) = unaff_r8;
    *unaff_r6 = 1;
    FUN_0c2d67b4();
  }
  else {
    uStack_18 = (uint)*(ushort *)(param_2 + 0x2c);
    param_1 = (undefined2 *)0xd;
    if (cRam00000015 != 'P') {
      if (cRam00000015 != 'O') {
        return;
      }
      func_0x0c06b0e8(7,0x2c6eda60,iRam00000019);
      if (cRam200d1a58 == '\0') {
        iRam200d22f8 = iRam00000011;
        func_0x0c06b0e8(7,0x2c6eda82,iRam00000019);
        uRam200d22fc = 0x35;
        func_0x0c3c870c(0x200d22f4);
        iRam200d22f8 = 0;
        return;
      }
      if (iRam00000019 != 0) {
        return;
      }
      iRam200d22f8 = iRam00000011;
      uRam200d22fc = 0x36;
      func_0x0c3c870c();
      return;
    }
    unaff_r5 = 0x200d22f4;
    iRam200d22f8 = iRam00000011;
    if ((cRam200d1a58 == '\0') && (iRam00000011 != 0)) {
      unaff_r6 = (undefined1 *)0x200accd0;
      unaff_r8 = 0;
      if (cRam200accd0 != '\0') goto code_r0x0c2efbd2;
    }
    if (iRam200d1a48 != 0) {
      puVar7 = puRam0000001d + iRam00000021;
      puVar6 = puRam0000001d;
      while (uVar4 = uRam200d19e0 - uRam200d19dc & uRam200d19d8, puVar7 != puVar6) {
        uVar3 = uRam200d19dc;
        if (uRam200d19d8 == uVar4) {
          uVar3 = uRam200d19dc + 1 & uRam200d19d8;
        }
        if (uRam200d19d8 == uVar4) {
          uRam200d19dc = uVar3;
        }
        *(undefined1 *)(iRam200d19d4 + uRam200d19e0) = *puVar6;
        uRam200d19e0 = uRam200d19e0 + 1 & uRam200d19d8;
        puVar6 = puVar6 + 1;
      }
      if (399 < uVar4) {
        if (uRam200d19dc != uRam200d19e0) {
          iVar5 = 0;
          puVar6 = auStack_1a8;
          do {
            if (uRam200d19dc == uRam200d19e0) break;
            puVar7 = (undefined1 *)(iRam200d19d4 + uRam200d19dc);
            iVar5 = iVar5 + 1;
            uRam200d19dc = uRam200d19dc + 1 & uRam200d19d8;
            *puVar6 = *puVar7;
            puVar6 = puVar6 + 1;
          } while (iVar5 != 400);
        }
        piVar1 = (int *)FUN_0c2efa98();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x44))(piVar1,auStack_1a8,400);
        }
      }
    }
  }
  return;
}



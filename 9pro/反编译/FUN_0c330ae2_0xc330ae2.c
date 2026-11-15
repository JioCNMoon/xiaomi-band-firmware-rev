//  @ 0xc330ae2  (thumb)

void FUN_0c330ae2(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  short *psVar9;
  undefined2 unaff_r5;
  uint *unaff_r7;
  int unaff_r8;
  short sVar10;
  
  func_0x0c316b88();
  if (*(char *)(unaff_r8 + 0x10) < '\0') {
    puVar8 = (ushort *)0x0;
    while (iVar5 = FUN_0c3272b0(), iVar5 != 0) {
LAB_0c330b0c:
      do {
        puVar8 = (ushort *)FUN_0c32732c(iVar5,puVar8,1);
        if (puVar8 == (ushort *)0x0) goto LAB_0c330c12;
        uVar1 = puVar8[1];
        if ((int)((uint)uVar1 << 0x1c) < 0) {
          iVar6 = func_0x0c06674e(puVar8 + 3,0x2c6f7ffc,0xc);
          if ((iVar6 != 0) || (iVar6 = func_0x0c06674e(puVar8 + 10,0x2c6f800a,2), iVar6 != 0))
          goto LAB_0c330b0c;
          uVar2 = puVar8[9];
        }
        else {
          uVar2 = puVar8[3];
        }
      } while (uVar2 != 0x1801);
      if ((uVar1 & 0x1000) == 0) {
        puVar8[1] = uVar1 | 0x1000;
        unaff_r7[2] = uVar1 & 0x1000;
        *(undefined2 *)(unaff_r7 + 3) = unaff_r5;
        *(undefined2 *)((int)unaff_r7 + 0xe) = 1;
        uVar1 = puVar8[2];
        unaff_r7[1] = (uint)*puVar8;
        *unaff_r7 = (uint)uVar1;
        iVar5 = FUN_0c32a3a4(unaff_r7 + 2,0x30);
        uVar7 = unaff_r7[1];
        *(undefined1 *)(iVar5 + 0x10) = 0;
        *(short *)(iVar5 + 0xc) = (short)uVar7;
        *(short *)(iVar5 + 0xe) = (short)*unaff_r7;
        func_0x0c316b88(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar5);
      }
    }
LAB_0c330c12:
    iVar5 = FUN_0c3272b0();
    if (iVar5 != 0) {
      for (psVar9 = *(short **)(iVar5 + 8); psVar9 != (short *)0x0;
          psVar9 = *(short **)(psVar9 + -2)) {
        sVar10 = *psVar9;
        if ((sVar10 != 0) && (iVar6 = FUN_0c32ec50(psVar9), iVar6 == 0x2b29)) goto LAB_0c330b76;
      }
      iVar6 = 0;
LAB_0c330c2e:
      do {
        do {
          iVar6 = FUN_0c32732c(iVar5,iVar6,2);
          if (iVar6 == 0) goto LAB_0c330c3e;
          sVar10 = *(short *)(iVar6 + 4);
        } while (sVar10 == 0);
        if ((int)((uint)*(ushort *)(iVar6 + 2) << 0x1c) < 0) {
          iVar4 = func_0x0c06674e(iVar6 + 7,0x2c6f7ffc,0xc);
          if ((iVar4 != 0) || (iVar4 = func_0x0c06674e(iVar6 + 0x15,0x2c6f800a,2), iVar4 != 0))
          goto LAB_0c330c2e;
          sVar3 = *(short *)(iVar6 + 0x13);
        }
        else {
          sVar3 = *(short *)(iVar6 + 7);
        }
      } while (sVar3 != 0x2b29);
LAB_0c330b76:
      unaff_r7[2] = 0;
      *(undefined2 *)(unaff_r7 + 3) = unaff_r5;
      *(undefined2 *)((int)unaff_r7 + 0xe) = 1;
      psVar9 = (short *)func_0x0c30e954(5);
      psVar9[1] = 1;
      *psVar9 = sVar10;
      *(undefined1 *)(psVar9 + 2) = 7;
      FUN_0c32a5a0(unaff_r7 + 2,psVar9);
    }
  }
LAB_0c330c3e:
  func_0x0c070790();
  return;
}



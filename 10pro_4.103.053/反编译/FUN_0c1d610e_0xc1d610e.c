// FUN_0c1d610e @ 0xc1d610e  (thumb)

int FUN_0c1d610e(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  
  func_0x0c595e30(unaff_r4 + 0x1a,unaff_r5 + 8,0x7c);
  puVar3 = (undefined4 *)*unaff_r4;
  *(undefined2 *)((int)unaff_r4 + 0x6a) = 0;
  if (*(char *)((int)puVar3 + 0x11) == '\0') {
    if (*(char *)((int)unaff_r4 + 0x69) == '\0') {
LAB_0c1d63ee:
      iVar6 = -0x16;
    }
    else {
      *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
      *(int *)(unaff_r7 + 4) = unaff_r5;
      *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x18;
      iVar6 = 0;
      uVar4 = 0;
      iVar7 = 0;
      piVar5 = unaff_r4;
      while( true ) {
        iVar8 = piVar5[0x1c];
        *(undefined4 *)(unaff_r7 + 0x12) = 0;
        func_0x0c596e18(unaff_r7 + 0x1a,0,0x22);
        *(short *)(unaff_r7 + 0x10) = (short)iVar8;
        *(undefined2 *)(unaff_r7 + 0x28) = 0xd;
        *(undefined4 *)(unaff_r7 + 0x3c) = 6;
        *(int *)(unaff_r7 + 0x40) = unaff_r7 + 0x10;
        *(undefined2 *)(unaff_r7 + 0x18) = 1;
        iVar8 = FUN_0ca27b7c(*puVar3,0x3f04,*(undefined4 *)(unaff_r7 + 0xc));
        iVar7 = iVar7 + 1;
        if (iVar8 < 0) break;
        uVar2 = *(short *)(unaff_r7 + 0x12) * 1000 + (int)*(short *)(unaff_r7 + 0x14) + piVar5[0x1b]
        ;
        bVar9 = CARRY4(uVar2,uVar4);
        uVar4 = uVar2 + uVar4;
        iVar6 = iVar6 + ((int)uVar2 >> 0x1f) + (uint)bVar9;
        if ((int)(uint)*(byte *)((int)unaff_r4 + 0x69) <= iVar7) {
          iVar8 = *(int *)(unaff_r7 + 8);
          *(int *)(unaff_r7 + 8) = iVar6;
          iVar7 = *(int *)(unaff_r7 + 4);
          if (uVar4 == 0 && iVar6 == 0) goto LAB_0c1d63ee;
          iVar6 = *unaff_r4;
          if (-1 < (char)unaff_r4[0x1a]) goto LAB_0c1d61d0;
          uVar10 = FUN_0c287754();
          *(undefined8 *)(unaff_r7 + 0x18) = uVar10;
          *(undefined1 *)(unaff_r7 + 0x20) = 1;
          if (*(int *)(unaff_r7 + 8) < 0) goto LAB_0c1d61de;
          if ((int)(uint)(uVar4 < 100) <= *(int *)(unaff_r7 + 8)) {
            FUN_0c287554(*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(unaff_r7 + 0xc),uRam2cd80e94)
            ;
            FUN_0c280bc0(iVar6 + 0x18,0xc1d5c41,uVar4,*(undefined4 *)(unaff_r7 + 8));
          }
          goto LAB_0c1d61ec;
        }
        puVar3 = (undefined4 *)*unaff_r4;
        piVar5 = piVar5 + 3;
      }
      iVar8 = *(int *)(unaff_r7 + 8);
      iVar7 = *(int *)(unaff_r7 + 4);
      iVar6 = *unaff_r4;
      if ((char)unaff_r4[0x1a] < '\0') {
        uVar10 = FUN_0c287754();
        *(undefined1 *)(unaff_r7 + 0x20) = 1;
        *(undefined8 *)(unaff_r7 + 0x18) = uVar10;
      }
      else {
LAB_0c1d61d0:
        uVar10 = FUN_0c287754();
        *(undefined8 *)(unaff_r7 + 0x18) = uVar10;
        *(undefined1 *)(unaff_r7 + 0x20) = 1;
      }
LAB_0c1d61de:
      FUN_0c287554(*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(unaff_r7 + 0xc),uRam2cd80e94);
LAB_0c1d61ec:
      iVar6 = FUN_0c280bc0(unaff_r4 + 2,&UNK_0c1d6785,
                           unaff_r4[*(short *)((int)unaff_r4 + 0x6a) * 3 + 0x1b],
                           unaff_r4[*(short *)((int)unaff_r4 + 0x6a) * 3 + 0x1b] >> 0x1f);
      if (-1 < iVar6) {
        bVar1 = *(byte *)(iVar7 + 8);
        *(byte *)(iVar8 + 0xd9) = *(byte *)(iVar7 + 7) & 0xf;
        *(undefined1 *)(iVar8 + 0xd8) = 1;
        *(byte *)(iVar8 + 0xda) = (byte)~bVar1 >> 7;
      }
    }
  }
  else {
    iVar6 = -0x8a;
  }
  return iVar6;
}



// __ci___4 @ 0xc647860  (thumb)

void __ci___4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *unaff_r10;
  int iVar8;
  undefined4 unaff_r11;
  uint uVar9;
  
  if (cRam201068f8 == '\0') {
    return;
  }
  if (cRam201068f9 == '\0') {
    unaff_r7[1] = 0;
    cRam201068f9 = '\x01';
    puVar4 = (undefined4 *)FUN_0c64678c();
    if (puVar4 != (undefined4 *)0x0) {
      uVar1 = func_0x0c597318(*puVar4);
      *unaff_r7 = uVar1;
      func_0x0c595d70(*puVar4,unaff_r7[1]);
      iRam20106918 = 0xa0;
      iVar7 = FUN_0c6467e0(*unaff_r10);
      if (iVar7 == 0) {
        iRam20106914 = 0x7c;
      }
      else {
        iRam20106914 = 0xa4;
      }
      func_0x0c596d90(*puVar4,unaff_r7[1]);
      func_0x0c596d90(puVar4[2],unaff_r7[1]);
      uVar5 = func_0x0c596478(puVar4[2]);
      uVar6 = unaff_r7[1];
      if (0 < (int)uVar5) {
        unaff_r7[1] = unaff_r4;
        do {
          uVar1 = func_0x0c597210(puVar4[2],uVar6);
          iVar7 = (int)uVar6 >> 1;
          uVar9 = uVar6 & 1;
          uVar6 = uVar6 + 1;
          func_0x0c595e38(uVar1,uVar9 * (iRam20106918 + 4),iVar7 * (iRam20106914 + 0x10));
        } while (uVar5 != uVar6);
        unaff_r4 = unaff_r7[1];
      }
      func_0x0c5964b8(*puVar4,0x10);
      func_0x0c597290(puVar4[2],2,0);
      iVar7 = func_0x0c596fa0(puVar4[2]);
      iVar7 = iVar7 + 0xc;
      func_0x0c597290(puVar4[4],2,0,iVar7);
      iVar8 = func_0x0c596490(puVar4[4],1);
      if (iVar8 == 0) {
        iVar8 = func_0x0c596fa0(puVar4[4]);
        iVar7 = iVar7 + iVar8 + 0xc;
        func_0x0c597290(puVar4[3],2,0,iVar7);
      }
      else {
        func_0x0c597290(puVar4[3],2,0,iVar7);
      }
      iVar8 = func_0x0c596fa0(puVar4[3]);
      func_0x0c597290(puVar4[5],2,0,iVar8 + 0xc + iVar7);
      func_0x0c595d70(*puVar4,*unaff_r7,0);
      *(byte *)(puVar4[2] + 0x33) = *(byte *)(puVar4[2] + 0x33) | 8;
      *(byte *)(puVar4[2] + 0x33) = *(byte *)(puVar4[2] + 0x33) | 4;
    }
    iRam201068ec = *(int *)(unaff_r7[2] + 0x3c);
    iRam201068e8 = *(int *)(unaff_r7[2] + 0x38);
    iRam201068f4 = func_0x0c597550(unaff_r4);
    iVar7 = func_0x0c597318(*unaff_r5);
    iRam201068e0 = func_0x0c5967c8(unaff_r4);
    iRam201068e4 = func_0x0c597850(unaff_r4);
    iRam201068e4 = iRam201068e4 - iVar7;
    func_0x0c5963f0(unaff_r4,unaff_r7[3]);
    iVar7 = func_0x0c596490(unaff_r4,0x40000);
    if (iVar7 == 0) {
      func_0x0c596cf0(unaff_r4,0x40000);
    }
    func_0x0c595e38(unaff_r4,iRam201068e0 + iRam201068f0,iRam201068e4);
    FUN_0c6470b8(unaff_r4,0);
  }
  iVar7 = *(int *)(unaff_r7[2] + 0x3c);
  if (iVar7 < 0x191) {
    if (0x4f < iVar7) goto LAB_0c64788a;
    uVar1 = unaff_r7[3];
    iVar7 = func_0x0c597318(uVar1);
    func_0x0c595d70(uVar1,iVar7 + -4,0);
  }
  else {
    uVar1 = unaff_r7[3];
    iVar7 = func_0x0c597318(uVar1);
    iVar8 = func_0x0c596ae8(uVar1);
    if (iVar7 < iVar8) {
      func_0x0c595d70(unaff_r7[3],iVar7 + 4,0);
      iVar7 = *(int *)(unaff_r7[2] + 0x3c);
      goto LAB_0c64788a;
    }
  }
  iVar7 = *(int *)(unaff_r7[2] + 0x3c);
LAB_0c64788a:
  func_0x0c595e38(unaff_r4,iRam201068e0 + (*(int *)(unaff_r7[2] + 0x38) - iRam201068e8) +
                           iRam201068f0,iRam201068e4 + (iVar7 - iRam201068ec));
  if ((cRam2010691c == '\0') && (iVar7 = func_0x0c596478(), 0 < iVar7)) {
    iVar8 = 0;
    do {
      uVar1 = func_0x0c597210();
      iVar2 = func_0x0c5967c8(unaff_r4);
      iVar3 = func_0x0c5967c8(uVar1);
      iVar2 = iVar2 - iVar3;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 0x28) {
        iVar2 = func_0x0c597850(unaff_r4);
        iVar3 = func_0x0c597850(uVar1);
        iVar2 = iVar2 - iVar3;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < 0x28) {
          uRam20106910 = iRam201068f4 <= iVar8;
          iRam20106908 = iVar8;
          if ((bool)uRam20106910) {
            iRam20106908 = iRam201068f4;
            iRam201068f4 = iVar8;
            iVar8 = iVar8 + 1;
          }
          iRam2010690c = iRam201068f4;
          iRam201068f4 = iVar8;
          func_0x0c595d30(unaff_r7 + 4);
          unaff_r7[0x11] = 0xf0;
          unaff_r7[0x10] = 0x41f00000;
          unaff_r7[8] = &UNK_0c646fad;
          unaff_r7[4] = unaff_r11;
          unaff_r7[0xe] = 0;
          unaff_r7[0xf] = 0xcf000000;
          unaff_r7[5] = &UNK_0c6471a5;
          func_0x0c597680(unaff_r7 + 4);
          cRam2010691c = 1;
          return;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar7 != iVar8);
  }
  return;
}



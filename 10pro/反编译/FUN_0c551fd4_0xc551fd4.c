// FUN_0c551fd4 @ 0xc551fd4  (thumb)

void FUN_0c551fd4(void)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint uVar8;
  int iVar9;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar10;
  int iVar11;
  
  FUN_0c550730();
  uVar5 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar5,0x2cbd3638);
  func_0x0c4c9188(uVar5,1,8,0x47);
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  if (unaff_r6 != 0) {
    iVar11 = 0;
    puVar10 = unaff_r7 + 1;
    iVar9 = 0;
    do {
      sVar3 = (short)iVar9;
      uVar5 = func_0x0c4c8f30();
      *puVar10 = uVar5;
      while (puVar10 = puVar10 + 1, iVar11 != 0) {
        FUN_0c3ff898(uVar5,0x2010d00c,0xb2,0);
        func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
        sVar3 = func_0x0c4c7ff0(uVar5);
        iVar11 = iVar11 + 1;
        sVar3 = sVar3 + (short)iVar9;
        iVar9 = (int)sVar3;
        if (iVar11 == 5) goto LAB_0c55206a;
        uVar5 = func_0x0c4c8f30();
        *puVar10 = uVar5;
      }
      func_0x0c4c9188(uVar5,1,0x11,0x81);
      FUN_0c3ff898(uVar5,0x2010d00c,0xb2,0);
      func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
      sVar4 = func_0x0c4c7ff0(uVar5);
      iVar11 = 1;
      iVar9 = (int)(short)(sVar4 + sVar3);
    } while( true );
  }
  iVar9 = 0;
  iVar11 = 0;
  puVar10 = unaff_r7 + 1;
  do {
    while( true ) {
      uVar5 = func_0x0c4c8f30();
      *puVar10 = uVar5;
      if (iVar11 != 0) break;
      func_0x0c4c9188(uVar5,1,0x11,0x81);
      FUN_0c3ff898(uVar5,0x2010d00c,0xb2,0);
      iVar11 = FUN_0c549228();
      func_0x0c4c8d60(uVar5,0x2cbbd668,(uint)*(byte *)(iVar11 + 3) % 0x18);
      sVar3 = func_0x0c4c7ff0(uVar5);
      iVar11 = 1;
      iVar9 = (int)(short)(sVar3 + (short)iVar9);
      puVar10 = puVar10 + 1;
    }
    FUN_0c3ff898(uVar5,0x2010d00c,0xb2,0);
    iVar6 = FUN_0c549228();
    func_0x0c4c8d60(uVar5,0x2cbbd668,((uint)*(byte *)(iVar6 + 3) + iVar11 * 6) % 0x18);
    sVar3 = func_0x0c4c7ff0(uVar5);
    iVar11 = iVar11 + 1;
    iVar9 = (int)(short)(sVar3 + (short)iVar9);
    puVar10 = puVar10 + 1;
  } while (iVar11 != 5);
LAB_0c55206a:
  puVar10 = unaff_r7 + 1;
  iVar11 = -iVar9 + 0x130;
  if (iVar11 < 0) {
    iVar11 = -iVar9 + 0x133;
  }
  do {
    uVar5 = *puVar10;
    puVar1 = puVar10 + 1;
    puVar10 = puVar10 + 1;
    func_0x0c4c8ef0(*puVar1,uVar5,0x14,iVar11 >> 2);
  } while (puVar10 != unaff_r7 + 5);
  if (unaff_r6 != 0) {
    return;
  }
  iVar9 = FUN_0c543448();
  iVar9 = FUN_0c543ee8(iVar9 + 0x198e);
  iVar11 = FUN_0c98a9e0();
  func_0x0c4c83f0(iVar11,&UNK_0c610bed,4);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  uVar5 = FUN_0c98e00c(iVar11,*unaff_r7,1);
  *(undefined4 *)(iVar11 + 0x18) = uVar5;
  FUN_0c98e1a4(iVar11,uVar5,1);
  if ((unaff_r4 == 0) || (iVar9 == 0)) {
    FUN_0c130d20(3,0x2cbd367c,0x2cbd366c,0x2cd35ef4);
  }
  else {
    sVar3 = *(short *)(iVar9 + 0x3da);
    iVar6 = iVar9;
    sVar4 = sVar3;
    do {
      sVar2 = *(short *)(iVar6 + 0x3da);
      iVar6 = iVar6 + 0x30;
      if (sVar3 < sVar2) {
        sVar3 = sVar2;
      }
      if (sVar2 <= sVar4) {
        sVar4 = sVar2;
      }
    } while (iVar6 != iVar9 + 0x450);
    FUN_0c98abcc(iVar11,1);
    func_0x0c4c8628(iVar11,0x137,0x3c);
    func_0x0c4c8ef0(iVar11);
    func_0x0c4c83f8(iVar11,0);
    FUN_0c98a9fc(iVar11,1);
    FUN_0c98ad0c(iVar11,5,0);
    func_0x0c4c8fa8(iVar11,0);
    FUN_0c98abcc(iVar11,2,0,0x17);
    func_0x0c4c8f10(iVar11,4,0x50000);
    func_0x0c4c8530(iVar11,4,0x20000);
    func_0x0c4c82d0(iVar11,4,0x20000);
    FUN_0c98aad8(iVar11,0x17);
    func_0x0c4c80a0(iVar11,8,0);
    func_0x0c4c93c0(iVar11,8,0);
    func_0x0c4c89c0(iVar11,10,0);
    func_0x0c4c7c60(iVar11,10,0);
  }
  uVar8 = 0;
  uVar5 = *(undefined4 *)(iVar11 + 0x18);
  do {
    uVar7 = uVar8 & 0xffff;
    uVar8 = uVar8 + 1;
    FUN_0c98e370(iVar11,uVar5,uVar7,(int)*(short *)(iVar9 + 0x3da));
    iVar9 = iVar9 + 0x30;
  } while (uVar8 != 0x17);
  return;
}



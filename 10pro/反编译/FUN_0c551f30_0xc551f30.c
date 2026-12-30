// FUN_0c551f30 @ 0xc551f30  (thumb)

void FUN_0c551f30(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cbd3120,0x2cd35f08);
  func_0x0c4c9570();
  func_0x0c4c9570();
  func_0x0c4c9570();
  func_0x0c4c9570();
  func_0x0c4c9570();
  func_0x0c4c9570();
  FUN_0c548f60(0,4);
  func_0x0c4c8628();
  FUN_0c550c1c();
  bVar3 = FUN_0c545044();
  func_0x0c4c83f0();
  if ((*(int *)(param_1 + 4) == 0x2897) && (cRam2011b51e != '\0')) {
    iVar6 = func_0x0c4c81d8();
    if (iVar6 != 0) {
      func_0x0c4c8a30();
    }
    FUN_0c550730();
    uVar7 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar7,0x2cbd3638);
    func_0x0c4c9188(uVar7,1,8,0x47);
    in_stack_0000000c = 0;
    in_stack_00000010 = 0;
    in_stack_00000014 = 0;
    in_stack_00000018 = 0;
    in_stack_0000001c = 0;
    if ((bVar3 ^ 1) != 0) {
      iVar6 = 0;
      puVar12 = &stack0x0000000c;
      iVar11 = 0;
      do {
        sVar4 = (short)iVar11;
        uVar7 = func_0x0c4c8f30();
        *puVar12 = uVar7;
        while (puVar12 = puVar12 + 1, iVar6 != 0) {
          FUN_0c3ff898(uVar7,0x2010d00c,0xb2,0);
          func_0x0c4c8d60(uVar7,0x2cb417c4,0x2cb2de68);
          sVar4 = func_0x0c4c7ff0(uVar7);
          iVar6 = iVar6 + 1;
          sVar4 = sVar4 + (short)iVar11;
          iVar11 = (int)sVar4;
          if (iVar6 == 5) goto LAB_0c55206a;
          uVar7 = func_0x0c4c8f30();
          *puVar12 = uVar7;
        }
        func_0x0c4c9188(uVar7,1,0x11,0x81);
        FUN_0c3ff898(uVar7,0x2010d00c,0xb2,0);
        func_0x0c4c8d60(uVar7,0x2cb417c4,0x2cb2de68);
        sVar5 = func_0x0c4c7ff0(uVar7);
        iVar6 = 1;
        iVar11 = (int)(short)(sVar5 + sVar4);
      } while( true );
    }
    iVar11 = 0;
    iVar6 = 0;
    puVar12 = &stack0x0000000c;
    do {
      while( true ) {
        uVar7 = func_0x0c4c8f30();
        *puVar12 = uVar7;
        if (iVar6 != 0) break;
        func_0x0c4c9188(uVar7,1,0x11,0x81);
        FUN_0c3ff898(uVar7,0x2010d00c,0xb2,0);
        iVar6 = FUN_0c549228();
        func_0x0c4c8d60(uVar7,0x2cbbd668,(uint)*(byte *)(iVar6 + 3) % 0x18);
        sVar4 = func_0x0c4c7ff0(uVar7);
        iVar6 = 1;
        iVar11 = (int)(short)(sVar4 + (short)iVar11);
        puVar12 = puVar12 + 1;
      }
      FUN_0c3ff898(uVar7,0x2010d00c,0xb2,0);
      iVar8 = FUN_0c549228();
      func_0x0c4c8d60(uVar7,0x2cbbd668,((uint)*(byte *)(iVar8 + 3) + iVar6 * 6) % 0x18);
      sVar4 = func_0x0c4c7ff0(uVar7);
      iVar6 = iVar6 + 1;
      iVar11 = (int)(short)(sVar4 + (short)iVar11);
      puVar12 = puVar12 + 1;
    } while (iVar6 != 5);
LAB_0c55206a:
    puVar12 = &stack0x0000000c;
    iVar6 = -iVar11 + 0x130;
    if (iVar6 < 0) {
      iVar6 = -iVar11 + 0x133;
    }
    do {
      uVar7 = *puVar12;
      puVar1 = puVar12 + 1;
      puVar12 = puVar12 + 1;
      func_0x0c4c8ef0(*puVar1,uVar7,0x14,iVar6 >> 2);
    } while (puVar12 != &stack0x0000001c);
    if ((bVar3 ^ 1) == 0) {
      iVar6 = FUN_0c543448();
      iVar6 = FUN_0c543ee8(iVar6 + 0x198e);
      iVar11 = FUN_0c98a9e0();
      func_0x0c4c83f0(iVar11,&UNK_0c610bed,4,0);
      uVar7 = FUN_0c98e00c(iVar11,0xffffff,1);
      *(undefined4 *)(iVar11 + 0x18) = uVar7;
      FUN_0c98e1a4(iVar11,uVar7,1);
      if ((unaff_r4 == 0) || (iVar6 == 0)) {
        FUN_0c130d20(3,0x2cbd367c,0x2cbd366c,0x2cd35ef4);
      }
      else {
        sVar4 = *(short *)(iVar6 + 0x3da);
        iVar8 = iVar6;
        sVar5 = sVar4;
        do {
          sVar2 = *(short *)(iVar8 + 0x3da);
          iVar8 = iVar8 + 0x30;
          if (sVar4 < sVar2) {
            sVar4 = sVar2;
          }
          if (sVar2 <= sVar5) {
            sVar5 = sVar2;
          }
        } while (iVar8 != iVar6 + 0x450);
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
      uVar10 = 0;
      uVar7 = *(undefined4 *)(iVar11 + 0x18);
      do {
        uVar9 = uVar10 & 0xffff;
        uVar10 = uVar10 + 1;
        FUN_0c98e370(iVar11,uVar7,uVar9,(int)*(short *)(iVar6 + 0x3da));
        iVar6 = iVar6 + 0x30;
      } while (uVar10 != 0x17);
      return;
    }
  }
  return;
}



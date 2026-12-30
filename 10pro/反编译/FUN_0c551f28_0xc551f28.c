// FUN_0c551f28 @ 0xc551f28  (thumb)

void FUN_0c551f28(int param_1,int param_2)

{
  undefined4 *puVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 auStack_3c [6];
  
  FUN_0c130d20(6,0x2cb8e960,0x2cbd3120,0x2cd35f08);
  func_0x0c4c9570(param_2,&UNK_0c610bed);
  func_0x0c4c9570(param_2,&UNK_0c610acd);
  func_0x0c4c9570(param_2,&UNK_0c610bbd);
  func_0x0c4c9570(param_2,&UNK_0c610b8d);
  func_0x0c4c9570(param_2,&UNK_0c610b5d);
  func_0x0c4c9570(param_2,&UNK_0c610afd);
  FUN_0c548f60(0,4);
  func_0x0c4c8628(param_2,0x150,0x9c);
  FUN_0c550c1c();
  bVar3 = FUN_0c545044();
  bVar3 = bVar3 ^ 1;
  puVar9 = &UNK_0c610afd;
  if (bVar3 == 0) {
    puVar9 = &UNK_0c610bed;
  }
  func_0x0c4c83f0(param_2,puVar9,4,0);
  if ((*(int *)(param_1 + 4) == 0x2897) && (cRam2011b51e != '\0')) {
    iVar6 = func_0x0c4c81d8(param_2);
    if (iVar6 != 0) {
      func_0x0c4c8a30(param_2);
    }
    FUN_0c550730(param_2,*(undefined4 *)(param_1 + 4));
    uVar7 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar7,0x2cbd3638);
    func_0x0c4c9188(uVar7,1,8,0x47);
    auStack_3c[0] = 0;
    auStack_3c[1] = 0;
    auStack_3c[2] = 0;
    auStack_3c[3] = 0;
    auStack_3c[4] = 0;
    if (bVar3 != 0) {
      iVar6 = 0;
      puVar13 = auStack_3c;
      iVar12 = 0;
      do {
        sVar4 = (short)iVar12;
        uVar7 = func_0x0c4c8f30(param_2);
        *puVar13 = uVar7;
        while (puVar13 = puVar13 + 1, iVar6 != 0) {
          FUN_0c3ff898(uVar7,0x2010d00c,0xb2,0);
          func_0x0c4c8d60(uVar7,0x2cb417c4,0x2cb2de68);
          sVar4 = func_0x0c4c7ff0(uVar7);
          iVar6 = iVar6 + 1;
          sVar4 = sVar4 + (short)iVar12;
          iVar12 = (int)sVar4;
          if (iVar6 == 5) goto LAB_0c55206a;
          uVar7 = func_0x0c4c8f30(param_2);
          *puVar13 = uVar7;
        }
        func_0x0c4c9188(uVar7,1,0x11,0x81);
        FUN_0c3ff898(uVar7,0x2010d00c,0xb2,0);
        func_0x0c4c8d60(uVar7,0x2cb417c4,0x2cb2de68);
        sVar5 = func_0x0c4c7ff0(uVar7);
        iVar6 = 1;
        iVar12 = (int)(short)(sVar5 + sVar4);
      } while( true );
    }
    iVar12 = 0;
    iVar6 = 0;
    puVar13 = auStack_3c;
    do {
      while( true ) {
        uVar7 = func_0x0c4c8f30(param_2);
        *puVar13 = uVar7;
        if (iVar6 != 0) break;
        func_0x0c4c9188(uVar7,1,0x11,0x81);
        FUN_0c3ff898(uVar7,0x2010d00c,0xb2,0);
        iVar6 = FUN_0c549228();
        func_0x0c4c8d60(uVar7,0x2cbbd668,(uint)*(byte *)(iVar6 + 3) % 0x18);
        sVar4 = func_0x0c4c7ff0(uVar7);
        iVar6 = 1;
        iVar12 = (int)(short)(sVar4 + (short)iVar12);
        puVar13 = puVar13 + 1;
      }
      FUN_0c3ff898(uVar7,0x2010d00c,0xb2,0);
      iVar8 = FUN_0c549228();
      func_0x0c4c8d60(uVar7,0x2cbbd668,((uint)*(byte *)(iVar8 + 3) + iVar6 * 6) % 0x18);
      sVar4 = func_0x0c4c7ff0(uVar7);
      iVar6 = iVar6 + 1;
      iVar12 = (int)(short)(sVar4 + (short)iVar12);
      puVar13 = puVar13 + 1;
    } while (iVar6 != 5);
LAB_0c55206a:
    puVar13 = auStack_3c;
    iVar6 = -iVar12 + 0x130;
    if (iVar6 < 0) {
      iVar6 = -iVar12 + 0x133;
    }
    do {
      uVar7 = *puVar13;
      puVar1 = puVar13 + 1;
      puVar13 = puVar13 + 1;
      func_0x0c4c8ef0(*puVar1,uVar7,0x14,iVar6 >> 2,0);
    } while (puVar13 != auStack_3c + 4);
    if (bVar3 == 0) {
      iVar6 = FUN_0c543448();
      iVar6 = FUN_0c543ee8(iVar6 + 0x198e);
      iVar12 = FUN_0c98a9e0(param_2);
      func_0x0c4c83f0(iVar12,&UNK_0c610bed,4,0);
      uVar7 = FUN_0c98e00c(iVar12,0xffffff,1);
      *(undefined4 *)(iVar12 + 0x18) = uVar7;
      FUN_0c98e1a4(iVar12,uVar7,1);
      if ((param_2 == 0) || (iVar6 == 0)) {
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
        FUN_0c98abcc(iVar12,1);
        func_0x0c4c8628(iVar12,0x137,0x3c);
        func_0x0c4c8ef0(iVar12,param_2,2,0,0x48);
        func_0x0c4c83f8(iVar12,0);
        FUN_0c98a9fc(iVar12,1);
        FUN_0c98ad0c(iVar12,5,0);
        func_0x0c4c8fa8(iVar12,0);
        FUN_0c98abcc(iVar12,2,0,0x17);
        func_0x0c4c8f10(iVar12,4,0x50000);
        func_0x0c4c8530(iVar12,4,0x20000);
        func_0x0c4c82d0(iVar12,4,0x20000);
        FUN_0c98aad8(iVar12,0x17);
        func_0x0c4c80a0(iVar12,8,0);
        func_0x0c4c93c0(iVar12,8,0);
        func_0x0c4c89c0(iVar12,10,0);
        func_0x0c4c7c60(iVar12,10,0);
      }
      uVar11 = 0;
      uVar7 = *(undefined4 *)(iVar12 + 0x18);
      do {
        uVar10 = uVar11 & 0xffff;
        uVar11 = uVar11 + 1;
        FUN_0c98e370(iVar12,uVar7,uVar10,(int)*(short *)(iVar6 + 0x3da));
        iVar6 = iVar6 + 0x30;
      } while (uVar11 != 0x17);
      return;
    }
  }
  return;
}



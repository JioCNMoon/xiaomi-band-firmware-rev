// system_set_state @ 0xc1e1fe8  (thumb)

void system_set_state(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  short *psVar12;
  ushort uVar13;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  undefined1 auStack_2c [11];
  byte bStack_21;
  
  iVar3 = func_0x0c1c098c(0x2c6834f0);
  if (iVar3 == 1) {
    iVar3 = *param_2;
    bVar7 = *(byte *)(param_2 + 2) & 0x7f;
    if (bVar7 == 0x14) {
      iVar3 = func_0x0c1ba780(iVar3,0);
      if (*(short *)param_2[4] < iVar3) {
        *(short *)param_2[4] = (short)iVar3;
      }
    }
    else if (bVar7 == 0x2e) {
      if ((*(ushort *)(iVar3 + 0x28) != 0) && (iVar5 = *(int *)(iVar3 + 0x24), iVar5 != 0)) {
        uVar8 = 0;
        psVar12 = (short *)param_2[4];
        sVar11 = 0;
        sVar10 = 0;
        do {
          sVar1 = *(short *)(iVar5 + uVar8 * 4);
          if (sVar10 < sVar1) {
            sVar10 = sVar1;
          }
          sVar1 = *(short *)(iVar5 + 2 + uVar8 * 4);
          uVar8 = uVar8 + 1;
          if (sVar11 < sVar1) {
            sVar11 = sVar1;
          }
        } while ((uVar8 & 0xffff) < (uint)*(ushort *)(iVar3 + 0x28));
        sVar1 = func_0x0c1ba780(iVar3,0);
        *psVar12 = sVar10 + sVar1;
        psVar12[1] = sVar11 + sVar1;
      }
    }
    else if (((bVar7 == 0x16) && (uVar4 = func_0x0c1c12d0(param_2), *(short *)(iVar3 + 0x28) != 0))
            && (*(int *)(iVar3 + 0x24) != 0)) {
      func_0x0c1ba580(&sStack_34,iVar3 + 0x14);
      sVar2 = func_0x0c1bbcc8(iVar3);
      uVar13 = 0;
      sVar1 = func_0x0c1bbd02(iVar3);
      sVar10 = *(short *)(iVar3 + 0x1a);
      sVar11 = *(short *)(iVar3 + 0x16);
      sVar1 = sStack_32 - sVar1;
      func_0x0c1c3e60(auStack_2c);
      func_0x0c1bac18(iVar3,0,auStack_2c);
      sVar10 = ((sVar10 + 1) - sVar11) + sVar1;
      while (uVar8 = (uint)uVar13, (int)uVar8 < (int)(*(ushort *)(iVar3 + 0x28) - 1)) {
        iVar5 = *(int *)(iVar3 + 0x24);
        uVar13 = uVar13 + 1;
        sStack_3c = *(short *)(iVar5 + uVar8 * 4) + (sStack_34 - sVar2);
        iVar9 = uVar8 * 4 + 4;
        iVar6 = iVar5 + iVar9;
        sStack_38 = *(short *)(iVar5 + iVar9) + (sStack_34 - sVar2);
        sStack_3a = *(short *)(iVar5 + uVar8 * 4 + 2);
        if ((int)((uint)*(byte *)(iVar3 + 0x2a) << 0x1f) < 0) {
          sStack_3a = sVar10 - sStack_3a;
          sStack_36 = sVar10 - *(short *)(iVar6 + 2);
        }
        else {
          sStack_3a = sStack_3a + sVar1;
          sStack_36 = *(short *)(iVar6 + 2) + sVar1;
        }
        func_0x0c1c1904(uVar4,auStack_2c,&sStack_3c,&sStack_38);
        bStack_21 = bStack_21 & 0xfb;
      }
    }
  }
  return;
}



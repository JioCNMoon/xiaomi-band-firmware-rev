// wdt_cb @ 0xc1e3636  (thumb)

void wdt_cb(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  undefined4 uVar14;
  int iVar15;
  ushort uStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  iVar8 = func_0x0c1ba7f6(param_1,0);
  sVar2 = func_0x0c1ba810(param_1,0);
  uVar14 = *(undefined4 *)(param_1 + 0x44);
  iVar15 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
  iVar9 = func_0x0c1d72f0(iVar15,uVar14);
  uVar10 = func_0x0c1d71dc(iVar15 + iVar9,0);
  sVar1 = *(short *)(iVar8 + 8);
  uVar12 = uVar10;
  if ((uVar10 < 0xe) && ((0x2401U >> (uVar10 & 0xff) & 1) != 0)) {
    uVar12 = 0x20;
  }
  sVar3 = func_0x0c1d2984(iVar8,uVar12,0);
  check_current_language_id(*(undefined4 *)(param_1 + 0x24),uVar14,&uStack_3c);
  iVar11 = func_0x0c44f1bc(*(undefined4 *)(param_1 + 0x24));
  if ((((int)*(short *)(*(int *)(param_1 + 0x24) + 0x18) <
        (int)(short)uStack_3c + (int)*(short *)(*(int *)(param_1 + 0x24) + 0x14) + (int)sVar3) &&
      (uVar13 = *(byte *)(param_1 + 0x60) & 8, (*(byte *)(param_1 + 0x60) & 8) == 0)) &&
     (iVar11 != 3)) {
    sStack_3a = sVar2 + sStack_3a + sVar1;
    uStack_3c = uVar13;
    if (uVar10 == 0) {
      uVar12 = 0x20;
    }
    else {
      iVar11 = func_0x0c1d7122(iVar15 + iVar9);
      iVar9 = iVar9 + iVar11;
      uVar12 = func_0x0c1d71dc(iVar15 + iVar9,uVar13);
      if ((uVar12 < 0xe) && ((0x2401U >> (uVar12 & 0xff) & 1) != 0)) {
        uVar12 = 0x20;
      }
    }
    sVar3 = func_0x0c1d2984(iVar8,uVar12,0);
  }
  *(int *)(param_1 + 0x50) = iVar9;
  sVar2 = func_0x0c1ba6ac(param_1,0x70000);
  sVar4 = func_0x0c1ba18c(param_1,0x70000);
  sVar5 = func_0x0c1ba19a(param_1,0x70000);
  sVar6 = func_0x0c1ba2b8(param_1,0x70000);
  sVar7 = func_0x0c1ba2c6(param_1,0x70000);
  sStack_30 = uStack_3c - (sVar6 + sVar2);
  sStack_2e = sStack_3a - (sVar4 + sVar2);
  sStack_2c = (uStack_3c - 1) + sVar2 + sVar7 + sVar3;
  iVar8 = param_1 + 0x48;
  sStack_2a = sVar2 + sVar1 + sStack_3a + -1 + sVar5;
  func_0x0c1ba580(&sStack_38,iVar8);
  sVar1 = *(short *)(*(int *)(param_1 + 0x24) + 0x14);
  sStack_38 = sStack_38 + sVar1;
  sVar2 = *(short *)(*(int *)(param_1 + 0x24) + 0x16);
  sStack_36 = sStack_36 + sVar2;
  sStack_34 = sVar1 + sStack_34;
  sStack_32 = sVar2 + sStack_32;
  func_0x0c1bb34e(param_1,&sStack_38);
  func_0x0c1ba580(iVar8,&sStack_30);
  func_0x0c1ba580(&sStack_38,iVar8);
  sVar1 = *(short *)(*(int *)(param_1 + 0x24) + 0x14);
  sStack_38 = sStack_38 + sVar1;
  sVar2 = *(short *)(*(int *)(param_1 + 0x24) + 0x16);
  sStack_36 = sStack_36 + sVar2;
  sStack_34 = sVar1 + sStack_34;
  sStack_32 = sVar2 + sStack_32;
  func_0x0c1bb34e(param_1,&sStack_38);
  return;
}



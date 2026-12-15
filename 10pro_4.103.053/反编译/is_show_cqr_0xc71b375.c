// is_show_cqr @ 0xc71b375  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_show_cqr(int param_1)

{
  int *piVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined2 uStack_56;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar7 = _DAT_0c71b660;
  func_0x0ca4ef40(6,0,_DAT_0c71b668,_DAT_0c71b664,_DAT_0c71b660);
  puVar2 = _DAT_0c71b670;
  uVar8 = _DAT_0c71b660;
  if (*(int *)(param_1 + 0x118) == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c71b6a8,_DAT_0c71b664,uVar7);
    return;
  }
  uVar11 = 0;
  bVar5 = *(byte *)(*(int *)(param_1 + 0x114) + 0x10);
  uVar9 = (uint)bVar5;
  iVar10 = *(int *)(*(int *)(param_1 + 0x114) + 0x14);
  *_DAT_0c71b66c = 0;
  uVar13 = uVar9;
  func_0x0ca4ef40(6,0,_DAT_0c71b674,_DAT_0c71b664,uVar8,uVar9);
  iVar6 = *(int *)(puVar2 + 2);
  if (iVar6 != 0) {
    if (*puVar2 != 0) {
      do {
        func_0x0c596b38(*(undefined4 *)(iVar6 + uVar11 * 0xc));
        uVar11 = uVar11 + 1 & 0xff;
        iVar6 = *(int *)(puVar2 + 2);
      } while (uVar11 < *puVar2);
    }
    func_0x0c596b38();
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = 0;
  }
  iVar6 = func_0x0c596660(uVar9 * 0xc);
  *puVar2 = (ushort)bVar5;
  *(int *)(puVar2 + 2) = iVar6;
  if (iVar6 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c71b6b0,_DAT_0c71b664,_DAT_0c71b660,uVar13);
  }
  else {
    iVar12 = 0;
    func_0x0c596e18(iVar6,0,uVar9 * 0xc);
    piVar1 = _DAT_0c71b6b4;
    *_DAT_0c71b678 = 0;
    puVar3 = _DAT_0c71b67c;
    *piVar1 = 1;
    *puVar3 = 0;
    uVar7 = _DAT_0c71b660;
    if (uVar9 == 0) {
      func_0x0ca4ef40(6,0,_DAT_0c71b684,_DAT_0c71b664,_DAT_0c71b660,1);
      func_0x0ca4ef40(3,0,_DAT_0c71b6ac,_DAT_0c71b664,uVar7);
      return;
    }
    uVar13 = 0;
    do {
      while( true ) {
        bVar5 = func_0x0c5975d8(*(undefined4 *)(iVar10 + iVar12));
        iVar14 = bVar5 + 1;
        iVar15 = *(int *)(puVar2 + 2);
        uVar7 = func_0x0c596660(iVar14);
        iVar6 = *(int *)(puVar2 + 2);
        *(undefined4 *)(iVar15 + iVar12) = uVar7;
        uVar4 = _DAT_0c71b684;
        uVar8 = _DAT_0c71b664;
        uVar7 = _DAT_0c71b660;
        if (*(int *)(iVar6 + iVar12) == 0) {
          iVar6 = *piVar1;
          *puVar2 = (ushort)uVar13 & 0xff;
          func_0x0ca4ef40(6,0,uVar4,uVar8,uVar7,iVar6);
          goto LAB_0c71b50c;
        }
        func_0x0c596e18(*(int *)(iVar6 + iVar12),0,iVar14);
        func_0x0c595e30(*(undefined4 *)(*(int *)(puVar2 + 2) + iVar12),
                        *(undefined4 *)(iVar10 + iVar12),(uint)bVar5);
        uVar7 = *(undefined4 *)(*(int *)(puVar2 + 2) + iVar12);
        uVar16 = func_0x0ca284b8(uVar7,0x401);
        iVar6 = (int)uVar16;
        if (iVar6 < 0) {
          func_0x0ca4ef40(3,0,_DAT_0c71b6a4,_DAT_0c71b664,_DAT_0c71b6a0,uVar7);
          iVar14 = 0;
        }
        else {
          iVar14 = func_0x0ca27eb8(iVar6,(int)((ulonglong)uVar16 >> 0x20),0,0,2);
          func_0x0ca2661c(iVar6);
        }
        *piVar1 = *piVar1 + iVar14;
        iVar6 = *(int *)(puVar2 + 2);
        *(undefined1 *)(iVar6 + iVar12 + 4) = 0;
        uVar7 = *(undefined4 *)(iVar6 + iVar12);
        uVar16 = func_0x0ca284b8(uVar7,0x401);
        iVar6 = (int)uVar16;
        if (iVar6 < 0) break;
        uVar8 = func_0x0ca27eb8(iVar6,(int)((ulonglong)uVar16 >> 0x20),0,0,2);
        func_0x0ca2661c(iVar6);
        func_0x0ca4ef40(6,0,_DAT_0c71b680,_DAT_0c71b664,_DAT_0c71b660,uVar13,uVar7,uVar8);
        uVar13 = uVar13 + 1;
        iVar12 = iVar12 + 0xc;
        if (uVar9 <= (uVar13 & 0xff)) goto LAB_0c71b4f6;
      }
      func_0x0ca4ef40(3,0,_DAT_0c71b6a4,_DAT_0c71b664,_DAT_0c71b6a0,uVar7);
      uVar8 = 0;
      func_0x0ca4ef40(6,0,_DAT_0c71b680,_DAT_0c71b664,_DAT_0c71b660,uVar13,uVar7,0);
      uVar13 = uVar13 + 1;
      iVar12 = iVar12 + 0xc;
    } while ((uVar13 & 0xff) < uVar9);
LAB_0c71b4f6:
    func_0x0ca4ef40(6,0,_DAT_0c71b684,_DAT_0c71b664,_DAT_0c71b660,*piVar1,uVar7,uVar8);
LAB_0c71b50c:
    piVar1 = _DAT_0c71b66c;
    uVar7 = func_0x0c8ee7a8(*(undefined4 *)(*(int *)(puVar2 + 2) + *_DAT_0c71b66c * 0xc),0,5,0,1,0,0
                           );
    func_0x0ca4ef40(6,0,_DAT_0c71b68c,_DAT_0c71b664,_DAT_0c71b688,uVar7);
    func_0x0c596e18(auStack_54,0,0x2c);
    uStack_48 = _DAT_0c71b690;
    uStack_44 = _DAT_0c71b694;
    (**(code **)(_DAT_0c71b698 + 4))(auStack_54);
    func_0x0ca4ef40(6,0,_DAT_0c71b69c,_DAT_0c71b664,_DAT_0c71b660,
                    *(undefined4 *)(*(int *)(puVar2 + 2) + *piVar1 * 0xc));
    uStack_56 = 0;
    func_0x0c71d1ac(2,&uStack_56);
    *piVar1 = *piVar1 + 1;
  }
  return;
}



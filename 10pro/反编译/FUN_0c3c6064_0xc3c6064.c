// FUN_0c3c6064 @ 0xc3c6064  (thumb)

void FUN_0c3c6064(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  byte *pbVar8;
  byte *pbVar9;
  
  iVar7 = unaff_r7 * 0x10;
  iVar6 = unaff_r7 * 0x200;
  pbVar8 = (byte *)(param_3 * 2);
  if (((*(short *)(param_1 + 0xb0) == 3) && (*(int *)(param_2 + 0x20) != 0)) &&
     (*(int *)(param_2 + 0x24) != 0)) {
    func_0x0c4c8980(pbVar8,0,0xcc);
    iVar2 = FUN_0c110a98(0x2cb7bc5c,0x401);
    if (iVar2 < 0) {
      func_0x0c4c8980(pbVar8,0,0xcc);
      FUN_0c1245bc();
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c1306fc(*puVar4);
      FUN_0c130d20(3,0x2cb7bcd8,0x2cb7bbbc,0x2cb7bc8c);
    }
    else {
      iVar3 = FUN_0c11129c(iVar2,pbVar8);
      if (iVar3 != 0xcc) {
        func_0x0c4c8980(pbVar8,0,0xcc);
        FUN_0c1245bc();
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c1306fc(*puVar4);
        FUN_0c130d20(3,0x2cb7bcf0,0x2cb7bbbc,0x2cb7bc8c);
      }
      FUN_0c0f9e48(iVar2);
      FUN_0c130d20(6,0x2cb7bd08,0x2cb7bbbc,0x2cb7bc8c);
      FUN_0c130d20(6,0x2cb7bd1c,0x2cb7bbbc,*pbVar8);
      if (*pbVar8 != 0) {
        iVar2 = 0;
        pbVar9 = pbVar8;
        do {
          pbVar9 = pbVar9 + 4;
          FUN_0c67ddfc(*(undefined4 *)pbVar9);
          FUN_0c130d20(6,0x2cb7bd38,0x2cb7bbbc);
          iVar2 = iVar2 + 1;
        } while ((int)(iVar2 + (uint)*pbVar8 * -5) < 0 != SBORROW4(iVar2,(uint)*pbVar8 * 5));
      }
    }
    FUN_0c67ddfc((float)*(uint *)(iVar7 + 0x20));
    FUN_0c130d20(6,0x2cb7c240,0x2cb7bbbc);
    iVar2 = FUN_0c6aa81c((float)*(uint *)(iVar7 + 0x20),*(undefined4 *)(iVar6 + 0xb8),pbVar8,
                         *(undefined4 *)(iVar7 + 0x24),*(undefined4 *)(iVar6 + 0xb4),0);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cb7c280,0x2cb7bbbc,0);
    }
    else {
      FUN_0c130d20(3,0x2cb7c26c,0x2cb7bbbc,iVar2);
    }
  }
  if (*(char *)(iVar6 + 0x58) == '\x04') {
    *(undefined4 *)(iVar6 + 0x1c8) = *(undefined4 *)(iVar6 + 0x148);
    *(undefined4 *)(iVar6 + 0x1cc) = *(undefined4 *)(iVar6 + 0x14c);
    *(undefined4 *)(iVar6 + 0x1d0) = *(undefined4 *)(iVar6 + 0x150);
    *(undefined4 *)(iVar6 + 0x1d4) = *(undefined4 *)(iVar6 + 0x154);
    *(undefined4 *)(iVar6 + 0x1d8) = *(undefined4 *)(iVar6 + 0x158);
    *(undefined4 *)(iVar6 + 0x1dc) = *(undefined4 *)(iVar6 + 0x15c);
    *(undefined4 *)(iVar6 + 0x1e0) = *(undefined4 *)(iVar6 + 0x160);
    *(undefined4 *)(iVar6 + 0x1e4) = *(undefined4 *)(iVar6 + 0x164);
    *(undefined4 *)(iVar6 + 0x1e8) = *(undefined4 *)(iVar6 + 0x168);
    *(undefined4 *)(iVar6 + 0x1ec) = *(undefined4 *)(iVar6 + 0x16c);
    *(undefined4 *)(iVar6 + 0x1f0) = *(undefined4 *)(iVar6 + 0x170);
    *(undefined4 *)(iVar6 + 500) = *(undefined4 *)(iVar6 + 0x174);
    *(undefined4 *)(iVar6 + 0x1f8) = *(undefined4 *)(iVar6 + 0x178);
    *(undefined4 *)(iVar6 + 0x1fc) = *(undefined4 *)(iVar6 + 0x17c);
    *(undefined4 *)(iVar6 + 0x200) = *(undefined4 *)(iVar6 + 0x180);
    *(undefined4 *)(iVar6 + 0x204) = *(undefined4 *)(iVar6 + 0x184);
    FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x1f8));
    FUN_0c67ddfc(*(undefined4 *)(iVar6 + 500));
    FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x1ec));
    FUN_0c130d20(6,0x2cb7c298,0x2cb7bbbc);
  }
  if (*(int *)(iVar6 + 0x20) != 0) {
    FUN_0c6a9610(*(int *)(iVar6 + 0x20),*(undefined2 *)(iVar6 + 0xb0),4);
    FUN_0c6a9a9c(*(undefined4 *)(iVar6 + 0x20));
    *(undefined4 *)(iVar6 + 0x20) = 0;
  }
  if (*(char *)(iVar6 + 0x106) != '\0') {
    FUN_0c360e74(iVar6,0x2ccf2e3c,1,0);
  }
  FUN_0c130d20(6,0x2cb7bf78,0x2cb7bbbc,*(undefined1 *)(iVar7 + 0x18));
  if ((*(char *)(iVar7 + 0x18) != '\a') && (*(int *)(iVar6 + 0x24) != 0)) {
    FUN_0c6aee7c(*(int *)(iVar6 + 0x24),0);
    FUN_0c6aef38(*(undefined4 *)(iVar6 + 0x24));
    *(undefined4 *)(iVar6 + 0x24) = 0;
  }
  uVar5 = (uint)*(ushort *)(iVar6 + 0xb0);
  if (uVar5 < 0x16) {
    if ((uVar5 == 0) || (-1 < (int)((0x208476U >> (uVar5 & 0xff)) << 0x1f))) goto LAB_0c3c60f2;
LAB_0c3c6332:
    *(undefined1 *)(iVar6 + 0x104) = 1;
  }
  else {
    if ((uVar5 == 0xd0) || (uVar5 - 0x2c4 < 3)) goto LAB_0c3c6332;
LAB_0c3c60f2:
    if (*(char *)(iVar6 + 0x104) == '\0') goto LAB_0c3c60fc;
  }
  uVar1 = FUN_0c36f2f0(uVar5);
  FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(iVar6 + 0xb0));
  FUN_0c360e74(iVar6,0x2cd464cc,0,uVar1);
  if (*(int *)(iVar6 + 0x50) == 0) {
    uVar5 = (uint)*(ushort *)(iVar6 + 0xb0);
  }
  else {
    hh_mode_state(iVar6);
    uVar5 = (uint)*(ushort *)(iVar6 + 0xb0);
    *(undefined4 *)(iVar6 + 0x50) = 0;
    *(undefined1 *)(iVar6 + 0x59) = 0;
  }
LAB_0c3c60fc:
  FUN_0c130d20(7,0x2cb7c2b8,0x2cb7bbbc,uVar5);
  return;
}



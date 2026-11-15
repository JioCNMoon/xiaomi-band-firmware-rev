// offsetX @ 0xc331d88  (thumb)

void offsetX(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = *(int *)(param_1 + 8);
  if ((*(uint *)(iVar7 + 0x20) & 0x40) == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  iVar8 = *(int *)(iVar7 + 4);
  iVar5 = FUN_0c331aa6(uVar4,7);
  if (*(int *)(iVar7 + 0x20) << 0x18 < 0) {
    func_0x0c4349c0(iVar5 + 1,0,6);
    bVar6 = *(byte *)(param_1 + 0xd) & 0x20;
  }
  else {
    cVar1 = *(char *)(*piRam200d4e84 + 0x2c);
    *(char *)(iVar5 + 1) = cVar1;
    *(bool *)(iVar5 + 2) = (*(byte *)(*(int *)(iVar7 + 0xc) + 0x13) & 0x30) != 0;
    bVar6 = *(byte *)(param_1 + 0xd);
    if ((int)((uint)bVar6 << 0x1c) < 0) {
      bVar9 = (*(byte *)(*(int *)(iVar7 + 0xc) + 0x13) & 0x30) == 0x10;
      if (bVar9) {
        bVar6 = bVar6 & 0xf7;
      }
      if (bVar9) {
        *(byte *)(param_1 + 0xd) = bVar6;
      }
    }
    bVar6 = *(byte *)(param_1 + 0xd);
    *(byte *)(iVar5 + 3) = bVar6;
    if (((-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) || (cVar1 != '\x03')) ||
       (*(char *)(iVar5 + 2) != '\0')) goto LAB_0c331dfc;
    bVar6 = bVar6 & 0xfb;
  }
  *(byte *)(iVar5 + 3) = bVar6;
LAB_0c331dfc:
  if ((*(byte *)(param_1 + 0xc) & 0x22) == 0x22) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = *(undefined1 *)(*piRam200d5350 + 0x14);
  }
  *(undefined1 *)(iVar5 + 4) = uVar3;
  if (((*(byte *)(param_1 + 0xd) & 1) != 0) || ((int)(*(uint *)(iVar7 + 0x20) << 0x18) < 0)) {
    bVar9 = (*(uint *)(iVar7 + 0x20) & 0x40) == 0;
    if (bVar9) {
      uVar3 = FUN_0c331cb0(iVar7,param_1,*(undefined1 *)(iVar8 + 0x15));
      *(undefined1 *)(iVar5 + 5) = uVar3;
      uVar3 = *(undefined1 *)(iVar8 + 0x16);
    }
    else {
      uVar2 = FUN_0c331cb0(iVar7,param_1,0xf,1);
      uVar3 = 0xf;
      *(undefined1 *)(iVar5 + 5) = uVar2;
    }
    uVar3 = FUN_0c331cb0(iVar7,param_1,uVar3,bVar9);
    *(undefined1 *)(iVar5 + 6) = uVar3;
  }
  func_0x0c30eb8c(iVar8 + 0x1e,0x10);
  func_0x0c4349f0(((int)((*(uint *)(iVar7 + 0x20) ^ 0x40) << 0x19) >> 0x1f) * -7 + 0x10 + iVar8,
                  iVar5,7);
  FUN_0c331940(iVar7,iVar5);
  return;
}



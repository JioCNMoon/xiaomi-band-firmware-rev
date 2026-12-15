// FUN_0c970a0c @ 0xc970a0c  (thumb)

int FUN_0c970a0c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar4 = param_1[1];
  bVar7 = *(byte *)(uVar4 + 8);
  uVar8 = (uint)bVar7;
  uVar3 = *param_1;
  uRam200ebe90 = 1;
  if (uVar8 != 0) {
    uVar9 = 0;
    uVar2 = 0;
    do {
      if ((int)((*(uint *)(uVar4 + 4) >> (uVar2 & 0xff)) << 0x1f) < 0) {
        uVar9 = uVar9 | 1 << (uint)(*(byte *)(param_1[4] + uVar2) >> 5) & 0xffU;
      }
      bVar7 = (byte)uVar9;
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar8);
  }
  *(byte *)(uVar4 + 9) = bVar7;
  if (uRam2011c12c == 0) {
    iVar5 = FUN_0c96ffb4();
    if (iVar5 == -6) {
      return -6;
    }
  }
  else {
    iVar5 = 0;
  }
  uRam2011c12c = uVar3 | uRam2011c12c;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)param_1[0xe] = 0;
  uVar4 = param_1[0xd];
  uVar3 = (uint)*(byte *)(param_1[1] + 8);
  if (uVar4 != 0) {
    if (((uVar4 & 3) == 0) && (3 < uVar3)) {
      uVar8 = uVar3 - 4 >> 2;
      iVar6 = (uVar8 + 1) * 4;
      iVar1 = func_0x0c596e18(uVar4,0xff,iVar6);
      uVar3 = (uVar3 - 4) + uVar8 * -4;
      uVar4 = iVar1 + iVar6;
    }
    if (uVar3 != 0) {
      func_0x0c596e18(uVar4,0xff);
    }
  }
  return iVar5;
}



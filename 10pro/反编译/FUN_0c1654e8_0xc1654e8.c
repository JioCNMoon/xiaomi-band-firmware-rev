// FUN_0c1654e8 @ 0xc1654e8  (FUN_0c3a2658)

undefined4 FUN_0c1654e8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int aiStack_1c [2];
  
  uVar5 = *(uint *)(param_2 + 0x18);
  if (param_1 == 0) {
    if (uVar5 == 0) {
LAB_0c1654fa:
      if (iRam200c8d7c - (uint)uRam200c8d6a < *(uint *)(param_2 + 0x14)) goto LAB_0c1655b2;
      uVar5 = uVar5 * uRam200c8d78 + iRam200c8d70;
    }
    uVar2 = func_0x0c4c8818();
    iRam200c8e50 = iRam200c8e50 + 1;
    if ((int)(char)bRam200c8e5c != (int)(char)bRam200c8e5d) {
      func_0x0c130d20(2,0x2cccd62c,(int)(char)bRam200c8e5c,(int)(char)bRam200c8e5d,uRam200c8e4c);
    }
    if (((int)uRam200c8e4c < 2) && ((1 < bRam200c8e5c - 2 || (bRam200c8e5d < 2)))) {
      uVar4 = uRam200c8e4c & 0xff;
      iVar3 = uVar4 + 0x12;
      *(undefined4 *)(iVar3 * 0x10 + 0x200c8d10) = *(undefined4 *)(param_2 + 0x18);
      iVar1 = uVar4 * 0x10;
      *(uint *)(iVar3 * 0x10 + 0x200c8d0c) = uVar5;
      *(undefined1 *)(iVar1 + 0x200c8e38) = 1;
      *(int *)(iVar1 + 0x200c8e34) = iRam200c8e50;
      uRam200c8e4c = uRam200c8e4c + 1;
      *(undefined1 *)(iVar1 + 0x200c8e38) = 3;
      iRam200c8e60 = iRam200c8e60 + 1;
      func_0x0c1653fc();
      func_0x0c4c8bb0(uVar2);
      uVar2 = 0;
    }
    else {
      if (bRam200c8e5d - 2 < 2) {
        aiStack_1c[0] = 0;
        func_0x0c0ef9bc(0x200c8d0c,0xffffffff);
        func_0x0c12a2e8(uRam200c8e84,aiStack_1c);
        if (aiStack_1c[0] < 2) {
          func_0x0c1470d0(uRam200c8e84);
        }
        if (bRam200c8e5c != bRam200c8e5d) {
          func_0x0c130d20(2,0x2cccd645);
        }
        func_0x0c4c83c0(0xa93,0x2cccd660,0x2ccd46bb,iRam200c8e50,uRam200c8e4c);
        uRam200c8e4c = 0;
        iRam200c8e60 = 0;
      }
      else {
        func_0x0c1653fc();
      }
      func_0x0c4c8bb0(uVar2);
      uVar2 = 0xffffffff;
    }
  }
  else {
    if (uVar5 <= iRam200c8d80 - (uint)uRam200c8d6c) goto LAB_0c1654fa;
LAB_0c1655b2:
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



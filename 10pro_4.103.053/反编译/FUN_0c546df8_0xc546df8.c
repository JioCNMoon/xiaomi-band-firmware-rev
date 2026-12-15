// FUN_0c546df8 @ 0xc546df8  (thumb)

uint FUN_0c546df8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_130 [16];
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [252];
  
  iVar4 = param_2 + 0x11;
  uVar6 = *(uint *)(param_2 + 0xd);
  iVar1 = func_0x0c5975d8(iVar4);
  iVar1 = iVar1 + 1 + iVar4;
  if ((iVar4 == 0) || (iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc2e438,0x2cdbbe30,0x39e);
    uVar6 = 0xffffffea;
  }
  else {
    iVar2 = FUN_0c541910();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2e46c,0x2cdbbe30,0x3a4,iVar4);
      uVar6 = 0xfffffffe;
    }
    else {
      uVar3 = FUN_0c54927c(*(undefined4 *)(iVar2 + 0x48));
      if ((int)uVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2e490,0x2cdbbe30,0x3aa);
        return uVar3;
      }
      uStack_118 = 6;
      uStack_114 = 0;
      uStack_11c = 0x2cbe8de4;
      uStack_120 = uVar6;
      iVar4 = func_0x0c5975d8(iVar1);
      FUN_0ca4ecfc(auStack_110,iVar1,iVar4 + 1);
      iVar1 = *(int *)(iVar2 + 0x48);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc2e0c8,0x2cdbbfc4,0x256);
        uVar3 = 0xffffffea;
LAB_0c54aa90:
        FUN_0ca4ef40(3,0,0x2cc2e4b0,0x2cdbbe30,0x3b9,uVar6);
        return uVar3;
      }
      uVar3 = uStack_120 / 1000000 - 0x3c0;
      if ((uVar3 < 2) && (*(char *)(iVar1 + 0xeb0) == '\0')) {
        uVar5 = (int)(uint)*(byte *)(iVar1 + 0xeb1) >> (uVar3 & 0xff) & 1;
        if (uVar5 != 0) {
          return uVar5;
        }
        uVar5 = (uStack_120 / 10000) % 100;
        if (((0x3f < uVar5) ||
            (iVar4 = iVar1 + uVar3 * 8, uVar3 = *(uint *)(iVar4 + 0xebc),
            -1 < (int)((*(uint *)(iVar4 + 0xeb8) >> uVar5 | uVar3 << (0x20 - uVar5 & 0xff) |
                       uVar3 >> (uVar5 - 0x20 & 0xff)) << 0x1f))) && (uStack_120 != 0)) {
          uVar3 = FUN_0c549974(iVar1,auStack_130);
          if (-1 < (int)uVar3) {
            return uVar3;
          }
          goto LAB_0c54aa90;
        }
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}



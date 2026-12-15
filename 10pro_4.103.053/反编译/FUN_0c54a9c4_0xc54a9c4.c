// FUN_0c54a9c4 @ 0xc54a9c4  (thumb)

uint FUN_0c54a9c4(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_130 [16];
  uint uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [244];
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc2e438,0x2cdbbe30,0x39e);
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0c541910();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2e46c,0x2cdbbe30,0x3a4,param_1);
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = FUN_0c54927c(*(undefined4 *)(iVar1 + 0x48));
      if ((int)uVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2e490,0x2cdbbe30,0x3aa);
        return uVar2;
      }
      uStack_118 = 6;
      uStack_114 = 0;
      uStack_120 = param_2;
      iStack_11c = param_3;
      iVar3 = func_0x0c5975d8(param_4);
      FUN_0ca4ecfc(auStack_110,param_4,iVar3 + 1);
      iVar1 = *(int *)(iVar1 + 0x48);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc2e0c8,0x2cdbbfc4,0x256);
        uVar2 = 0xffffffea;
LAB_0c54aa90:
        FUN_0ca4ef40(3,0,0x2cc2e4b0,0x2cdbbe30,0x3b9,param_2);
        return uVar2;
      }
      uVar2 = uStack_120 / 1000000 - 0x3c0;
      if ((uVar2 < 2) && (*(char *)(iVar1 + 0xeb0) == '\0')) {
        uVar4 = (int)(uint)*(byte *)(iVar1 + 0xeb1) >> (uVar2 & 0xff) & 1;
        if (uVar4 != 0) {
          return uVar4;
        }
        uVar4 = (uStack_120 / 10000) % 100;
        if (((0x3f < uVar4) ||
            (iVar3 = iVar1 + uVar2 * 8, uVar2 = *(uint *)(iVar3 + 0xebc),
            -1 < (int)((*(uint *)(iVar3 + 0xeb8) >> uVar4 | uVar2 << (0x20 - uVar4 & 0xff) |
                       uVar2 >> (uVar4 - 0x20 & 0xff)) << 0x1f))) && (uStack_120 != 0)) {
          uVar2 = FUN_0c549974(iVar1,auStack_130);
          if (-1 < (int)uVar2) {
            return uVar2;
          }
          goto LAB_0c54aa90;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



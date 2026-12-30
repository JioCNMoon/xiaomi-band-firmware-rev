// FUN_0c6f3f88 @ 0xc6f3f88  (thumb)

undefined4 FUN_0c6f3f88(byte *param_1,uint param_2,undefined1 *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbStack_2c;
  uint uStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  if ((param_1 == (byte *)0x0) || (param_2 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    iStack_c = 0;
    if (param_2 % 3 != 0) {
      iStack_c = 3 - param_2 % 3;
    }
    pbStack_2c = param_1;
    puStack_10 = param_3;
    for (uStack_14 = 0; uStack_14 < iStack_c + param_2; uStack_14 = uStack_14 + 3) {
      *puStack_10 = *(undefined1 *)((*pbStack_2c >> 2) + 0x2cd8cd98);
      if ((uStack_14 == (iStack_c + param_2) - 3) && (iStack_c != 0)) {
        if (iStack_c == 1) {
          iVar1 = FUN_0c6f3f4a(*pbStack_2c,6,2);
          iVar2 = FUN_0c6f3f4a(pbStack_2c[1],0,4);
          puStack_10[1] = *(undefined1 *)((iVar2 + iVar1 & 0xffU) + 0x2cd8cd98);
          iVar1 = FUN_0c6f3f4a(pbStack_2c[1],4,2);
          puStack_10[2] = *(undefined1 *)(iVar1 + 0x2cd8cd98);
          puStack_10[3] = 0x3d;
        }
        else if (iStack_c == 2) {
          iVar1 = FUN_0c6f3f4a(*pbStack_2c,6,2);
          puStack_10[1] = *(undefined1 *)(iVar1 + 0x2cd8cd98);
          puStack_10[2] = 0x3d;
          puStack_10[3] = 0x3d;
        }
      }
      else {
        iVar1 = FUN_0c6f3f4a(*pbStack_2c,6,2);
        iVar2 = FUN_0c6f3f4a(pbStack_2c[1],0,4);
        puStack_10[1] = *(undefined1 *)(iVar1 + iVar2 + 0x2cd8cd98);
        iVar1 = FUN_0c6f3f4a(pbStack_2c[1],4,2);
        iVar2 = FUN_0c6f3f4a(pbStack_2c[2],0,6);
        puStack_10[2] = *(undefined1 *)(iVar1 + iVar2 + 0x2cd8cd98);
        puStack_10[3] = *(undefined1 *)((pbStack_2c[2] & 0x3f) + 0x2cd8cd98);
      }
      puStack_10 = puStack_10 + 4;
      pbStack_2c = pbStack_2c + 3;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = ((iStack_c + param_2) * 8) / 6;
    }
    uVar3 = 0;
  }
  return uVar3;
}



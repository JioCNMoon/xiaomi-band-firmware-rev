// FUN_0c227486 @ 0xc227486  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c227486(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 in_r3;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  ushort uStack_14e;
  undefined4 *puStack_14c;
  
  uRam200cb108 = 10;
  uRam200cb100 = in_r3;
  func_0x0c4349c0(auStack_168,0,0x150);
  auStack_168[0] = _FUN_0c22756c;
  uStack_160 = 3;
  if (bRam200cb109 < 0xb) {
    if (bRam200cb109 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)FUN_0c07110c(bRam200cb109,0xc);
      if (puVar1 == (undefined4 *)0x0) {
        uVar3 = 0x2c69ed2e;
        goto LAB_0c2274ba;
      }
      uVar4 = 0;
      puVar5 = puVar1;
      iVar2 = 0x200cb068;
      while ((uVar4 & 0xff) < (uint)bRam200cb109) {
        uVar4 = uVar4 + 1;
        if (uVar4 == 0xb) {
          FUN_0c06b0e8(3,0x2c69ed4a,0x2c69cf80,0x2c6a10b6,10);
          break;
        }
        *puVar5 = *(undefined4 *)(iVar2 + 0xa4);
        puVar5[1] = iVar2 + 0xac;
        puVar5[2] = *(undefined4 *)(iVar2 + 0xa8);
        puVar5 = puVar5 + 3;
        iVar2 = iVar2 + 0x48;
      }
    }
    uStack_14e = (ushort)bRam200cb109;
    uStack_158 = uRam200cb100;
    uStack_154 = uRam200cb104;
    uStack_150 = uRam200cb108;
    puStack_14c = puVar1;
    iVar2 = FUN_0c4355dc(auStack_168);
    if (iVar2 < 0) {
      FUN_0c06b0e8(3,0x2c69ed66,0x2c69cf80,0x2c6a10b6,iVar2);
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0c070790(puVar1);
    }
  }
  else {
    uVar3 = 0x2c69ed15;
LAB_0c2274ba:
    FUN_0c06b0e8(3,uVar3,0x2c69cf80,0x2c6a10b6);
  }
  return;
}



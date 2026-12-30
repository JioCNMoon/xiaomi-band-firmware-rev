// FUN_0c13eb28 @ 0xc13eb28  (thumb)

undefined4 * FUN_0c13eb28(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  
  puVar11 = &stack0xffffffe8;
  puVar4 = (undefined4 *)FUN_0c13e9e4(2);
  if (puVar4 != (undefined4 *)0x0) {
    iVar7 = *(int *)(param_1 + 0x2c) + *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc;
    puVar4[0xb] = *(undefined4 *)(iVar7 + 0xc);
    iVar8 = puVar4[0x24];
    puVar4[10] = *(undefined4 *)(iVar7 + 0x10);
    if ((iVar8 != 0) && (iVar8 != param_1)) {
      uVar5 = 0xc13ec13;
      FUN_0c124180(0x2cb2b268,0x472,0);
      uVar10 = 0x200f141;
      FUN_0c141b40();
      if (sRam000000b5 == 0) {
        uVar6 = *(uint *)(extraout_r1 + 4);
        puVar9 = (uint *)0x0;
        if ((((uVar6 != 0) && (puVar9 = (uint *)0x100007f, uVar6 != 0x100007f)) &&
            (puVar9 = (uint *)(uVar6 + 1), puVar9 != (uint *)0x0)) &&
           (puVar9 = (uint *)(uVar6 & 0xf0), puVar9 != (uint *)0xe0)) {
          puVar9 = (uint *)0x200f4dcc;
          do {
            puVar9 = (uint *)*puVar9;
            if (puVar9 == (uint *)0x0) {
              truncated();
              return (undefined4 *)0xffffff9d;
            }
          } while (uVar6 != puVar9[8]);
        }
        puVar4 = (undefined4 *)
                 FUN_0c13e764(2,extraout_r1 + 4,*(undefined2 *)(extraout_r1 + 2),puVar9,iVar8,puVar4
                              ,uVar10,param_2,puVar11,uVar5);
        if (-1 < (int)puVar4) {
          sRam000000b5 = (short)puVar4;
          uRam00000069 = *(undefined4 *)(extraout_r1 + 4);
          puVar4 = (undefined4 *)Fxh(0x41);
          if ((int)puVar4 < 0) {
            sRam000000b5 = 0;
            uRam00000069 = 0;
          }
        }
        truncated();
      }
      else {
        truncated();
        puVar4 = (undefined4 *)0xffffffea;
      }
      return puVar4;
    }
    puVar4[0x24] = param_1;
    iVar7 = FUN_0c13eed0(puVar4);
    if (-1 < iVar7) {
      *(undefined2 *)(puVar4 + 6) = *(undefined2 *)(param_3 + 0x18);
      *(undefined2 *)((int)puVar4 + 0x1a) = *(undefined2 *)(param_3 + 0x1a);
      *(undefined1 *)((int)puVar4 + 0x25) = *(undefined1 *)(param_3 + 0x25);
      *(undefined1 *)((int)puVar4 + 0x26) = *(undefined1 *)(param_3 + 0x26);
      uVar1 = *(undefined2 *)(param_3 + 0x78);
      *(undefined1 *)((int)puVar4 + 0x3d) = 0;
      *(undefined2 *)(puVar4 + 0x1e) = uVar1;
      *(undefined2 *)((int)puVar4 + 0x3e) = 0x304;
      *(undefined1 *)((int)puVar4 + 0x72) = 0;
      *(undefined2 *)(puVar4 + 0x1d) = param_2[1];
      uVar1 = *param_2;
      *(undefined1 *)(puVar4 + 0x10) = 2;
      *(undefined2 *)((int)puVar4 + 0x76) = uVar1;
      FUN_0c13edc8(puVar4);
      uVar5 = FUN_0c13eda4(puVar4 + 0xd);
      puVar4[0xe] = uVar5;
      *(undefined2 *)(puVar4 + 0x23) = 1;
      puVar4[0xc] = *(undefined4 *)(param_2 + 2);
      uVar5 = FUN_0c13eda4(puVar4 + 0xc);
      puVar4[0x25] = 0;
      puVar2 = puRam200f4dd4;
      puVar4[0x1f] = uVar5;
      *puVar4 = 0;
      puVar4[1] = puRam200f4dd8;
      puVar3 = puVar4;
      if (puVar2 != (undefined4 *)0x0) {
        *puRam200f4dd8 = puVar4;
        puVar3 = puRam200f4dd4;
      }
      puRam200f4dd4 = puVar3;
      puRam200f4dd8 = puVar4;
      FUN_0c13f048(puVar4,3);
      return puVar4;
    }
    FUN_0c13e91c(puVar4);
  }
  return (undefined4 *)0x0;
}



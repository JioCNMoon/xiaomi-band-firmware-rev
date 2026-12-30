// FUN_0c2f17f4 @ 0xc2f17f4  (thumb)

undefined4
FUN_0c2f17f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  bool bVar5;
  
  while( true ) {
    *param_4 = param_1;
    unaff_r4[1] = param_1;
    unaff_r4 = (undefined4 *)FUN_0c0648b0(0x200afb18);
    puVar2 = puRam200d2810;
    puVar3 = puRam200d2814;
    if (unaff_r4 != (undefined4 *)0x0) {
      *unaff_r4 = 0;
      puVar1 = puRam200d2810;
      unaff_r4[1] = puRam200d2814;
      puVar2 = unaff_r4;
      puVar3 = unaff_r4;
      if (puVar1 != (undefined4 *)0x0) {
        *puRam200d2814 = unaff_r4;
        puVar2 = puRam200d2810;
        puVar3 = unaff_r4;
      }
    }
    puRam200d2814 = puVar3;
    puRam200d2810 = puVar2;
    FUN_0c069e8c(0x200acce0);
    if (unaff_r4 == (undefined4 *)0x0) break;
    param_4 = (undefined4 *)(uint)*(byte *)((int)unaff_r4 + 0x22);
    if (param_4 == (undefined4 *)0x0) {
      *(undefined1 *)((int)unaff_r4 + 0x22) = 1;
      uVar4 = (uint)*(byte *)(unaff_r5 + 1);
      bVar5 = uVar4 != 3;
      if (bVar5) {
        uVar4 = 0xffffffff;
      }
      if (bVar5) {
        unaff_r4[0xc] = uVar4;
      }
      *(undefined4 **)(unaff_r5 + 4) = unaff_r4;
      return 0;
    }
    param_1 = FUN_0c064b8a(0x2c6ede6d,0x88,0);
  }
  return 0xfffffff4;
}



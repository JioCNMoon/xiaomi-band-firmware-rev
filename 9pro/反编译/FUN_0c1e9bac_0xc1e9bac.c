// FUN_0c1e9bac @ 0xc1e9bac  (thumb)

undefined4 FUN_0c1e9bac(undefined1 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint *unaff_r5;
  uint *puVar3;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  uint *puVar4;
  
  do {
    unaff_r8 = FUN_0c4747bc(unaff_r8 & 0xff,(unaff_r8 << 0x10) >> 0x18,param_3,param_1);
    uVar2 = unaff_r10;
    puVar3 = unaff_r5;
    puVar4 = unaff_r11;
    do {
      unaff_r11 = puVar4 + 1;
      *puVar4 = unaff_r8 & 0xffffff | uVar2 << 0x18;
      unaff_r5 = puVar3 + 2;
      puVar4[0x11] = (uint)(byte)puVar3[1];
      if (unaff_r11 == (uint *)*unaff_r7) {
        if (unaff_r9 == -1) {
          iVar1 = FUN_0c4a03e0();
          if (iVar1 != 0) {
            return 0;
          }
          FUN_0c1e6ba8(*(undefined4 *)(unaff_r4 + 200),*(undefined4 *)(unaff_r4 + 200),0x400);
          *(int *)(unaff_r6 * 0x1040 + 0x200c18c0) = unaff_r7[1];
        }
        *(undefined1 *)(unaff_r6 * 0x1040 + 0x200c18c4) = 1;
        return 1;
      }
      unaff_r8 = *unaff_r5;
      uVar2 = (uint)*(byte *)((int)puVar3 + 0xb);
      puVar3 = unaff_r5;
      puVar4 = unaff_r11;
    } while (0xfc < unaff_r10);
    param_1 = FUN_0c1c13a8();
    param_3 = (unaff_r8 << 8) >> 0x18;
  } while( true );
}



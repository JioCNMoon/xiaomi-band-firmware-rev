// FUN_0c0e2b10 @ 0xc0e2b10  (thumb)

void FUN_0c0e2b10(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar5;
  uint in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar6;
  uint uStack00000000;
  uint uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  
  do {
    uVar5 = unaff_r11;
    if (!(bool)in_CY || (bool)in_ZR) {
      param_3 = 1;
      param_4 = (uint)*(byte *)(unaff_r7 + 4);
    }
    do {
      unaff_r10 = unaff_r10 + 1;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 4;
      while( true ) {
        uStack00000004 = unaff_r10 + in_lr;
        iVar2 = *(int *)(unaff_r7 + 0x1c);
        if ((unaff_r10 < **(uint **)(unaff_r7 + 8)) && (param_4 < unaff_r5)) break;
        if ((*(int *)(unaff_r7 + 0x18) <= iVar2) || (unaff_r5 <= param_4)) {
          uStack00000000 = param_4;
          if (param_3 != 0) {
            uStack00000000 = unaff_r5;
          }
          uStack00000008 = *(undefined4 *)(unaff_r7 + 0xc);
          *unaff_r4 = (char)uStack00000000;
          *(uint *)(unaff_r4 + 0x68) = uStack00000004;
          unaff_r4[0x6c] = (char)unaff_r9;
          uStack0000000c = unaff_r9;
          FUN_0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f4e);
          uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar3 = *(uint *)(unaff_r7 + 0x10) / unaff_r6 & 0xff;
          if (uVar3 < 100) {
            puVar4 = unaff_r4 + uVar3;
          }
          else {
            puVar4 = unaff_r4 + 99;
          }
          puVar4[1] = (char)uVar5;
          FUN_0c476a88(uVar1);
          return;
        }
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 8) = unaff_r8 + iVar2;
        *(int *)(unaff_r7 + 0x1c) = iVar2 + 9;
        in_lr = uStack00000004;
      }
      uVar3 = (uint)*(byte *)(unaff_r8 + iVar2);
      unaff_r11 = uVar5;
      if (uVar5 < uVar3) {
        unaff_r11 = uVar3;
      }
      unaff_r4[param_4 + 1] = *(byte *)(unaff_r8 + iVar2);
      if (uVar5 < uVar3) {
        *(uint *)(unaff_r7 + 0x10) = uStack00000004;
      }
      if (uVar3 != 0) {
        bVar6 = uVar3 < unaff_r9;
        if (bVar6) {
          unaff_r9 = uVar3;
        }
        if (bVar6) {
          *(uint *)(unaff_r7 + 0xc) = uStack00000004;
        }
      }
    } while ((param_3 == 0) &&
            (uVar5 = unaff_r11, uStack00000004 != unaff_r6 * (uStack00000004 / unaff_r6)));
    param_4 = param_4 + 1 & 0xff;
    in_CY = param_4 <= unaff_r5;
    in_ZR = unaff_r5 == param_4;
  } while( true );
}



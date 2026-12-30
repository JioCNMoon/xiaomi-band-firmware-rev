// FUN_0c0e3ab8 @ 0xc0e3ab8  (thumb)

void FUN_0c0e3ab8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 *unaff_r4;
  undefined1 *puVar2;
  int unaff_r5;
  uint unaff_r6;
  uint uVar3;
  uint uVar4;
  byte *unaff_r7;
  uint unaff_r9;
  uint uVar5;
  int unaff_r11;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack00000000;
  uint uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  
  uVar6 = (uint)unaff_r7[0x27];
  *(int *)(unaff_r7 + 4) = unaff_r5 + 6;
  *(uint *)(unaff_r7 + 0xc) = unaff_r6;
  *(uint *)(unaff_r7 + 0x10) = unaff_r6;
  *(uint *)unaff_r7 = uVar6 - 1;
  uStack00000000 = unaff_r6;
  uVar3 = unaff_r6;
  uStack00000004 = unaff_r6;
  while (((int)unaff_r6 < *(int *)(unaff_r7 + 0x18) && (uStack00000000 < uVar6))) {
    uVar5 = 0;
    *(uint *)(unaff_r7 + 8) = unaff_r11 + unaff_r6;
    *(uint *)(unaff_r7 + 0x1c) = unaff_r6 + 0xd;
    while ((uVar7 = uVar5 + uStack00000004, uVar5 < **(uint **)(unaff_r7 + 8) &&
           (uStack00000000 < uVar6))) {
      uVar1 = (uint)*(byte *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x1c));
      uVar4 = uVar3;
      if (uVar3 < uVar1) {
        uVar4 = uVar1;
      }
      unaff_r4[uStack00000000 + 1] = *(byte *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x1c));
      if (uVar3 < uVar1) {
        *(uint *)(unaff_r7 + 0x10) = uVar7;
      }
      if (uVar1 != 0) {
        bVar8 = uVar1 < unaff_r9;
        if (bVar8) {
          unaff_r9 = uVar1;
        }
        if (bVar8) {
          *(uint *)(unaff_r7 + 0xc) = uVar7;
        }
      }
      if (((param_3 != 0) ||
          (uVar7 == *(uint *)(unaff_r7 + 0x14) * (uVar7 / *(uint *)(unaff_r7 + 0x14)))) &&
         (uStack00000000 = uStack00000000 + 1 & 0xff, uVar6 <= uStack00000000)) {
        param_3 = 1;
        uStack00000000 = (uint)*unaff_r7;
      }
      uVar5 = uVar5 + 1;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 9;
      uVar3 = uVar4;
    }
    unaff_r6 = *(uint *)(unaff_r7 + 0x1c);
    uStack00000004 = uVar7;
  }
  if (param_3 != 0) {
    uStack00000000 = uVar6;
  }
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0xc);
  *unaff_r4 = (char)uStack00000000;
  *(uint *)(unaff_r4 + 0x68) = uStack00000004;
  unaff_r4[0x6c] = (char)unaff_r9;
  uStack0000000c = unaff_r9;
  FUN_0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f9b);
  uVar6 = *(uint *)(unaff_r7 + 0x10) / *(uint *)(unaff_r7 + 0x14) & 0xff;
  if (uVar6 < 100) {
    puVar2 = unaff_r4 + uVar6;
  }
  else {
    puVar2 = unaff_r4 + 99;
  }
  puVar2[1] = (char)uVar3;
  FUN_0c476a88();
  return;
}



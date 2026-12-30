// FUN_0c0e2950 @ 0xc0e2950  (thumb)

void FUN_0c0e2950(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *unaff_r4;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar6;
  uint unaff_r11;
  uint uVar7;
  uint in_lr;
  bool bVar8;
  uint uStack00000000;
  uint uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  
  uVar4 = (uint)*(byte *)(unaff_r7 + 0x27);
  uVar5 = *(uint *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 0x10) = param_3;
  *(uint *)(unaff_r7 + 4) = uVar4 - 1;
  while ((uStack00000004 = in_lr, param_2 < *(int *)(unaff_r7 + 0x18) && (param_4 < uVar4))) {
    uVar6 = 0;
    *(int *)(unaff_r7 + 8) = unaff_r8 + param_2;
    *(int *)(unaff_r7 + 0x1c) = param_2 + 9;
    while( true ) {
      in_lr = uVar6 + uStack00000004;
      param_2 = *(int *)(unaff_r7 + 0x1c);
      if ((**(uint **)(unaff_r7 + 8) <= uVar6) || (uVar4 <= param_4)) break;
      uVar2 = (uint)*(byte *)(unaff_r8 + param_2);
      uVar7 = unaff_r11;
      if (unaff_r11 < uVar2) {
        uVar7 = uVar2;
      }
      unaff_r4[param_4 + 1] = *(byte *)(unaff_r8 + param_2);
      if (unaff_r11 < uVar2) {
        *(uint *)(unaff_r7 + 0x10) = in_lr;
      }
      if (uVar2 != 0) {
        bVar8 = uVar2 < unaff_r9;
        if (bVar8) {
          unaff_r9 = uVar2;
        }
        if (bVar8) {
          *(uint *)(unaff_r7 + 0xc) = in_lr;
        }
      }
      if (((param_3 != 0) || (in_lr == uVar5 * (in_lr / uVar5))) &&
         (param_4 = param_4 + 1 & 0xff, uVar4 <= param_4)) {
        param_3 = 1;
        param_4 = (uint)*(byte *)(unaff_r7 + 4);
      }
      uVar6 = uVar6 + 1;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 4;
      unaff_r11 = uVar7;
    }
  }
  uStack00000000 = param_4;
  if (param_3 != 0) {
    uStack00000000 = uVar4;
  }
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0xc);
  *unaff_r4 = (char)uStack00000000;
  *(uint *)(unaff_r4 + 0x68) = uStack00000004;
  unaff_r4[0x6c] = (char)unaff_r9;
  uStack0000000c = unaff_r9;
  FUN_0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f4e);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar4 = *(uint *)(unaff_r7 + 0x10) / uVar5 & 0xff;
  if (uVar4 < 100) {
    puVar3 = unaff_r4 + uVar4;
  }
  else {
    puVar3 = unaff_r4 + 99;
  }
  puVar3[1] = (char)unaff_r11;
  FUN_0c476a88(uVar1);
  return;
}



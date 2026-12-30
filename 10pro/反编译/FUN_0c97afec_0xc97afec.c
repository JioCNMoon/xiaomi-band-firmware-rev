// FUN_0c97afec @ 0xc97afec  (thumb)

void FUN_0c97afec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  undefined1 unaff_r10;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  
  uVar7 = (uint)*(ushort *)(*(ushort *)(unaff_r7 + 5) + 0x1e);
  if (uVar7 < 0xca) {
    uVar5 = *(undefined4 *)(uVar7 + 0x14);
    unaff_r7[1] = param_3;
    uVar2 = unaff_r7[0x21];
    uVar3 = unaff_r7[0x22];
    *unaff_r6 = unaff_r7[0x20];
    unaff_r6[1] = uVar2;
    unaff_r6[2] = uVar3;
    uVar1 = (uint)*(byte *)(unaff_r7 + 0x20);
    puVar9 = (undefined4 *)unaff_r7[0x22];
    puVar8 = (undefined4 *)0x0;
    FUN_0c130d20(6,0x2cca8be4,*(undefined4 *)(uVar7 + 0xc),uVar5);
    uVar11 = 0;
    uVar4 = 6;
  }
  else {
    puVar8 = (undefined4 *)0x0;
    func_0x0ca00c08(unaff_r7 + 0x20,0,0x20);
    pcVar6 = *(code **)(unaff_r9 + 0x58);
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
    unaff_r7[7] = 0;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    uVar1 = (*pcVar6)(unaff_r7 + 4);
    if (uVar1 == 0) {
      puVar10 = (undefined4 *)unaff_r7[5];
      unaff_r7[1] = unaff_r7[4];
      uVar11 = *(undefined8 *)(unaff_r7 + 6);
      *(ushort *)(unaff_r7 + 2) = (ushort)*(byte *)(unaff_r7 + 8);
      func_0x0ca01220((int)unaff_r7 + 10,(int)unaff_r7 + 0x21);
      puVar8 = unaff_r7 + 2;
      *unaff_r7 = unaff_r7[1];
      puVar9 = puVar10;
    }
    else {
      FUN_0c130d20(3,0x2cca8ae4,uVar1);
      uVar11 = 0;
      puVar10 = (undefined4 *)unaff_r7[5];
      *unaff_r7 = unaff_r7[4];
      unaff_r7[1] = 0;
      puVar9 = puVar8;
    }
    *(undefined8 *)(unaff_r7 + 0x24) = uVar11;
    *(char *)(unaff_r7 + 0x20) = (char)uVar1;
    unaff_r7[0x21] = unaff_r7[1];
    unaff_r7[0x22] = puVar9;
    unaff_r7[0x26] = puVar8;
    unaff_r7[0xc] = unaff_r7[0x20];
    unaff_r7[0xd] = unaff_r7[0x21];
    unaff_r7[0xe] = unaff_r7[0x22];
    unaff_r7[0xf] = unaff_r7[0x23];
    unaff_r7[0x10] = unaff_r7[0x24];
    unaff_r7[0x11] = unaff_r7[0x25];
    unaff_r7[0x12] = unaff_r7[0x26];
    unaff_r7[0x13] = unaff_r7[0x27];
    FUN_0c130d20(6,0x2cca8b10,*unaff_r7,puVar10);
    uVar4 = 4;
  }
  *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar4;
  *(undefined8 *)(unaff_r7 + 0x10) = uVar11;
  unaff_r7[0xd] = unaff_r7[1];
  unaff_r7[0x12] = puVar8;
  unaff_r7[0xe] = puVar9;
  *(undefined1 *)(unaff_r7 + 10) = unaff_r10;
  *(char *)(unaff_r7 + 0xc) = (char)uVar1;
  *(undefined2 *)((int)unaff_r7 + 0x52) = 5;
  *(undefined1 *)(unaff_r7 + 0x14) = 4;
  unaff_r7[0x16] = unaff_r7[10];
  unaff_r7[0x17] = unaff_r7[0xb];
  unaff_r7[0x18] = unaff_r7[0xc];
  unaff_r7[0x19] = unaff_r7[0xd];
  unaff_r7[0x1a] = unaff_r7[0xe];
  unaff_r7[0x1b] = unaff_r7[0xf];
  unaff_r7[0x1c] = unaff_r7[0x10];
  unaff_r7[0x1d] = unaff_r7[0x11];
  unaff_r7[0x1e] = unaff_r7[0x12];
  unaff_r7[0x1f] = unaff_r7[0x13];
  watchface_config_add_album_image();
  return;
}



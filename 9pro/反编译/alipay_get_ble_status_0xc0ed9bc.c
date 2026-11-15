// alipay_get_ble_status @ 0xc0ed9bc  (thumb)

void alipay_get_ble_status(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *unaff_r7;
  undefined1 *puVar10;
  uint uStack00000000;
  
  uStack00000000 = param_1;
  func_0x0c06b0e8(6);
  uVar2 = FUN_0c0e9008();
  FUN_0c0e558c(0,uVar2);
  iVar3 = FUN_0c0e8fc0();
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x6c), iVar3 == 0)) {
    uStack00000000 = func_0x0c3451e0();
    func_0x0c06b0e8(3,0x2c6437f3,0x2c7439c5,0x2c64602c);
  }
  else {
    puVar4 = (undefined1 *)func_0x0c07112c((uint)*(byte *)(iVar3 + 0x58) * 0xc);
    if (puVar4 == (undefined1 *)0x0) {
      func_0x0c06b0e8(3,0x2c643810,0x2c7439c5,0x2c645f50);
    }
    else {
      puVar10 = puVar4;
      for (iVar8 = 0; iVar8 < (int)(uint)*(byte *)(iVar3 + 0x58); iVar8 = iVar8 + 1) {
        *puVar10 = 0;
        *(undefined2 *)(puVar10 + 2) = 0;
        iVar9 = *(int *)(iVar3 + 0x5c);
        unaff_r7[1] = iVar8 * 0x18;
        bVar1 = *(byte *)(iVar9 + iVar8 * 0x18 + 0x10);
        puVar10[4] = bVar1;
        iVar9 = func_0x0c07112c((uint)bVar1 << 2);
        if (iVar9 == 0) {
          func_0x0c06b0e8(3,0x2c643833,0x2c7439c5,0x2c645f50);
          goto LAB_0c0edaae;
        }
        *unaff_r7 = iVar9 + 2;
        for (iVar5 = 0; iVar5 < (int)(uint)(byte)puVar10[4]; iVar5 = iVar5 + 1) {
          iVar6 = *(int *)(*(int *)(iVar3 + 0x5c) + unaff_r7[1] + 0x14);
          iVar7 = *unaff_r7;
          *(undefined1 *)(iVar9 + iVar5 * 4) = *(undefined1 *)(iVar6 + iVar5 * 0x44);
          *(short *)(iVar7 + iVar5 * 4) = (short)*(undefined4 *)(iVar6 + iVar5 * 0x44 + 0x14);
        }
        *(int *)(puVar10 + 8) = iVar9;
        puVar10 = puVar10 + 0xc;
      }
      *(undefined1 *)(unaff_r7 + 3) = 0;
      *(short *)((int)unaff_r7 + 0xe) = (short)uVar2;
      *(char *)(unaff_r7 + 4) = (char)iVar8;
      unaff_r7[5] = (int)puVar4;
      func_0x0c4cd6c8(1,unaff_r7 + 3);
LAB_0c0edaae:
      for (puVar10 = puVar4; puVar10 != puVar4 + iVar8 * 0xc; puVar10 = puVar10 + 0xc) {
        if (*(int *)(puVar10 + 8) != 0) {
          func_0x0c070790();
        }
      }
      func_0x0c070790(puVar4);
    }
    iVar8 = on_reminder_destroy();
    iVar9 = iVar3 + 0x18;
    uStack00000000 = iVar9;
    if (iVar8 == 0) {
      func_0x0c06b0e8(6,0x2c642c13,0x2c7439c5,0x2c64602c);
      uStack00000000 = (uint)*(ushort *)(iVar3 + 0x38);
      func_0x0c4d2f98(uVar2,iVar9,*(undefined1 *)(iVar3 + 0x3d),*(undefined1 *)(iVar3 + 0x40));
    }
    else {
      func_0x0c06b0e8(6,0x2c643855,0x2c7439c5,0x2c64602c);
      func_0x0c4c96c8(uVar2,0,0,&UNK_0c16b9f5);
    }
  }
  return;
}



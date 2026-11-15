//  @ 0xc0f2ef4  (thumb)

void FUN_0c0f2ef4(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  ushort *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *unaff_r5;
  ushort *puVar10;
  uint *unaff_r7;
  uint unaff_r8;
  ushort *unaff_r10;
  uint unaff_r11;
  bool bVar11;
  
code_r0x0c0f2ef4:
  uVar8 = (uint)*param_3;
LAB_0c0f2e14:
  unaff_r7[1] = uVar8;
  puVar10 = *(ushort **)(unaff_r5 + 0x10);
  bVar11 = *(short *)(unaff_r5 + 0xc) != 4;
  if (bVar11) {
    puVar7 = puVar10 + 1;
    uVar8 = (uint)*puVar10;
    puVar10 = (ushort *)0x0;
  }
  else {
    uVar8 = 0;
    puVar7 = (ushort *)0x4;
  }
  if (bVar11) {
    unaff_r7[4] = (uint)puVar7;
  }
  if (!bVar11) {
    unaff_r7[4] = uVar8;
  }
  piVar2 = (int *)func_0x0c07110c(1,0x28);
  if (piVar2 == (int *)0x0) {
LAB_0c0f2f16:
    func_0x0c06b0e8(3,0x2c647e16,0x2c640109,0x2c64a1ef);
    if (piVar2 != (int *)0x0) {
      if (piVar2[4] != 0) {
        func_0x0c070790();
      }
      if (piVar2[6] != 0) {
        func_0x0c070790();
      }
      if (piVar2[7] != 0) {
        func_0x0c070790();
      }
      func_0x0c070790(piVar2);
    }
  }
  else {
    piVar2[3] = -1;
    *(char *)(piVar2 + 2) = (char)unaff_r11;
    piVar2[9] = 0;
    if (unaff_r8 != 0) {
      iVar3 = func_0x0c071170(unaff_r8);
      piVar2[4] = iVar3;
      if (iVar3 == 0) goto LAB_0c0f2f16;
      func_0x0c4349f0(iVar3,unaff_r10,unaff_r8);
      piVar2[5] = unaff_r8;
    }
    if (puVar10 == (ushort *)0x0) {
      if (uVar8 != 0) {
        iVar3 = func_0x0c071170(uVar8);
        piVar2[7] = iVar3;
        if (iVar3 == 0) goto LAB_0c0f2f16;
        func_0x0c4349f0(iVar3,unaff_r7[4],uVar8);
        piVar2[8] = uVar8;
      }
    }
    else {
      iVar3 = func_0x0c434888(puVar10);
      iVar3 = func_0x0c071170(iVar3 + 1);
      piVar2[6] = iVar3;
      if (iVar3 == 0) goto LAB_0c0f2f16;
      func_0x0c0669b4(iVar3,puVar10);
    }
    func_0x0c06b56e(0x200a095c);
    *piVar2 = (int)piRam200a0938;
    piVar2[1] = 0x200a0938;
    piRam200a0938[1] = (int)piVar2;
    piRam200a0938 = piVar2;
    func_0x0c03cc28(0x200a095c);
  }
  uVar4 = FUN_0c0e9f6c();
  iVar3 = func_0x0c4c8d94(uVar4,unaff_r11,unaff_r10,unaff_r8);
  pbVar9 = unaff_r5;
  if (iVar3 != 0) {
    on_details_destroy(unaff_r11,unaff_r10,unaff_r8);
    func_0x0c06b0e8(3,0x2c647e36,0x2c640109,0x2c64a10c);
    if (unaff_r11 == 3) {
      sedentary_cancel_create(puVar10,iVar3);
    }
  }
  do {
    unaff_r5 = pbVar9 + 0x14;
    unaff_r7[3] = unaff_r7[3] + 1;
    uVar8 = unaff_r7[3];
    if (*unaff_r7 <= uVar8) {
      func_0x0c5128a4(0x2c644dbd,unaff_r7 + 0x1a);
      func_0x0c5128a4(0x2c644dbd,0x200bb308);
      return;
    }
    uVar5 = (uint)*unaff_r5;
    if (uVar5 < 5) {
      uVar8 = 0x2c649598;
    }
    else {
      unaff_r11 = 0;
    }
    unaff_r10 = *(ushort **)(pbVar9 + 0x18) + 1;
    unaff_r8 = (uint)**(ushort **)(pbVar9 + 0x18);
    if (uVar5 < 5) {
      unaff_r11 = (uint)*(byte *)(uVar8 + uVar5);
    }
    if (unaff_r11 - 2 < 2) {
      unaff_r7[2] = 5;
      puVar6 = unaff_r7 + 10;
LAB_0c0f2d56:
      unaff_r7[5] = (uint)puVar6;
    }
    else {
      puVar10 = *(ushort **)(pbVar9 + 0x1c);
      unaff_r7[5] = (uint)puVar10;
      if (puVar10 != (ushort *)0x0) {
        puVar6 = (uint *)(puVar10 + 1);
        unaff_r7[2] = (uint)*puVar10;
        goto LAB_0c0f2d56;
      }
      unaff_r7[2] = unaff_r7[5];
    }
    param_3 = *(ushort **)(pbVar9 + 0x24);
    if (*(short *)(pbVar9 + 0x20) != 4) goto code_r0x0c0f2ef4;
    iVar3 = func_0x0c454fd0(0,unaff_r7 + 0x4c);
    if (-1 < iVar3) break;
    func_0x0c064120();
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c068494(*puVar1);
    func_0x0c06b0e8(3,0x2c647de7,0x2c640109,0x2c64a10c);
    pbVar9 = unaff_r5;
  } while( true );
  uVar8 = unaff_r7[0x68];
  goto LAB_0c0f2e14;
}



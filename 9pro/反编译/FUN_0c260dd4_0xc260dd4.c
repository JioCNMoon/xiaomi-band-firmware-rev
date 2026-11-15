//  @ 0xc260dd4  (thumb)

/* WARNING: Instruction at (ram,0x0c2e0f52) overlaps instruction at (ram,0x0c2e0f50)
    */

void FUN_0c260dd4(uint param_1,undefined4 param_2,ushort *param_3,uint param_4,undefined1 param_5)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  int unaff_r11;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  ushort **ppuVar14;
  ushort **ppuVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 in_cr2;
  undefined8 uVar19;
  undefined1 auStack_48 [8];
  ushort *puStack_40;
  ushort *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  uint auStack_30 [4];
  undefined1 auStack_20 [4];
  
  puVar9 = auStack_30;
  ppuVar14 = (ushort **)auStack_30;
  ppuVar15 = (ushort **)auStack_30;
  puVar8 = auStack_20;
  if (4 < param_1) {
    auStack_30[0] = param_1;
    func_0x0c06b0e8(3,0x2c6b111e,0x2c6bf31a,0x2c6b6b35);
LAB_0c260df8:
    return;
  }
  uVar18 = 0xc260e09;
  puVar4 = param_3;
  uVar19 = FUN_0c260630(&UNK_0c2df6ad,param_1);
  puVar3 = (ushort *)((ulonglong)uVar19 >> 0x20);
  puVar1 = (ushort *)uVar19;
  puVar5 = (undefined4 *)&UNK_0c260e18;
  puVar6 = puVar1;
  puVar7 = param_3;
  puVar16 = auStack_30;
  puVar17 = auStack_30;
  puVar10 = auStack_30;
  puVar11 = auStack_30;
  puVar12 = auStack_30;
  puVar13 = auStack_30;
  switch(param_5) {
  case 0:
    puRam200d0b8c = &UNK_0c260e18;
    puRam200d07c8 = &UNK_0c260e18;
    puRam200d07cc = &UNK_0c260e18;
    puRam200d07d0 = &UNK_0c260e18;
    func_0x0c06b0e8(6,0x2c6e60a0,0x2c6e6851,0x2c6e816b);
    return;
  case 1:
  case 6:
  case 0xc:
    puVar3[0xd] = (ushort)uVar19;
    puStack_38 = puVar8;
    uStack_34 = uVar18;
    func_0x0c481ddc(puVar1,*(undefined4 *)(puVar4 + 2));
    *(byte *)(iRam200d0b58 + 0x14) = *(byte *)(iRam200d0b58 + 0x14) | 1;
    func_0x0c2dd6f0(0x14,0);
    func_0x0c2dd6ca(0xc);
    func_0x0c06b0e8(6,0x2c6e607f,0x2c6e6851,0x2c6e85d7);
    return;
  case 2:
    func_0x0c2dd6f0(0x10,0);
  case 3:
    func_0x0c2dd6ca(0xb);
    func_0x0c06b0e8(6,0x2c6e60c6,0x2c6e6851,0x2c6e85f4);
    return;
  case 4:
    *(uint *)(puVar1 + 6) = param_4;
    puVar9 = (uint *)auStack_48;
    puVar6 = (ushort *)0x200d0d32;
    puVar7 = (ushort *)0x200d0b38;
    puVar4 = (ushort *)(uint)uRam200d0b38;
    puVar5 = (undefined4 *)(uint)(byte)(cRam200d0d32 + 1);
    puStack_40 = puVar1;
    puStack_3c = param_3;
    puStack_38 = puVar8;
    uStack_34 = uVar18;
  case 0xd:
    puVar4 = (ushort *)((int)puVar4 + 1);
    *(byte *)puVar6 = (byte)puVar5;
    puVar10 = puVar9;
code_r0x0c2e0f40:
    *puVar7 = (ushort)puVar4;
    *puVar10 = (uint)puVar5;
    puVar11 = puVar10;
code_r0x0c2e0f44:
    puVar1 = (ushort *)0x6;
    puVar12 = puVar11;
code_r0x0c2e0f48:
    uVar19 = CONCAT44(0x2c6e60e6,puVar1);
    puVar13 = puVar12;
code_r0x0c2e0f4c:
    puVar8 = (undefined1 *)((int)puVar13 + 8);
    func_0x0c06b0e8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    puVar5 = (undefined4 *)(uint)(byte)*puVar6;
code_r0x0c2e0f50:
    *(undefined1 **)(unaff_r11 + 0x823) = puVar8;
    if (puVar5 != (undefined4 *)0x0) {
      func_0x0c1bba44(uRam200d07f0,2);
      *(byte *)puVar6 = 0;
    }
    puVar5 = (undefined4 *)(uint)*puVar7;
code_r0x0c2e0f66:
    if ((undefined4 *)0x12b < puVar5) {
      iVar2 = 1;
      puVar1 = (ushort *)0x10;
      puVar5 = (undefined4 *)((byte)puRam200d0b34[10] | 1);
      puVar4 = puRam200d0b34;
code_r0x0c2e0f7a:
      *(byte *)(puVar4 + 10) = (byte)puVar5;
      func_0x0c2dd6f0(puVar1,iVar2);
      func_0x0c2dd6ca(0xb);
      puVar1 = (ushort *)0x6;
      puVar5 = (undefined4 *)0x2c6e880e;
code_r0x0c2e0f8a:
      func_0x0c06b0e8(puVar1,0x2c6e60c6,0x2c6e6851,puVar5);
    }
    return;
  case 5:
    puVar1[4] = 0xd;
    puVar1[5] = 0;
    param_3[5] = 0xe18;
    puStack_38 = puVar8;
    uStack_34 = uVar18;
    func_0x0c2dd6f0(0x10,1);
    func_0x0c2dd6ca(0xb);
    func_0x0c06b0e8(6,0x2c6e60c6,0x2c6e6851,0x2c6e835c);
    return;
  case 7:
    goto code_r0x0c2e0fc0;
  case 8:
    coprocessor_loadlong(0,in_cr2,unaff_r11 + 0x18);
    break;
  case 9:
    break;
  case 10:
    goto code_r0x0c2e0f4c;
  case 0xb:
    goto code_r0x0c2e102a;
  case 0xe:
    goto code_r0x0c2e0f40;
  case 0xf:
    goto code_r0x0c2e0f44;
  case 0x10:
    goto code_r0x0c2e0f48;
  case 0x11:
    goto code_r0x0c2e0f50;
  case 0x12:
    goto code_r0x0c2e0f66;
  case 0x13:
    iVar2 = (int)puVar1 << 0xc;
    goto code_r0x0c2e0f7a;
  case 0x14:
    ppuVar14 = &puStack_3c;
    puStack_3c = puVar1;
    puStack_38 = puVar8;
    uStack_34 = uVar18;
  case 0x15:
    ppuVar15 = ppuVar14 + -3;
    if ((puVar3 == (ushort *)0x0) && (puVar4 != (ushort *)0x0)) {
      uVar19 = CONCAT44(puVar4,0x200d0990);
code_r0x0c2e100a:
      puVar6 = (ushort *)uVar19;
      func_0x0c4349f0(puVar6,(int)((ulonglong)uVar19 >> 0x20));
      puVar16 = (uint *)ppuVar15;
code_r0x0c2e100e:
      puVar5 = *(undefined4 **)(puVar6 + 0xe);
      puVar1 = (ushort *)0x6;
      puVar17 = puVar16;
code_r0x0c2e1012:
      puVar17[1] = (uint)puVar5;
      uVar19 = CONCAT44(0x2c6e6143,puVar1);
      *puVar17 = *(undefined4 *)(puVar6 + 4);
code_r0x0c2e101c:
      func_0x0c06b0e8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      uVar19 = CONCAT44(0x2c69c717,uRam200d09f4);
code_r0x0c2e102a:
      func_0x0c1e4450((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      func_0x0c1e4450(uRam200d09fc,0x2c6e6183,*(undefined4 *)(puVar6 + 0xe));
      if (*(int *)(puVar6 + 4) != 0) {
        uRam200d09f0 = 1;
      }
    }
    else {
code_r0x0c2e0ff0:
      puVar1 = (ushort *)0x3;
      puVar5 = (undefined4 *)0x2c6e8822;
code_r0x0c2e0ff4:
      func_0x0c06b0e8(puVar1,0x2c6e6127,0x2c6e6851,puVar5);
    }
    return;
  case 0x16:
    goto code_r0x0c2e0ff0;
  case 0x17:
    goto code_r0x0c2e0ff4;
  case 0x18:
    goto code_r0x0c2e100a;
  case 0x19:
    goto code_r0x0c2e100e;
  case 0x1a:
    goto code_r0x0c2e1012;
  case 0x1b:
    goto code_r0x0c2e101c;
  case 0x1c:
    goto code_r0x0c2e0f8a;
  case 0x1d:
    param_4 = (uint)*puVar3;
    puVar3 = *(ushort **)(puVar4 + 2);
    *(uint *)(puVar1 + 6) = param_4;
  case 0x1e:
    uVar19 = CONCAT44(puVar3,0xd);
    puVar4 = (ushort *)0x0;
    puVar5 = (undefined4 *)0x200d0b90;
    uRam00000019 = param_4;
    puStack_38 = puVar8;
    uStack_34 = uVar18;
code_r0x0c2e0fc0:
    *puVar5 = puVar4;
    func_0x0c2ddbbc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    puVar1 = (ushort *)0x6;
    break;
  default:
    goto LAB_0c260df8;
  }
  func_0x0c06b0e8(puVar1,0x2c6e6103,0x2c6e6851,0x2c6e8176);
  return;
}



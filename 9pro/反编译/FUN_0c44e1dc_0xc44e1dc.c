// FUN_0c44e1dc @ 0xc44e1dc  (thumb)

undefined4 FUN_0c44e1dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 uVar11;
  
  iVar2 = FUN_0c11e4e0(0x1f);
  if (iVar2 == 0) {
    uVar5 = 0xe9;
  }
  else {
    iVar6 = *(ushort *)(iVar2 + 4) + 8;
    puVar8 = (undefined1 *)(iVar2 + iVar6);
    *(undefined1 *)(iVar2 + iVar6) = 8;
    puVar3 = (undefined1 *)0x200bcf85;
    puVar7 = puVar8;
    do {
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = *puVar3;
    } while (puVar7 != puVar8 + 8);
    puVar8[9] = 1;
    puVar8[0xc] = 1;
    puVar8[0xd] = 0x80;
    puVar8[0xf] = 0x10;
    puVar8[10] = 9;
    puVar8[0xb] = 0;
    puVar8[0xe] = 0;
    puVar8[0x10] = uRam200bcf46;
    puVar8[0x11] = uRam200bcf47;
    puVar8[0x12] = (char)((ushort)uRam200bcf48 >> 8);
    uVar1 = uRam200bcf48;
    puVar8[0x14] = 0;
    puVar8[0x13] = (char)uVar1;
    puVar8[0x15] = 0;
    puVar8[0x16] = 0;
    puVar8[0x17] = 0;
    if (param_1 == 0) {
      uVar11 = 0;
      uVar5 = uRam200bcf50;
    }
    else {
      uVar11 = 0xf;
      uVar5 = uRam200bcf4c;
    }
    puVar8[0x18] = uVar11;
    uVar11 = uRam200bcf4b;
    puVar8[0x1c] = (char)uVar5;
    puVar8[0x19] = uVar11;
    puVar8[0x1a] = (char)((uint)uVar5 >> 0x10);
    uVar4 = 0;
    puVar8[0x1b] = (char)((uint)uVar5 >> 8);
    pbVar10 = puVar8 + 0xe;
    do {
      pbVar10 = pbVar10 + 1;
      uVar4 = uVar4 + *pbVar10 & 0xffff;
    } while (pbVar10 != puVar8 + 0x1c);
    puVar8[0x1e] = (char)uVar4;
    puVar8[0x1d] = (char)(uVar4 >> 8);
    *(undefined2 *)(iVar2 + 2) = 0x1f;
    uVar4 = (iRam200bcefc + iRam200bcf00) * 100;
    uVar9 = uVar4 / 10000000;
    uVar5 = FUN_0c44e07c(2,iVar2,uVar4 / 1000000 + uVar9 + 10,uVar9,param_4);
  }
  return uVar5;
}



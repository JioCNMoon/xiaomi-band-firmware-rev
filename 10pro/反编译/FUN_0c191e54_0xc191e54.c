// FUN_0c191e54 @ 0xc191e54  (thumb)

int FUN_0c191e54(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0c18fd90();
  ENODATA(param_1);
  *param_1 = (char)param_2;
  switch(param_2) {
  case 1:
    uVar5 = 6;
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde6d0;
    *(undefined **)(param_1 + 100) = &UNK_0c25157d;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde6b8;
    uVar2 = 0x2ccde6a0;
    uVar3 = 0x2ccde688;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccde670;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde650;
    *(undefined **)(param_1 + 100) = &UNK_0c251729;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccde5e0;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde634;
    *(undefined4 *)(param_1 + 0x3c) = 0x2ccde5fc;
    *(undefined4 *)(param_1 + 0x30) = 0x2ccde618;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(undefined4 *)(param_1 + 0x50) = 7;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 7;
    *(undefined4 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x38) = 7;
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0x200c973c;
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 8) = 8;
    *(undefined4 *)(param_1 + 0x20) = 7;
    uVar2 = FUN_0c184a80(param_1 + 4);
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    goto code_r0x0c191ef4;
  case 3:
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde5c0;
    *(undefined **)(param_1 + 100) = &UNK_0c2518b9;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde5a0;
    uVar5 = 8;
    uVar2 = 0x2ccde580;
    uVar3 = 0x2ccde560;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccde540;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde510;
    *(undefined **)(param_1 + 100) = &UNK_0c250f49;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde4e0;
    uVar5 = 0xc;
    uVar2 = 0x2ccde4b0;
    uVar3 = 0x2ccde480;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccde450;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde40c;
    *(undefined **)(param_1 + 100) = &UNK_0c251505;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde3c8;
    uVar5 = 0x11;
    uVar2 = 0x2ccde384;
    uVar3 = 0x2ccde340;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccde2fc;
    break;
  case 6:
    uVar5 = 8;
    *(undefined4 *)(param_1 + 0x18) = 0x2ccde150;
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde170;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde130;
    uVar2 = 0x2ccde110;
    uVar3 = 0x2ccde0f0;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccde0d0;
    goto code_r0x0c191fbe;
  case 7:
    *(undefined4 *)(param_1 + 0x18) = 0x2ccde070;
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde0a0;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde040;
    uVar5 = 0xc;
    uVar2 = 0x2ccde010;
    uVar3 = 0x2ccddfe0;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccddfb0;
    goto code_r0x0c191fbe;
  case 8:
    *(undefined4 *)(param_1 + 0x18) = 0x2ccddf30;
    *(undefined4 *)(param_1 + 0xc) = 0x2ccddf70;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccddef0;
    uVar5 = 0x10;
    uVar2 = 0x2ccddeb0;
    uVar3 = 0x2ccdde70;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccdde30;
code_r0x0c191fbe:
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 8) = uVar5;
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    *(undefined4 *)(param_1 + 0x48) = 0x200c973c;
    goto code_r0x0c191eda;
  case 9:
    *(undefined **)(param_1 + 100) = &UNK_0c250dcd;
    iVar1 = FUN_0c184900(param_1 + 0x10,0x1db42);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 8) = 8;
      *(undefined4 *)(param_1 + 0xc) = 0x2ccdde10;
      uVar2 = FUN_0c184a80(param_1 + 4);
      *(undefined4 *)(param_1 + 0x58) = uVar2;
      *(undefined4 *)(param_1 + 0x50) = 8;
      *(undefined4 *)(param_1 + 0x54) = 0x2ccdddf0;
      *(undefined4 *)(param_1 + 0x4c) = 1;
      iVar1 = FUN_0c184900(param_1 + 0x28,9);
      if ((iVar1 == 0) && (iVar1 = FUN_0c184900(param_1 + 0x40,1), iVar1 == 0)) {
        FUN_0c1846e4(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x5c) = 0xfe;
        return 0;
      }
    }
    goto code_r0x0c191ea8;
  case 10:
    uVar5 = 6;
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde2e4;
    *(undefined **)(param_1 + 100) = &UNK_0c251c05;
    *(undefined4 *)(param_1 + 0x18) = 0x2ccde2e0;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde2dc;
    uVar2 = 0x2ccde294;
    uVar4 = 0x2ccde2c4;
    uVar3 = 0x2ccde2ac;
    goto code_r0x0c192084;
  case 0xb:
    uVar5 = 7;
    *(undefined **)(param_1 + 100) = &UNK_0c251d2d;
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde278;
    *(undefined4 *)(param_1 + 0x18) = 0x2ccde274;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde270;
    *(undefined4 *)(param_1 + 0x54) = 0x2ccde218;
    *(undefined4 *)(param_1 + 0x30) = 0x2ccde254;
    *(undefined4 *)(param_1 + 0x3c) = 0x2ccde238;
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 8) = 7;
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(undefined4 *)(param_1 + 0x50) = 8;
    *(undefined4 *)(param_1 + 0x48) = 0x200c973c;
    goto code_r0x0c191ee2;
  case 0xc:
    *(undefined4 *)(param_1 + 0xc) = 0x2ccde1f8;
    *(undefined **)(param_1 + 100) = &UNK_0c250e21;
    *(undefined4 *)(param_1 + 0x18) = 0x2ccde1f4;
    *(undefined4 *)(param_1 + 0x24) = 0x2ccde1f0;
    uVar5 = 8;
    uVar2 = 0x2ccde190;
    uVar4 = 0x2ccde1d0;
    uVar3 = 0x2ccde1b0;
code_r0x0c192084:
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 8) = uVar5;
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    *(undefined4 *)(param_1 + 0x48) = 0x200c973c;
    goto code_r0x0c191ede;
  case 0xd:
    *(undefined **)(param_1 + 100) = &UNK_0c250cc5;
    iVar1 = FUN_0c184900(param_1 + 0x10,0x98aa);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 8) = 0x10;
      *(undefined4 *)(param_1 + 0xc) = 0x2ccdddb0;
      uVar2 = FUN_0c184a80(param_1 + 4);
      *(undefined4 *)(param_1 + 0x58) = uVar2;
      iVar1 = FUN_0c184900(param_1 + 0x28,5);
      if ((iVar1 == 0) && (iVar1 = FUN_0c184900(param_1 + 0x40,1), iVar1 == 0)) {
        FUN_0c1846e4(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x4c) = 1;
        *(undefined4 *)(param_1 + 0x50) = 0x10;
        *(undefined4 *)(param_1 + 0x54) = 0x2ccddd70;
        *(undefined4 *)(param_1 + 0x5c) = 0x1bf;
        return 0;
      }
    }
code_r0x0c191ea8:
    FUN_0c18fd90(param_1);
    return iVar1;
  default:
    *param_1 = 0;
    return -0x4e80;
  }
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 8) = uVar5;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x48) = 0x200c973c;
code_r0x0c191eda:
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = uVar5;
code_r0x0c191ede:
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x50) = uVar5;
code_r0x0c191ee2:
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 1;
  uVar2 = FUN_0c184a80(param_1 + 4);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
code_r0x0c191ef4:
  uVar2 = FUN_0c184a80(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  return 0;
}



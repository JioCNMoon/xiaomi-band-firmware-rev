// FUN_0c797990 @ 0xc797990  (thumb)

void FUN_0c797990(uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  if (param_1 < 0x12) {
    if (param_1 != 0) {
      switch(param_1) {
      case 2:
        uVar3 = 0x18;
        iVar6 = 0x2cde1f4c;
        uVar5 = 0x2cc96020;
        break;
      case 3:
        uVar3 = 0x1d;
        iVar6 = 0x2cde2048;
        uVar5 = 0x2cc96014;
        break;
      case 4:
        uVar3 = 0x16;
        iVar6 = 0x2cde1c4c;
        uVar5 = 0x2cc91b48;
        break;
      case 5:
        uVar3 = 0x17;
        iVar6 = 0x2cde1bf0;
        uVar5 = 0x2cc9609c;
        break;
      case 6:
        uVar3 = 0x1f;
        iVar6 = 0x2cde1ed0;
        uVar5 = 0x2cc96030;
        break;
      case 7:
        uVar3 = 0x16;
        iVar6 = 0x2cde1e78;
        uVar5 = 0x2cc96040;
        break;
      case 8:
        uVar3 = 0x10;
        iVar6 = 0x2cde1978;
        uVar5 = 0x2cc96100;
        break;
      case 9:
        uVar3 = 9;
        iVar6 = 0x2cde1cf0;
        uVar5 = 0x2cc96080;
        break;
      case 10:
        uVar3 = 9;
        iVar6 = 0x2cde1ccc;
        uVar5 = 0x2cc9608c;
        break;
      case 0xb:
        uVar3 = 0x12;
        iVar6 = 0x2cde1df4;
        uVar5 = 0x2cc9604c;
        break;
      case 0xc:
        uVar3 = 0x10;
        iVar6 = 0x2cde1d14;
        uVar5 = 0x2cc91ccc;
        break;
      case 0xd:
        uVar3 = 0x14;
        iVar6 = 0x2cde1da4;
        uVar5 = 0x2cc96060;
        break;
      case 0xe:
        uVar3 = 0x14;
        iVar6 = 0x2cde1d54;
        uVar5 = 0x2cc96070;
        break;
      case 0xf:
        uVar3 = 0x16;
        iVar6 = 0x2cde1b98;
        uVar5 = 0x2cc960ac;
        break;
      case 0x10:
        uVar3 = 0xc;
        iVar6 = 0x2cde1ab4;
        uVar5 = 0x2cc960bc;
        break;
      case 0x11:
        uVar3 = 10;
        iVar6 = 0x2cde1ca4;
        uVar5 = 0x2cc91b88;
        break;
      default:
        uVar3 = 0x23;
        iVar6 = 0x2cde20bc;
        uVar5 = 0x2cc96008;
      }
      goto FUN_0c797928;
    }
  }
  else if (param_1 < 0x26c) {
    if (599 < param_1) {
      switch(param_1) {
      case 600:
        uVar3 = 0xf;
        iVar6 = 0x2cde1b20;
        uVar5 = 0x2cc92550;
        break;
      case 0x259:
        uVar3 = 0xf;
        iVar6 = 0x2cde1b5c;
        uVar5 = 0x2cc9251c;
        break;
      default:
        goto LAB_0c797a08;
      case 0x261:
        uVar3 = 0xf;
        iVar6 = 0x2cde1ae4;
        uVar5 = 0x2cc92504;
        break;
      case 0x26b:
        uVar3 = 0xf;
        iVar6 = 0x2cde19b8;
        uVar5 = 0x2cc9253c;
      }
      goto FUN_0c797928;
    }
    if (param_1 == 0xd0) {
      uVar3 = 0x27;
      iVar6 = 0x2cde1fac;
      uVar5 = 0x2cc96110;
      goto FUN_0c797928;
    }
  }
  else {
    if (param_1 == 0x2c6) {
      uVar3 = 0x10;
      iVar6 = 0x2cde19f4;
      uVar5 = 0x2cc960e8;
      goto FUN_0c797928;
    }
    if (param_1 < 0x2c7) {
      if (param_1 == 0x2c4) {
        uVar3 = 0x10;
        iVar6 = 0x2cde1a74;
        uVar5 = 0x2cc917a0;
        goto FUN_0c797928;
      }
      if (param_1 == 0x2c5) {
        uVar3 = 0x10;
        iVar6 = 0x2cde1a34;
        uVar5 = 0x2cc960d4;
        goto FUN_0c797928;
      }
    }
    else if (param_1 == 0x32b) {
      FUN_0ca4ef40(6,0,0x2cc9612c,0x2cc9611c,0x2cde1958,0x2cc9615c);
      puVar2 = (undefined4 *)FUN_0ca57fd4(8);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0x100;
      }
      return;
    }
  }
LAB_0c797a08:
  uVar3 = 0xf;
  iVar6 = 0x2cde1e3c;
  uVar5 = 0x2cbf043c;
FUN_0c797928:
  puVar1 = (uint *)FUN_0ca57fd4(uVar3 * 0x12 + 8,uVar5);
  if (puVar1 != (uint *)0x0) {
    uVar8 = 0;
    *puVar1 = uVar3;
    puVar1[1] = 0x100;
    puVar7 = puVar1 + 2;
    do {
      uVar8 = uVar8 + 1;
      *(undefined2 *)(puVar7 + 1) = 1;
      *(undefined4 *)((int)puVar7 + 6) = 0;
      *(undefined4 *)((int)puVar7 + 10) = 0;
      *(undefined2 *)((int)puVar7 + 0xe) = 0;
      *(undefined2 *)(puVar7 + 4) = 0;
      puVar7 = (uint *)((int)puVar7 + 0x12);
    } while ((uVar8 & 0xff) < uVar3);
    puVar7 = (uint *)(iVar6 + -4);
    puVar4 = puVar7 + uVar3;
    puVar1 = puVar1 + 2;
    do {
      puVar7 = puVar7 + 1;
      *puVar1 = *puVar7;
      puVar1 = (uint *)((int)puVar1 + 0x12);
    } while (puVar7 != puVar4);
  }
  return;
}



// FUN_0c340000 @ 0xc340000  (thumb)

void FUN_0c340000(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  FUN_0c130d20(6,0x2cb68be8,0x2cd077f0,0x273,param_2);
  switch(param_2) {
  case 0:
    FUN_0c12a83c(param_1 + 0x5e1,0x2cb68c08,0x2cd077f0);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x11,0,1,0);
    FUN_0c33f1bc(param_1);
    FUN_0c340db4(param_1,0x21,1,2,2);
    uVar6 = 0;
    break;
  case 1:
    uVar6 = 2;
    iVar13 = param_1 + 0x5e1;
    FUN_0c12a83c(iVar13,0x2cb68c20,0x2cd077f0);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x11,0,1,0);
    FUN_0c340db4(param_1,0x21,1,2,2);
    FUN_0c340db4(param_1,0x78,0,7,7);
    FUN_0c340db4(param_1,0x78,1,4,4);
    uVar10 = *(undefined1 *)(param_1 + 0x5d4);
    FUN_0c12a83c(iVar13,0x2cb68c34,0x2cd07a60,uVar10);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x11,uVar10,5,4);
    uVar4 = (uint)*(byte *)(param_1 + 0xe8);
    iVar9 = (uVar4 - 1) + param_1;
    FUN_0c130d20(6,0x2cb68c48,0x2cd077d4,0x25f,uVar4,*(undefined1 *)(iVar9 + 0x519));
    if (*(char *)(param_1 + 0x518) != '\0') {
      FUN_0c340db4(param_1,0x27,2,1,0);
      return;
    }
    if (0x1f < uVar4) {
      return;
    }
    bVar1 = *(byte *)(iVar9 + 0x519);
    uVar4 = (uint)(byte)(*(char *)(param_1 + 0x5dd) + 0x3c);
    uVar11 = uVar4 * (int)(short)(ushort)*(byte *)(param_1 + 0x3f9) * (int)(short)(ushort)bVar1;
    uVar5 = (uint)(byte)(*(char *)(param_1 + 0x5dc) * '\x02' + 0x41);
    uVar12 = uVar5 * 0x3f80;
    bVar2 = *(byte *)(param_1 + 0x5de);
    uVar7 = (uint)bVar2 * 0x3f80;
    FUN_0c130d20(6,0x2cb68c80,0x2cd077c4,0x246,bVar1,uVar4,uVar11,uVar7,uVar12,uVar4 * 0x3f80);
    if (uVar11 < uVar7 || uVar11 + (uint)bVar2 * -0x3f80 == 0) {
      uVar6 = 0;
      param_2 = 0;
    }
    else if (uVar11 < uVar12 || uVar11 + uVar5 * -0x3f80 == 0) {
      uVar6 = 1;
    }
    else {
      param_2 = 2;
    }
    FUN_0c12a83c(iVar13,0x2cb68cd4,0x2cd077c4,uVar11,uVar12,uVar7,uVar6);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x27,param_2,1,0);
    return;
  case 2:
    iVar9 = param_1 + 0x5e1;
    FUN_0c12a83c(iVar9,0x2cb68d3c,0x2cd077f0);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x11,1,1,0);
    FUN_0c340db4(param_1,0x21,1,2,2);
    FUN_0c340db4(param_1,0x78,0,7,7);
    FUN_0c340db4(param_1,0x78,1,4,4);
    cVar3 = *(char *)(param_1 + 0x5d7);
    cVar8 = cVar3;
    if (cVar3 != '\0') {
      cVar8 = '\x01';
    }
    FUN_0c12a83c(iVar9,0x2cb68d50,0x2cd077a4,cVar8);
    FUN_0c342c00(param_1);
    if (cVar3 == '\0') {
      FUN_0c340db4(param_1,0x31,0,3,3);
    }
    else {
      FUN_0c340db4(param_1,0x31,1,3,3);
      if (*(char *)(param_1 + 0x5d8) == '\0') {
        uVar5 = (uint)*(byte *)(param_1 + 0x5d9);
      }
      else {
        uVar4 = (uint)(byte)(*(char *)(param_1 + 0x5dd) + 0x3c);
        uVar7 = ((uint)*(byte *)(param_1 + 0x5de) * 0x7f) / uVar4;
        uVar5 = uVar7 & 0xff;
        *(char *)(param_1 + 0x5d9) = (char)uVar7;
        *(char *)(param_1 + 0x5da) =
             (char)(((uint)(byte)(*(char *)(param_1 + 0x5dc) * '\x02' + 0x41) * 0x7f) / uVar4);
      }
      FUN_0c340d98(param_1,0x59,uVar5);
      FUN_0c340d98(param_1,0x58,*(undefined1 *)(param_1 + 0x5da));
    }
    uVar10 = *(undefined1 *)(param_1 + 0x5d5);
    FUN_0c12a83c(iVar9,0x2cb68c34,0x2cd07a60,uVar10);
    FUN_0c342c00(param_1);
    goto code_r0x0c340416;
  case 3:
    FUN_0c12a83c(param_1 + 0x5e1,0x2cb68d68,0x2cd077f0);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x21,1,2,2);
    uVar6 = 0;
    break;
  case 4:
    uVar6 = 0;
    FUN_0c12a83c(param_1 + 0x5e1,0x2cb68d80,0x2cd077f0);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x11,2,1,0);
    FUN_0c340db4(param_1,0x21,1,2,2);
    FUN_0c340db4(param_1,0x24,1,7,6);
    break;
  case 5:
    uVar6 = 0x2cb68d20;
    goto code_r0x0c34039e;
  case 6:
    uVar6 = 0x2cb68d04;
code_r0x0c34039e:
    FUN_0c12a83c(param_1 + 0x5e1,uVar6,0x2cd077f0);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x11,0,1,0);
    FUN_0c340db4(param_1,0x21,1,2,2);
    FUN_0c340db4(param_1,0x27,0xff,7,0);
    FUN_0c340db4(param_1,0x26,0xff,7,0);
    FUN_0c340db4(param_1,0x78,0,7,7);
    FUN_0c340db4(param_1,0x78,1,4,4);
    uVar10 = *(undefined1 *)(param_1 + 0x5d4);
    FUN_0c12a83c(param_1 + 0x5e1,0x2cb68c34,0x2cd07a60,uVar10);
    FUN_0c342c00(param_1);
code_r0x0c340416:
    FUN_0c340db4(param_1,0x11,uVar10,5,4);
    return;
  case 7:
    FUN_0c12a83c(param_1 + 0x5e1,0x2cb68d98,0x2cd077f0);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x11,2,1,0);
    FUN_0c340db4(param_1,0x21,1,2,2);
    FUN_0c340db4(param_1,0x24,1,7,6);
    uVar6 = 1;
    break;
  case 8:
    FUN_0c12a83c(param_1 + 0x5e1,0x2cb68db4,0x2cd077f0);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x11,3,1,0);
    FUN_0c340db4(param_1,0x21,1,2,2);
    FUN_0c340db4(param_1,0x24,1,7,6);
    FUN_0c340db4(param_1,0x78,1,7,7);
    FUN_0c340db4(param_1,0x78,0,4,4);
    return;
  default:
    FUN_0c130d20(3,0x2cb68dcc,0x2cd077f0,0x300,param_2);
    return;
  }
  FUN_0c340db4(param_1,0x78,uVar6,7,7);
  FUN_0c340db4(param_1,0x78,1,4,4);
  return;
}



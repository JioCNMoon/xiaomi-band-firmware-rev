// FUN_0c164f34 @ 0xc164f34  (thumb)

void FUN_0c164f34(uint *param_1,int param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 uVar8;
  short sVar9;
  
  uVar2 = *(ushort *)(param_2 + 6);
  puVar1 = (undefined1 *)(param_2 + 1);
  puVar7 = *(uint **)(param_2 + 0x10);
  uVar5 = (uint)*(ushort *)(param_2 + 4);
  uVar6 = (uint)*(ushort *)(param_2 + 8);
  switch(*puVar1) {
  case 6:
    uVar8 = 0;
    sVar9 = 0xb;
    break;
  case 7:
    sVar9 = 100;
    goto code_r0x0c164ffa;
  case 8:
    sVar9 = 0x65;
    goto code_r0x0c164ffa;
  case 9:
    sVar9 = 0x66;
code_r0x0c164ffa:
    iVar4 = 0x40;
code_r0x0c164ffc:
    uVar8 = 0;
    puVar7 = (uint *)((int)puVar7 + iVar4);
    break;
  case 10:
    iVar4 = 0x400;
    sVar9 = 0x67;
    goto code_r0x0c164ffc;
  default:
    param_2 = 0x2cbbcec4;
    param_1 = (uint *)0x2cbda4e4;
    FUN_0c175ce8(3,0x2cbdd238,0x263,0x2cd821d4,0x2cbdd850,*puVar1);
    uVar5 = 0x2cd821d4;
    FUN_0c175ce8(3,0x2cbdd238,0x267,0x2cd821d4,0x2cbda4e4,0x2cbbcec4);
    FUN_0c173b98();
  case 0x17:
    uVar8 = 0;
    sVar9 = 0x69;
    break;
  case 0xd:
    uVar8 = 0;
    sVar9 = 9;
    break;
  case 0xe:
    uVar8 = 0;
    sVar9 = 10;
    break;
  case 0xf:
    uVar8 = 0;
    sVar9 = 0x77;
    break;
  case 0x10:
    uVar8 = 0;
    sVar9 = 1;
    break;
  case 0x11:
    uVar8 = 0;
    sVar9 = 3;
    break;
  case 0x12:
    uVar8 = 0;
    sVar9 = 5;
    break;
  case 0x13:
    uVar8 = 0;
    sVar9 = 0x79;
    break;
  case 0x15:
    uVar8 = 0;
    sVar9 = 8;
    break;
  case 0x16:
    uVar8 = 0;
    sVar9 = 7;
    break;
  case 0x25:
    uVar8 = 0;
    sVar9 = 0x10;
    break;
  case 0x26:
    uVar8 = 0;
    sVar9 = 0xd;
    break;
  case 0x30:
    uVar8 = 1;
    sVar9 = 0x75;
  }
  uVar3 = *(ushort *)(param_2 + 2);
  FUN_0c17a1f8(param_1,0,0xb0);
  if ((uVar3 & 0x100) != 0) {
    uVar8 = 1;
  }
  *(undefined2 *)(param_1 + 0x14) = 0x1f00;
  *(short *)((int)param_1 + 0xe) = sVar9;
  param_1[1] = (uint)uVar2;
  *(undefined1 *)(param_1 + 3) = uVar8;
  *param_1 = uVar5;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  if (uVar6 == 0) {
    uVar6 = FUN_0c164e08(uVar5,sVar9);
  }
  param_1[2] = uVar6;
  if (sVar9 == 0x10) {
    uVar5 = *puVar7;
    param_1[5] = uVar5;
    param_1[6] = uVar5;
    param_1[0xd] = uVar6;
    param_1[0xe] = (int)param_1[1] / 2;
    *(undefined1 *)(param_1 + 7) = 0;
    uVar6 = puVar7[2];
    param_1[0x10] = uVar6;
    param_1[8] = uVar6;
    param_1[0xb] = puVar7[3];
  }
  else {
    param_1[5] = (uint)puVar7;
    param_1[6] = (uint)puVar7;
  }
  uVar5 = *(byte *)(param_2 + 1) - 0xb;
  uVar6 = uVar5;
  if (uVar5 < 4) {
    uVar6 = 0x1f01;
  }
  if (uVar5 < 4) {
    *(short *)(param_1 + 0x14) = (short)uVar6;
  }
  return;
}



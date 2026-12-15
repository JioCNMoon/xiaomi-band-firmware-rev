// FUN_0c35db9c @ 0xc35db9c  (thumb)

void FUN_0c35db9c(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  bVar1 = *(byte *)(param_1 + 4);
  uStack_1c = *param_1;
  uStack_18 = *(undefined2 *)(param_1 + 1);
  if (bVar1 < 4) {
    uStack_15 = 1;
LAB_0c35dbc4:
    switch(bVar1) {
    case 0:
    case 4:
      goto code_r0x0c35dbfe;
    case 1:
    case 2:
    case 5:
      uStack_13 = 1;
      goto LAB_0c35dbd4;
    default:
      goto LAB_0c35dc3c;
    }
  }
  if (bVar1 != 7) {
    uStack_16 = *(undefined1 *)((int)param_1 + 6);
    uStack_15 = 0;
    goto LAB_0c35dbc4;
  }
  uStack_15 = 1;
LAB_0c35dc3c:
  uStack_13 = 0;
LAB_0c35dbd4:
  uVar3 = param_1[3];
  uStack_12 = (undefined1)param_1[5];
  if (uVar3 < 0x17) goto LAB_0c35dc0c;
LAB_0c35dbe0:
  if (7 < uVar3 - 0x100) goto LAB_0c35dc2c;
  switch(uVar3) {
  case 0x101:
    uStack_14 = 2;
    break;
  case 0x102:
    uStack_14 = 3;
    break;
  case 0x103:
    uStack_14 = 4;
    break;
  case 0x104:
    uStack_14 = 0x32;
    break;
  case 0x105:
    uStack_14 = 6;
    break;
  case 0x106:
    uStack_14 = 7;
    break;
  case 0x107:
    goto LAB_0c35dc34;
  default:
    uStack_14 = 1;
  }
LAB_0c35dc42:
  FUN_0c355ef8(&uStack_1c);
  return;
code_r0x0c35dbfe:
  uVar3 = param_1[3];
  uStack_13 = 3;
  uStack_12 = (undefined1)param_1[5];
  if (0x16 < uVar3) goto LAB_0c35dbe0;
LAB_0c35dc0c:
  switch(uVar3) {
  case 0:
    uStack_14 = 0;
    break;
  default:
LAB_0c35dc2c:
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfe424,0x2cda0aec,uVar3);
    }
LAB_0c35dc34:
    uStack_14 = 0x2f;
    break;
  case 4:
    uStack_14 = 0x35;
    break;
  case 5:
    uStack_14 = 9;
    break;
  case 6:
    uStack_14 = 0xb;
    break;
  case 8:
    uStack_14 = 10;
    break;
  case 0x13:
    uStack_14 = 0x36;
    break;
  case 0x16:
    uStack_14 = 0x37;
  }
  goto LAB_0c35dc42;
}



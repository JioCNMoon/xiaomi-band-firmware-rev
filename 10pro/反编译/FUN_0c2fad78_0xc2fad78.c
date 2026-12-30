// FUN_0c2fad78 @ 0xc2fad78  (thumb)

void FUN_0c2fad78(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined4 uStack_14;
  
  bVar1 = *(byte *)(param_1 + 4);
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  if (bVar1 < 4) {
    uStack_19 = 1;
LAB_0c2fada0:
    switch(bVar1) {
    case 0:
    case 4:
      uStack_17 = 3;
      break;
    case 1:
    case 2:
    case 5:
      uStack_17 = 1;
      break;
    default:
      goto LAB_0c2fae0e;
    }
  }
  else {
    if (bVar1 != 7) {
      uStack_1a = *(undefined1 *)((int)param_1 + 6);
      uStack_19 = 0;
      goto LAB_0c2fada0;
    }
    uStack_19 = 1;
LAB_0c2fae0e:
    uStack_17 = 0;
  }
  uVar3 = param_1[3];
  uStack_14 = param_1[5];
  if (uVar3 < 0x17) {
    switch(uVar3) {
    case 0:
      uStack_18 = 0;
      break;
    default:
      goto LAB_0c2fadfe;
    case 4:
      uStack_18 = 0x35;
      break;
    case 5:
      uStack_18 = 9;
      break;
    case 6:
      uStack_18 = 0xb;
      break;
    case 8:
      uStack_18 = 10;
      break;
    case 0x13:
      uStack_18 = 0x36;
      break;
    case 0x16:
      uStack_18 = 0x37;
    }
    goto LAB_0c2fae14;
  }
  if (uVar3 - 0x100 < 8) {
    switch(uVar3) {
    case 0x101:
      uStack_18 = 2;
      break;
    case 0x102:
      uStack_18 = 3;
      break;
    case 0x103:
      uStack_18 = 4;
      break;
    case 0x104:
      uStack_18 = 0x32;
      break;
    case 0x105:
      uStack_18 = 6;
      break;
    case 0x106:
      uStack_18 = 7;
      break;
    case 0x107:
      goto LAB_0c2fae06;
    default:
      uStack_18 = 1;
    }
  }
  else {
LAB_0c2fadfe:
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb55150,0x2ccff648,uVar3);
    }
LAB_0c2fae06:
    uStack_18 = 0x2f;
  }
LAB_0c2fae14:
  FUN_0c2f4c78(&uStack_20);
  return;
}



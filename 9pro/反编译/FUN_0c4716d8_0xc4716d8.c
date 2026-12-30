// FUN_0c4716d8 @ 0xc4716d8  (thumb)

void FUN_0c4716d8(int *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  int extraout_r1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  do {
    uVar3 = (uint)*param_2;
    if (((uVar3 == 0) || (param_3 <= param_2 + uVar3)) || (bVar2 = param_2[1], bVar2 == 0)) break;
    uVar3 = uVar3 + 1 & 0xff;
    if (2 < uVar3) {
      for (iVar5 = *param_1; iVar5 != 0; iVar5 = *(int *)(iVar5 + -8)) {
        if (*(byte *)(iVar5 + 3) == bVar2) {
          iVar4 = FUN_0c06674e(iVar5 + 2,param_2,uVar3);
          if ((iVar4 == 0) || (bVar2 == 0xff)) goto LAB_0c471752;
          FUN_0c46a6f2(param_1,iVar5);
          FUN_0c070790(iVar5 + -8);
          break;
        }
      }
      iVar5 = FUN_0c30e73e(uVar3 + 2);
      FUN_0c30e788(param_1,iVar5);
      func_0x0c4349f0(iVar5 + 2,param_2,uVar3);
    }
LAB_0c471752:
    param_2 = param_2 + uVar3;
  } while (param_2 < param_3);
  iVar5 = *param_1;
  while (iVar5 != 0) {
    bVar2 = *(byte *)(iVar5 + 3);
    iVar4 = *(int *)(iVar5 + -8);
    if (bVar2 < 0x30) {
      switch(bVar2) {
      case 1:
      case 10:
      case 0x11:
      case 0x1c:
        bVar2 = 2;
        break;
      default:
        bVar2 = 1;
        break;
      case 0xd:
      case 0x2f:
        bVar2 = 4;
        break;
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x1d:
      case 0x1e:
      case 0x21:
      case 0x22:
      case 0x23:
        bVar2 = 0x11;
        break;
      case 0x12:
      case 0x20:
        bVar2 = 5;
        break;
      case 0x16:
      case 0x19:
      case 0x1a:
        bVar2 = 3;
        break;
      case 0x17:
      case 0x18:
        bVar2 = 7;
        break;
      case 0x1b:
      case 0x28:
        bVar2 = 8;
      }
    }
    else if (bVar2 == 0xff) {
      bVar2 = 3;
    }
    else {
      bVar2 = 1;
    }
    pbVar1 = (byte *)(iVar5 + 2);
    iVar5 = iVar4;
    if (*pbVar1 < bVar2) {
      FUN_0c46a6f2(param_1);
      FUN_0c070790(extraout_r1 + -8);
    }
  }
  return;
}



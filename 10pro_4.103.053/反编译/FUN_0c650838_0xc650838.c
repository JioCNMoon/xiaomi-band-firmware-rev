// FUN_0c650838 @ 0xc650838  (thumb)

undefined4 FUN_0c650838(char *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((param_1 == (char *)0x0) || (param_2 == (byte *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca60c);
    uVar4 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*param_2;
    if (uVar3 < 10) {
      uVar4 = *(undefined4 *)(uVar3 * 4 + 0x2cdca478);
    }
    else {
      uVar4 = 0x2cc551d0;
    }
    FUN_0ca4ef40(6,0,0x2cc551dc,0x2cdca60c,uVar3,uVar4);
    switch(*param_2) {
    case 0:
      FUN_0c6504d8(param_1,param_2 + 8);
      break;
    case 1:
      FUN_0c64f64c(param_1,param_2[8]);
      break;
    case 2:
      uVar3 = (uint)*(ushort *)(param_2 + 10);
      FUN_0ca4ef40(6,0,0x2cc551fc,0x2cdca594,param_2[8],uVar3);
      uVar5 = (uint)param_2[8];
      if ((uVar5 < 2) && (*(int *)(param_1 + uVar5 * 4 + 0x24) != 0)) {
        FUN_0c651f10(*(int *)(param_1 + uVar5 * 4 + 0x24),*(undefined4 *)(param_2 + 0xc),
                     *(undefined2 *)(param_2 + 10));
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc5521c,0x2cdca594,uVar5,uVar3);
      }
      break;
    case 3:
      FUN_0c64f684(param_1,param_2 + 8);
      break;
    case 4:
      FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca544,uVar3,uVar4);
      if (*param_1 == '\0') {
        FUN_0ca4ef40(3,0,0x2cc54e08,0x2cdca544,uVar3,uVar4);
      }
      else {
        if (*(int *)(param_1 + 0x2c) != 0) {
          FUN_0c651c88(*(int *)(param_1 + 0x2c),0xb,0);
        }
        if (*(int *)(param_1 + 0x30) != 0) {
          FUN_0c651c88(*(int *)(param_1 + 0x30),0xb,0);
        }
      }
      break;
    case 5:
      FUN_0c64fa80(param_1,param_2 + 8);
      break;
    case 6:
      FUN_0c64fb18(param_1,param_2 + 8);
      break;
    case 7:
      bVar2 = param_2[8];
      if (bVar2 != 0) {
        bVar2 = 1;
      }
      FUN_0c64f7a0(param_1,bVar2);
      break;
    case 8:
      FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca4e8,uVar3,uVar4);
      FUN_0c64ef9c(*(undefined4 *)(param_1 + 0x1c),7);
      FUN_0c64ef9c(*(undefined4 *)(param_1 + 0x1c),2);
      FUN_0c64ef9c(*(undefined4 *)(param_1 + 0x1c),3);
      FUN_0c64ef9c(*(undefined4 *)(param_1 + 0x1c),4);
      FUN_0c64ef9c(*(undefined4 *)(param_1 + 0x1c),5);
      FUN_0c64ef9c(*(undefined4 *)(param_1 + 0x1c),9);
      FUN_0c64ef9c(*(undefined4 *)(param_1 + 0x1c),10);
      FUN_0c64ef9c(*(undefined4 *)(param_1 + 0x1c),0xb);
      if (*param_1 == '\0') {
        FUN_0ca4ef40(3,0,0x2cc54f0c,0x2cdca70c);
      }
      else {
        *param_1 = '\0';
        FUN_0c64f9f4(param_1);
        FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca6b0);
        iVar1 = FUN_0c64e204(*(undefined4 *)(param_1 + 0x20),3);
        if (iVar1 != 0) {
          FUN_0c64e4f8(*(undefined4 *)(param_1 + 0x20));
        }
      }
      break;
    case 9:
      break;
    default:
      FUN_0ca4ef40(3,0,0x2cc5524c,0x2cdca60c,uVar3,uVar4);
    }
    uVar4 = 0;
  }
  return uVar4;
}



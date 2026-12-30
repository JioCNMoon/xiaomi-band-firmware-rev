// FUN_0c4ed77c @ 0xc4ed77c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4ed77c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  
  uRam20115cb4 = *(undefined4 *)(param_2 + 0x4c);
  func_0x0c4c7b20(param_1,1,uRam20115cb4,0x20115cb4,param_4);
  func_0x0c4c93b0(param_1,0,2);
  func_0x0c4c8248(param_1,8,0);
  func_0x0c4c8ff0(param_1,8,0);
  func_0x0c4c93c0(param_1,0x20,0);
  func_0x0c4c8420(param_1,0x20000064);
  func_0x0c4c8240(param_1,0);
  if (*(int *)(param_2 + 0x50) == 0) {
    FUN_0c130d20(3,0x2cbbc898,0x2cb7aa24,0x2cd2b184);
    FUN_0c9d9860(0xfffff);
    return;
  }
  uVar5 = *(uint *)(*(int *)(param_2 + 0x50) + 8);
  if (0x11 < uVar5) {
    if (uVar5 == 0x2c6) {
      pbVar8 = (byte *)0x200d60f0;
    }
    else if (uVar5 < 0x2c7) {
      if (uVar5 == 0xd0) {
        pbVar8 = (byte *)0x200d6960;
      }
      else {
        pbVar8 = (byte *)0x200d615c;
        if (1 < uVar5 - 0x2c4) {
          pbVar8 = (byte *)0x200d666c;
        }
      }
    }
    else {
      pbVar8 = (byte *)0x200d666c;
      if (uVar5 == 0x32b) {
        pbVar8 = (byte *)0x200d6600;
      }
    }
    goto LAB_0c4ed81e;
  }
  if (uVar5 == 0) {
LAB_0c4ed81c:
    pbVar8 = (byte *)0x200d666c;
  }
  else {
    switch(uVar5) {
    case 1:
      pbVar8 = (byte *)0x200d68f4;
      if (9 < *(byte *)(param_2 + 0xaa) - 1) {
        pbVar8 = (byte *)0x200d6960;
      }
      break;
    case 2:
      pbVar8 = (byte *)0x200d6888;
      break;
    case 3:
      pbVar8 = (byte *)0x200d681c;
      break;
    case 4:
    case 0xf:
      pbVar8 = (byte *)0x200d6744;
      break;
    case 5:
      pbVar8 = _FUN_0c4eda34;
      break;
    case 6:
      pbVar8 = (byte *)0x200d67b0;
      break;
    default:
      goto LAB_0c4ed81c;
    case 9:
      pbVar8 = (byte *)0x200d6594;
      break;
    case 10:
      pbVar8 = (byte *)0x200d6528;
      break;
    case 0xb:
      pbVar8 = (byte *)0x200d6450;
      if (1 < *(byte *)(param_2 + 0x2b8)) {
        pbVar8 = (byte *)0x200d64bc;
      }
      break;
    case 0xd:
      pbVar8 = (byte *)0x200d630c;
      if (1 < *(byte *)(param_2 + 0x2b8)) {
        pbVar8 = (byte *)0x200d6378;
      }
      break;
    case 0xe:
      pbVar8 = (byte *)0x200d6234;
      if (1 < *(byte *)(param_2 + 0x2b8)) {
        pbVar8 = (byte *)0x200d62a0;
      }
      break;
    case 0x10:
      pbVar8 = (byte *)0x200d63e4;
      break;
    case 0x11:
      pbVar8 = (byte *)0x200d61c8;
    }
  }
LAB_0c4ed81e:
  uVar5 = 0;
  bVar1 = *pbVar8;
  uVar9 = (uint)bVar1;
  bRam20115cb0 = 0;
  if (uVar9 != 0) {
    do {
      while (pcVar7 = *(char **)(pbVar8 + 4), pcVar7 == (char *)0x0) {
LAB_0c4ed884:
        uVar5 = uVar5 + 1;
        pbVar8 = pbVar8 + 8;
        if (uVar5 == uVar9) goto LAB_0c4ed8b8;
      }
      if (((*(int *)(*(int *)(param_2 + 0x50) + 8) != 1) || (*(char *)(param_2 + 0x1e) == '\b')) ||
         (2 < (uVar5 - 7 & 0xff))) {
        (**(code **)(pcVar7 + 8))(pcVar7);
        if (*(code **)(pcVar7 + 0x10) != (code *)0x0) {
          (**(code **)(pcVar7 + 0x10))(pcVar7,*(undefined4 *)(*(int *)(param_2 + 0x50) + 8));
        }
        if (*(code **)(pbVar8 + 8) != (code *)0x0) {
          (**(code **)(pbVar8 + 8))(pcVar7,param_2);
        }
        FUN_0c4e4f1c(pcVar7,param_2);
        cVar4 = *pcVar7;
        if (cVar4 == '\x01') {
          iVar2 = FUN_0c4ecb84(pcVar7);
          if (iVar2 == 0) goto LAB_0c4ed884;
          cVar4 = *pcVar7;
        }
        if (cVar4 == '\x14') {
          iVar2 = FUN_0c4e816c(pcVar7);
          if (iVar2 == 0) goto LAB_0c4ed884;
          FUN_0c4e0c10(pcVar7,param_2);
          pcVar6 = *(code **)(pcVar7 + 0xc);
        }
        else {
          FUN_0c4e0c10(pcVar7,param_2);
          pcVar6 = *(code **)(pcVar7 + 0xc);
        }
        if (pcVar6 == (code *)0x0) {
          FUN_0c130d20(4,0x2cbbc8f4,0x2cb7aa24,0x2cd2b170);
        }
        else {
          (*pcVar6)(param_1,pcVar7);
        }
        iVar2 = FUN_0c4e24ec();
        if (((iVar2 != 0) && (uVar5 == 0)) &&
           (FUN_0c130d20(6,0x2cbbc910,0x2cb7aa24,0x2cd2b184), iRam20115cb8 != 0)) {
          func_0x0c4c8de8();
          iRam20115cb8 = 0;
        }
        goto LAB_0c4ed884;
      }
      uVar5 = uVar5 + 1;
      pbVar8 = pbVar8 + 8;
    } while (uVar5 != uVar9);
  }
LAB_0c4ed8b8:
  FUN_0c130d20(6,0x2cbbc8cc,0x2cb7aa24,0x2cd2b184);
  bRam20115cb0 = bVar1;
  uVar3 = func_0x0c4c7ed0(&UNK_0c5ad1e9,0x32,0);
  func_0x0c4c7a28(uVar3,1);
  return;
}



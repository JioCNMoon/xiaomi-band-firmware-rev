// FUN_0c69b114 @ 0xc69b114  (thumb)

/* WARNING: Possible PIC construction at 0x0c69b1c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69b312: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69b324: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69b336: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69b348: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69b362: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69b29c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69b366) */
/* WARNING: Removing unreachable block (ram,0x0c69b34c) */
/* WARNING: Removing unreachable block (ram,0x0c69b33a) */
/* WARNING: Removing unreachable block (ram,0x0c69b328) */
/* WARNING: Removing unreachable block (ram,0x0c69b316) */
/* WARNING: Removing unreachable block (ram,0x0c69b1cc) */
/* WARNING: Removing unreachable block (ram,0x0c69b1d4) */
/* WARNING: Removing unreachable block (ram,0x0c69b2a0) */
/* WARNING: Removing unreachable block (ram,0x0c69b1de) */

void FUN_0c69b114(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  if (param_3 == 0) {
    return;
  }
  if (*(char *)(param_3 + 0x16f4) != '\0') {
    if (param_1 == 3) {
      return;
    }
    if (param_1 - 8U < 7) {
      return;
    }
  }
  switch(param_1) {
  case 0:
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *(undefined4 *)(param_3 + 0x470) = *param_2;
      *(undefined4 *)(param_3 + 0x474) = uVar2;
      *(undefined4 *)(param_3 + 0x478) = uVar3;
      *(undefined4 *)(param_3 + 0x47c) = uVar4;
    }
    param_2 = (undefined4 *)(param_3 + 0x470);
    param_3 = param_3 + 300;
    break;
  case 1:
    if (param_2 != (undefined4 *)0x0) {
      uVar4 = *param_2;
      uVar2 = param_2[1];
      uVar3 = param_2[3];
      *(undefined4 *)(param_3 + 0x488) = param_2[2];
      *(undefined4 *)(param_3 + 0x480) = uVar4;
      *(undefined4 *)(param_3 + 0x484) = uVar2;
      *(undefined4 *)(param_3 + 0x48c) = uVar3;
      *(undefined4 *)(param_3 + 0x490) = param_2[4];
    }
    param_2 = (undefined4 *)(param_3 + 0x480);
    param_3 = param_3 + 0x14c;
    break;
  case 2:
    if (param_2 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(param_3 + 0x494);
      puVar7 = param_2 + 0x10;
      do {
        uVar5 = *param_2;
        uVar4 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        param_2 = param_2 + 4;
        *puVar6 = uVar5;
        puVar6[1] = uVar4;
        puVar6[2] = uVar2;
        puVar6[3] = uVar3;
        puVar6 = puVar6 + 4;
      } while (param_2 != puVar7);
      uVar8 = FUN_0c915068(*(undefined4 *)(param_3 + 0x494),0);
      *(undefined8 *)(param_3 + 0x4d8) = uVar8;
    }
    param_2 = (undefined4 *)(param_3 + 0x494);
    param_3 = param_3 + 0x20c;
    break;
  case 3:
    uVar2 = FUN_0c69b07c(param_3);
    iVar1 = 0x22c;
    goto SUB_0c596508;
  default:
    return;
  case 6:
    *(int *)(param_3 + 0x16f0) = *(int *)(param_3 + 0x16f0) + 1;
    uVar2 = (**(code **)(*(int *)(param_3 + 200) + 0x1c))();
    iVar1 = 0x36c;
SUB_0c596508:
    (*(code *)0x1c065829)(param_3 + iVar1,uVar2);
    return;
  case 8:
    param_3 = param_3 + 0xcc;
    break;
  case 9:
    FUN_0c69af98(param_3,1,0x2cc64ef8,param_3 + 0x24c);
    return;
  case 10:
    FUN_0c69af98(param_3,2,0x2cc64f00,param_3 + 0x26c);
    return;
  case 0xb:
    FUN_0c69af98(param_3,3,0x2cc64f04,param_3 + 0x28c);
    return;
  case 0xc:
    param_3 = param_3 + 0xec;
    break;
  case 0xd:
    param_3 = param_3 + 0x3ec;
    break;
  case 0xe:
    param_3 = param_3 + 0x42c;
    break;
  case 0xf:
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *(undefined4 *)(param_3 + 0x4e0) = *param_2;
      *(undefined4 *)(param_3 + 0x4e4) = uVar2;
      *(undefined4 *)(param_3 + 0x4e8) = uVar3;
      *(undefined4 *)(param_3 + 0x4ec) = uVar4;
    }
    param_2 = (undefined4 *)(param_3 + 0x4e0);
    param_3 = param_3 + 0x16c;
  }
  (*(code *)0x1c0658c5)(param_3,param_2);
  return;
}



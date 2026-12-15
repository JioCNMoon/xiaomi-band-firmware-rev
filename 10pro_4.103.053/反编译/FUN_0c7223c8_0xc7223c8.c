// FUN_0c7223c8 @ 0xc7223c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c722432: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c722436) */
/* WARNING: Removing unreachable block (ram,0x0c7224da) */
/* WARNING: Removing unreachable block (ram,0x0c72243e) */
/* WARNING: Removing unreachable block (ram,0x0c722448) */
/* WARNING: Removing unreachable block (ram,0x0c722450) */

void FUN_0c7223c8(undefined4 param_1,byte *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  switch(param_1) {
  case 0:
  case 1:
    iVar3 = (**(code **)(*(int *)(param_3 + 0x60) + 0x1c))();
    iVar5 = iVar3;
    if (7 < iVar3) {
      iVar5 = 8;
    }
    if (0 < iVar3) {
      iVar3 = 0;
      puVar6 = (undefined4 *)(param_3 + 400);
      do {
        uVar4 = (**(code **)(*(int *)(param_3 + 0x60) + 0x20))(iVar3);
        iVar3 = iVar3 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = uVar4;
      } while (iVar3 < iVar5);
    }
    *(int *)(param_3 + 0x188) = param_3 + 0x194;
    *(int *)(param_3 + 0x18c) = iVar5;
    iVar5 = (**(code **)(*(int *)(param_3 + 0x60) + 0x24))();
    iVar2 = 0x188;
    if (*(int *)(param_3 + 0x18c) <= iVar5) {
      iVar5 = 0;
    }
    iVar3 = 0xe4;
    *(int *)(param_3 + 400) = iVar5;
    goto SUB_0c596140;
  case 2:
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)(uint)*param_2;
    }
    param_3 = param_3 + 0xc4;
    break;
  case 3:
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)(uint)*param_2;
    }
    param_3 = param_3 + 0x104;
    break;
  case 4:
    iVar3 = (**(code **)(*(int *)(param_3 + 0x60) + 0x40))();
    iVar5 = iVar3;
    if (0x13 < iVar3) {
      iVar5 = 0x14;
    }
    if (0 < iVar3) {
      puVar6 = (undefined4 *)(param_3 + 0x1b8);
      iVar3 = 1;
      do {
        uVar4 = (**(code **)(*(int *)(param_3 + 0x60) + 0x44))(iVar5 - iVar3);
        puVar6 = puVar6 + 1;
        *puVar6 = uVar4;
        bVar1 = iVar3 < iVar5;
        iVar3 = iVar3 + 1;
      } while (bVar1);
    }
    iVar2 = 0x1b4;
    iVar3 = 0x144;
    *(int *)(param_3 + 0x1b4) = param_3 + 0x1bc;
    *(int *)(param_3 + 0x1b8) = iVar5;
SUB_0c596140:
    (*(code *)0x1c0658c5)(param_3 + iVar3,param_3 + iVar2);
    return;
  case 5:
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)(uint)*param_2;
    }
    param_3 = param_3 + 100;
    break;
  default:
    return;
  }
  (*(code *)0x1c065829)(param_3,param_2);
  return;
}



// FUN_0c2b2234 @ 0xc2b2234  (FUN_0c3a2658)

void FUN_0c2b2234(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0x30,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 **)(param_1 + 0x1c4) = puVar1;
  *puVar1 = &UNK_0c3707e5;
  puVar1[2] = 0;
  puVar1[10] = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x138) == 2) {
    puVar1[1] = &UNK_0c372191;
    iVar2 = func_0x0c2bac10();
    puVar4 = &UNK_0c370f35;
    if (iVar2 != 0) {
      puVar4 = &UNK_0c37ac31;
    }
    puVar1[3] = puVar4;
    if (*(char *)(param_1 + 0x29) == '\x10') {
      if (*(char *)(param_1 + 0x58) == '\0') {
        puVar1[3] = &UNK_0c371cd1;
      }
      else {
        puVar1[3] = &UNK_0c371ed9;
      }
    }
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,puVar1[10]);
  }
  else {
    puVar1[1] = &UNK_0c3707fd;
    iVar2 = func_0x0c2bac20();
    puVar4 = &UNK_0c370825;
    if (iVar2 != 0) {
      puVar4 = &UNK_0c37ac3d;
    }
    puVar1[3] = puVar4;
    if (*(char *)(param_1 + 0x29) == '\x10') {
      if (*(char *)(param_1 + 0x58) == '\0') {
        puVar1[3] = &UNK_0c3719e9;
      }
      else {
        puVar1[3] = &UNK_0c371b29;
      }
    }
    uVar3 = 0;
  }
  puVar1[8] = uVar3;
  iVar8 = *(int *)(param_1 + 0x1c4);
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar8 + 0x10) = uVar3;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar8 + 0x14) = uVar3;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar8 + 0x18) = uVar3;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  iVar2 = 0;
  iVar7 = 0x2c8d00;
  iVar6 = 0x5b6900;
  iVar9 = -0xe25100;
  iVar5 = -0xb2f480;
  *(undefined4 *)(iVar8 + 0x1c) = uVar3;
  do {
    *(int *)(*(int *)(iVar8 + 0x10) + iVar2) = iVar5 >> 0x10;
    *(int *)(*(int *)(iVar8 + 0x14) + iVar2) = iVar9 >> 0x10;
    *(int *)(*(int *)(iVar8 + 0x18) + iVar2) = iVar6;
    iVar5 = iVar5 + 0x166e9;
    *(int *)(*(int *)(iVar8 + 0x1c) + iVar2) = iVar7;
    iVar2 = iVar2 + 4;
    iVar9 = iVar9 + 0x1c5a2;
    iVar6 = iVar6 + -0xb6d2;
    iVar7 = iVar7 + -0x581a;
  } while (iVar5 != 0xb3f480);
  return;
}



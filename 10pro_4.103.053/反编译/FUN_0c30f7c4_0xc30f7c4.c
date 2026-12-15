// FUN_0c30f7c4 @ 0xc30f7c4  (thumb)

void FUN_0c30f7c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  *puVar1 = 0xc30dd75;
  puVar1[2] = 0;
  puVar1[10] = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x138) == 2) {
    puVar1[1] = 0xc30f721;
    iVar2 = FUN_0c3181d0();
    puVar4 = (undefined *)0xc30e4c5;
    if (iVar2 != 0) {
      puVar4 = &UNK_0c3181f1;
    }
    puVar1[3] = puVar4;
    if (*(char *)(param_1 + 0x29) == '\x10') {
      if (*(char *)(param_1 + 0x58) == '\0') {
        puVar1[3] = 0xc30f261;
      }
      else {
        puVar1[3] = 0xc30f469;
      }
    }
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,puVar1[10]);
  }
  else {
    puVar1[1] = 0xc30dd8d;
    iVar2 = FUN_0c3181e0();
    puVar4 = (undefined *)0xc30ddb5;
    if (iVar2 != 0) {
      puVar4 = &UNK_0c3181fd;
    }
    puVar1[3] = puVar4;
    if (*(char *)(param_1 + 0x29) == '\x10') {
      if (*(char *)(param_1 + 0x58) == '\0') {
        puVar1[3] = 0xc30ef79;
      }
      else {
        puVar1[3] = 0xc30f0b9;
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



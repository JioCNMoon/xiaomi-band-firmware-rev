// FUN_0c42a5fc @ 0xc42a5fc  (thumb)

undefined4 FUN_0c42a5fc(int *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  uVar1 = func_0x0c5975d8(param_2);
  if ((uVar1 - 0xd < 2) && (uVar1 == *(byte *)(uVar1 + 0x2cdacb8c))) {
    pbVar3 = *(byte **)(uVar1 * 8 + 0x2cdacb14);
    if ((*param_2 == *pbVar3) &&
       (iVar2 = FUN_0ca4ed90(param_2 + 1,pbVar3 + 1,uVar1 - 1), iVar2 == 0)) {
      iVar2 = *(int *)(uVar1 * 8 + 0x2cdacb18);
      (**(code **)(iVar2 * 8 + 0x20103708))(param_1);
      if (*(char *)(iVar2 * 8 + 0x2010370c) != '\0') {
        (**(code **)(*param_1 + 0xe4))(param_1);
      }
      return 0;
    }
  }
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 - 4 < 4) {
    uVar4 = (uint)*param_2;
    uVar5 = *(byte *)(uVar4 + 0x2cdad264) + uVar1;
    if ((((uVar5 < 0xc) && (uVar1 == *(byte *)(uVar5 + 0x2cdad258))) &&
        (pbVar3 = *(byte **)(uVar5 * 8 + 0x2cdad1f8), *pbVar3 == uVar4)) &&
       (iVar2 = FUN_0ca4ed90(param_2 + 1,pbVar3 + 1,uVar1 - 1,uVar4,unaff_r4,unaff_r5,unaff_r6,
                             unaff_r7,unaff_r8,in_lr), iVar2 == 0)) {
      iVar2 = *(int *)(uVar5 * 8 + 0x2cdad1fc);
      (**(code **)(iVar2 * 8 + 0x20103818))(param_1);
      if (*(char *)(iVar2 * 8 + 0x2010381c) != '\0') {
        (**(code **)(*param_1 + 0xe4))(param_1);
      }
      return 0;
    }
  }
  return 1;
}



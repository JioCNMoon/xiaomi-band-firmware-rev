// FUN_0c430e7c @ 0xc430e7c  (thumb)

undefined4 FUN_0c430e7c(int *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 - 4 < 3) {
    uVar4 = *(byte *)(*param_2 + 0x2cdacdf4) + uVar1;
    if ((((uVar4 < 0xb) && (uVar1 == *(byte *)(uVar4 + 0x2cdacde8))) &&
        (pbVar3 = *(byte **)(uVar4 * 8 + 0x2cdacd90), (uint)*pbVar3 == (uint)*param_2)) &&
       (iVar2 = FUN_0ca4ed90(param_2 + 1,pbVar3 + 1,uVar1 - 1), iVar2 == 0)) {
      iVar2 = *(int *)(uVar4 * 8 + 0x2cdacd94);
      (**(code **)(iVar2 * 8 + 0x20103754))(param_1);
      if (*(char *)(iVar2 * 8 + 0x20103758) != '\0') {
        (**(code **)(*param_1 + 0xe4))(param_1);
      }
      return 0;
    }
  }
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 - 4 < 4) {
    uVar4 = (uint)*param_2;
    uVar5 = *(byte *)(uVar4 + 0x2cdad264) + uVar1;
    if (((uVar5 < 0xc) && (uVar1 == *(byte *)(uVar5 + 0x2cdad258))) &&
       ((pbVar3 = *(byte **)(uVar5 * 8 + 0x2cdad1f8), *pbVar3 == uVar4 &&
        (iVar2 = FUN_0ca4ed90(param_2 + 1,pbVar3 + 1,uVar1 - 1,uVar4,unaff_r4,unaff_r5,unaff_r6,
                              unaff_r7,unaff_r8,in_lr), iVar2 == 0)))) {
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



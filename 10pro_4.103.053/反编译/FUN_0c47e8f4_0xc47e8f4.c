// FUN_0c47e8f4 @ 0xc47e8f4  (thumb)

undefined4 FUN_0c47e8f4(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  uVar2 = func_0x0c5975d8(param_2);
  if ((uVar2 - 0x11 < 4) && (uVar2 == *(byte *)(uVar2 + 0x2cdafa70))) {
    pbVar3 = *(byte **)(uVar2 * 8 + 0x2cdaf9c8);
    if ((*param_2 == *pbVar3) &&
       (iVar1 = FUN_0ca4ed90(param_2 + 1,pbVar3 + 1,uVar2 - 1), iVar1 == 0)) {
      iVar1 = *(int *)(uVar2 * 8 + 0x2cdaf9cc);
      (**(code **)(iVar1 * 8 + 0x20103bb4))(param_1);
      if (*(char *)(iVar1 * 8 + 0x20103bb8) != '\0') {
        (**(code **)(*param_1 + 0xe4))(param_1);
      }
      return 0;
    }
  }
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 - 4 < 4) {
    uVar4 = (uint)*param_2;
    uVar5 = *(byte *)(uVar4 + 0x2cdad264) + uVar2;
    if ((((uVar5 < 0xc) && (uVar2 == *(byte *)(uVar5 + 0x2cdad258))) &&
        (pbVar3 = *(byte **)(uVar5 * 8 + 0x2cdad1f8), *pbVar3 == uVar4)) &&
       (iVar1 = FUN_0ca4ed90(param_2 + 1,pbVar3 + 1,uVar2 - 1,uVar4,unaff_r4,unaff_r5,unaff_r6,
                             unaff_r7,unaff_r8,in_lr), iVar1 == 0)) {
      iVar1 = *(int *)(uVar5 * 8 + 0x2cdad1fc);
      (**(code **)(iVar1 * 8 + 0x20103818))(param_1);
      if (*(char *)(iVar1 * 8 + 0x2010381c) != '\0') {
        (**(code **)(*param_1 + 0xe4))(param_1);
      }
      return 0;
    }
  }
  return 1;
}



// FUN_0c152172 @ 0xc152172  (thumb)

undefined4
FUN_0c152172(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(param_2 + 0x30);
  puVar2 = *(uint **)(param_2 + 0x1c);
  uVar4 = iVar5 + 1;
  if ((puVar2[1] == 0) && (*puVar2 < uVar4)) {
    if ((*(byte *)(*(int *)(param_2 + 0x18) + 0x3b) & 8) == 0) {
      FUN_0c14c0d0();
      uVar1 = FUN_0c14d270(param_1,param_5,0x32);
      return uVar1;
    }
    *puVar2 = uVar4;
  }
  if (*(uint *)(param_2 + 0x28) < uVar4) {
    uVar6 = FUN_0c152138(param_1,param_2,uVar4,*(uint *)(param_2 + 0x28),param_4);
    if ((int)uVar6 != 0) {
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
      return 0xffffffff;
    }
  }
  puVar3 = (undefined4 *)(*(int *)(param_2 + 0x2c) + iVar5 * 8);
  *puVar3 = param_3;
  puVar3[1] = param_4;
  *(uint *)(param_2 + 0x30) = uVar4;
  return 1;
}



// FUN_0c336bf8 @ 0xc336bf8  (thumb)

int FUN_0c336bf8(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puStack_1c;
  
  puVar4 = (undefined4 *)*param_1;
  if (param_1[0x22] != 0 || param_1[0x23] != 0) {
    iVar1 = (*(code *)puVar4[2])(*puVar4);
    if (iVar1 == 0) {
      uVar2 = *(uint *)*puStack_1c;
      uVar3 = ((uint *)*puStack_1c)[1];
      param_1[0x23] =
           uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
      ;
      param_1[0x22] =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1[0x14]);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar3 = param_1[0x23];
      uVar2 = param_1[0x22];
      iVar1 = *(int *)param_1[0x14];
      *(uint *)(iVar1 + 0xc) =
           uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
      ;
      *(uint *)(iVar1 + 8) =
           uVar3 >> 0x18 | (uVar3 >> 0x10 & 0xff) << 8 | (uVar3 >> 8 & 0xff) << 0x10 | uVar3 << 0x18
      ;
      (**(code **)(*param_1 + 0x1c))(puStack_1c);
      *param_2 = puStack_1c;
      return 0;
    }
    puVar4 = (undefined4 *)*param_1;
  }
  iVar1 = (*(code *)puVar4[4])(*puVar4,&puStack_1c);
  if (iVar1 == 0) {
    *param_2 = puStack_1c;
  }
  return iVar1;
}



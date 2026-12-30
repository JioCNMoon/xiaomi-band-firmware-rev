// FUN_0c3a7404 @ 0xc3a7404  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a7404(undefined4 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(ushort *)(param_2 + unaff_r6);
  *(undefined4 *)(param_3 + 0x10) = 0xd;
  *(uint *)(param_2 + 0x2c) = (uint)uVar1;
  iVar3 = (int)*(short *)(unaff_r7 + 0xd);
  *(int *)(param_4 + 0x18) = iVar3;
  *(int *)(iVar3 + 0x28) = iVar3;
  *(undefined4 *)(param_2 + 0x1c) = 0xd;
  *(undefined4 *)(iVar3 + 0x2c) = 0xd;
  puVar2 = _FUN_0c3a7718;
  uRam00000045 = 0xd;
  *(int *)(param_4 + 0x54) = param_4;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x2c746f74;
    puVar2[1] = uRam00000011;
  }
  return;
}



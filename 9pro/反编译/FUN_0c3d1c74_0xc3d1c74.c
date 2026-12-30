// FUN_0c3d1c74 @ 0xc3d1c74  (thumb)

void FUN_0c3d1c74(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x38);
  if (iVar2 != 0) {
    if (((int)((uint)*(byte *)(iVar2 + 0x40) << 0x1a) < 0) &&
       ((uVar1 = *(ushort *)(iVar2 + 0x40) & 0x7f80, uVar1 == 0x1c00 || (uVar1 == 0x1b80)))) {
      FUN_0c46d9a0(*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(iVar2 + 0x48),uVar1,iVar2,param_4
                  );
    }
    FUN_0c46d9a0(*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x28));
  }
  return;
}



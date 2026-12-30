// FUN_0c0e1964 @ 0xc0e1964  (thumb)

uint FUN_0c0e1964(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (iVar3 != 0) {
    uVar1 = lv_cache_entry_dec_ref(iVar3 + 0x10);
    if (-1 < (int)uVar1) {
      uStack_28 = param_3;
      uVar1 = FUN_0c0e11f8(iVar3,param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)
                          );
      if (0 < (int)uVar1) {
        uVar2 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar2 + uVar1;
        *(uint *)(param_1 + 0xc) =
             *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      }
      FUN_0c12697c(iVar3 + 0x10);
    }
    return uVar1;
  }
  uVar4 = 0xc0e19c7;
  FUN_0c124180(0x2cb24060,0x12d);
  if (iVar3 == 0) {
    return 0;
  }
  uStack_34 = extraout_r1;
  puStack_30 = &stack0xffffffe0;
  uStack_2c = uVar4;
  FUN_0c110b44(&uStack_34,1,5);
  return 0;
}



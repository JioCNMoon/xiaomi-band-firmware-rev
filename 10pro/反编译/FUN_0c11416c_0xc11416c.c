// FUN_0c11416c @ 0xc11416c  (thumb)

void FUN_0c11416c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_0c122e10(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104));
  if (-1 < (int)uVar1) {
    uVar2 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar2 + uVar1;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
    return;
  }
  trans_service_info_frame();
  return;
}



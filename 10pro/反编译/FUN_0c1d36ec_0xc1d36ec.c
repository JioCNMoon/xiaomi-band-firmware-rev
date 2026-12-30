// FUN_0c1d36ec @ 0xc1d36ec  (thumb)

undefined8 FUN_0c1d36ec(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  *(uint *)(unaff_r8 + 4) = *(uint *)(unaff_r8 + 4) & 0x80000000 | unaff_r5[1] & 0x7fffffffU;
  uVar1 = (uint)(*(byte *)((int)unaff_r5 + 7) >> 7);
  func_0x0c4c8db0(param_1 + 0x10,param_2,(((unaff_r5[1] & 0x7fffffffU) << uVar1) + 1) - uVar1);
  iVar2 = *unaff_r5;
  *unaff_r5 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    if (*(byte *)((int)unaff_r5 + 0xb) < 0x40) {
      (**(code **)(unaff_r4 + 4))();
    }
    else {
      FUN_0c1b3ab0();
    }
  }
  iVar2 = *(int *)(unaff_r4 + 0x3c);
  *(uint *)(unaff_r4 + 0x3c) = *(uint *)(*(int *)(unaff_r4 + 0x38) + iVar2 * 4) >> 1;
  *(int *)(*(int *)(unaff_r4 + 0x38) + iVar2 * 4) = unaff_r8;
  *(undefined4 *)(unaff_r8 + 8) = 0xc0000000;
  *(int *)(unaff_r8 + 0xc) = iVar2;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c1cfd50();
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))();
      }
    }
    return 0x600000000;
  }
  return CONCAT44(0xfffffff8,*(undefined4 *)(*(int *)(unaff_r4 + 0x38) + iVar2 * 4));
}



// FUN_0c6433e8 @ 0xc6433e8  (thumb)

void FUN_0c6433e8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  FUN_0c130d20(6,0x2cc1176c,0x2cb9da58,0x2cd49b80,*(undefined1 *)(param_1 + 5),uVar2,uVar1);
  if (1 < *(byte *)(param_1 + 4)) {
    FUN_0c130d20(6,0x2cc117cc,0x2cb9da58,0x2cd49b80,*(byte *)(param_1 + 4),uVar2,uVar1);
    return;
  }
  FUN_0c642cd0(param_1);
  return;
}



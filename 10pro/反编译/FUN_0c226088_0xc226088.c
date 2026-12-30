// FUN_0c226088 @ 0xc226088  (thumb)

void FUN_0c226088(int param_1)

{
  undefined4 uVar1;
  
  switch(*(undefined4 *)(param_1 + -0x20)) {
  case 0:
    uVar1 = FUN_0c2dbfbc(**(undefined4 **)(param_1 + -4),*(undefined4 *)(param_1 + -0x14),0xffffffff
                         ,*(undefined4 *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0xc),0);
    *(undefined4 *)(param_1 + -0x1c) = uVar1;
    FUN_0c2dc520(**(undefined4 **)(param_1 + -4));
    return;
  case 1:
    uVar1 = FUN_0c225d78(*(undefined4 *)(param_1 + -4),*(undefined4 *)(param_1 + -0x14),
                         param_1 + -0x10);
    *(undefined4 *)(param_1 + -0x1c) = uVar1;
    return;
  case 2:
    uVar1 = FUN_0c2dc1e4(**(undefined4 **)(param_1 + -4),*(undefined4 *)(param_1 + -0x14),0xffffffff
                        );
    *(undefined4 *)(param_1 + -0x1c) = uVar1;
    FUN_0c2dc520(**(undefined4 **)(param_1 + -4));
    return;
  case 3:
    uVar1 = FUN_0c225e00(*(undefined4 *)(param_1 + -4),param_1 + -0xc,param_1 + -0x14);
    *(undefined4 *)(param_1 + -0x1c) = uVar1;
    break;
  case 4:
    uVar1 = FUN_0c225ec0(*(undefined4 *)(param_1 + -4),*(undefined4 *)(param_1 + -8),
                         *(undefined4 *)(param_1 + -0x18),param_1 + -0x20);
    *(undefined4 *)(param_1 + -0x1c) = uVar1;
    return;
  }
  return;
}



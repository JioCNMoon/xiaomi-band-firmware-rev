// FUN_0c28f554 @ 0xc28f554  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28f554(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_r5;
  int in_stack_0000000c;
  undefined *in_stack_00000010;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  FUN_0c06b0e8(param_1,0x2c6c513b);
  piVar1 = _FUN_0c28f614;
  if (*unaff_r5 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c61be);
  }
  else {
    if ((*(char *)(*unaff_r5 + 0xc) != '\a') && (*_FUN_0c28f614 != 0)) {
      FUN_0c435086(*_FUN_0c28f614,0xff);
    }
    if (piVar1[4] != 0) {
      FUN_0c3d42f0();
      FUN_0c3d802c(piVar1[4]);
      FUN_0c3d42f0(piVar1[4]);
      FUN_0c3d437c(piVar1[4]);
    }
    if (*piVar1 != 0) {
      FUN_0c3c86a4();
      FUN_0c28b0b0((int)*(char *)(*unaff_r5 + 0xc));
    }
    if (((*unaff_r5 != 0) && (iVar2 = *(int *)(*unaff_r5 + 8), iVar2 != 0)) &&
       (iVar2 = *(int *)(iVar2 + 0x34), iVar2 != 0)) {
      FUN_0c44f140(iVar2,0xff0d84ff);
      FUN_0c1d9218(&stack0x0000000c);
      in_stack_0000002c = 0xff;
      in_stack_00000030 = 0xff;
      in_stack_00000034 = 0;
      in_stack_00000038 = 300;
      in_stack_00000010 = &UNK_0c30ac03;
      in_stack_0000000c = iVar2;
      FUN_0c1dbb58(&stack0x0000000c);
      *(undefined4 *)(*unaff_r5 + 8) = 0;
    }
  }
  return;
}



//  @ 0xc4cd968  (thumb)

/* WARNING: Possible PIC construction at 0x0c4cda74: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cda78) */

void FUN_0c4cd968(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_r7;
  undefined1 *puVar5;
  undefined4 in_lr;
  
  puVar5 = &stack0xfffffff0;
  uVar2 = FUN_0c4ca1c8(0x2c7b12e0);
  if (3 < uVar2) {
    uVar3 = 0x2c7b28f4;
    in_lr = 0xc4cda79;
SUB_0c0ec318:
    *(undefined4 *)(puVar5 + -4) = param_4;
    *(int *)(puVar5 + -8) = param_2;
    *(uint *)(puVar5 + -0xc) = param_1;
    *(undefined4 *)(puVar5 + -0x10) = uVar3;
    *(undefined4 *)(puVar5 + -0x14) = in_lr;
    *(undefined4 *)(puVar5 + -0x18) = unaff_r7;
    *(undefined1 **)(puVar5 + -0x1c) = puVar5 + -0xc;
    func_0x0c06aeb8(6,*(undefined4 *)(puVar5 + -0x10));
    return;
  }
  piVar4 = piRam200aef68;
  puVar5 = (undefined1 *)register0x00000054;
  if (param_2 == 1) {
    for (; piVar4 != (int *)0x200aef64; piVar4 = (int *)piVar4[1]) {
      param_2 = param_3;
      if (*(ushort *)((int)piVar4 + 0xe) == param_1) goto LAB_0c4cda10;
    }
    piVar4 = (int *)func_0x0c0e0aaa(1,0x818);
    piVar1 = piRam200aef64;
    if (piVar4 != (int *)0x0) {
      *(short *)((int)piVar4 + 0xe) = (short)param_1;
      *piVar4 = (int)piVar1;
      piVar4[1] = 0x200aef64;
      piVar1 = piRam200aef64 + 1;
      piRam200aef64 = piVar4;
      *piVar1 = (int)piVar4;
      param_2 = param_3;
LAB_0c4cda10:
      param_4 = 0x102;
      *(undefined2 *)(piVar4 + 4) = 0x102;
      FUN_0c4cc9c0(piVar4);
      func_0x0c4cee58(piVar4);
      FUN_0c4c69e8(piVar4);
      func_0x0c4cdbf8(piVar4);
      func_0x0c4cdd88(piVar4);
      FUN_0c4c8e74(piVar4);
      func_0x0c4cf9e8(piVar4);
      func_0x0c4d475c(piVar4);
      func_0x0c4d67fc(piVar4);
      func_0x0c4d9668(piVar4);
      func_0x0c4d5dec(piVar4);
      uVar2 = FUN_0c4ca1c8(0x2c7b12e0);
      if (2 < uVar2) {
        uVar3 = 0x2c7b2938;
        goto SUB_0c0ec318;
      }
    }
  }
  else if (param_2 == 0) {
    for (; piVar4 != (int *)0x200aef64; piVar4 = (int *)piVar4[1]) {
      if (*(ushort *)((int)piVar4 + 0xe) == param_1) {
        FUN_0c4c8f08(piVar4);
        FUN_0c4c6a4c(piVar4);
        func_0x0c4cefc0(piVar4);
        func_0x0c4cdc0c(piVar4);
        func_0x0c4cdd9c(piVar4);
        func_0x0c4cf9ec(piVar4);
        func_0x0c4d479c(piVar4);
        func_0x0c4d6830(piVar4);
        func_0x0c4d96a0(piVar4);
        func_0x0c4d5e80(piVar4);
        FUN_0c4cca34(piVar4);
        param_2 = *piVar4;
        param_4 = 0;
        *(int *)piVar4[1] = param_2;
        *(int *)(param_2 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        func_0x0c0e0aa0(piVar4);
        uVar2 = FUN_0c4ca1c8(0x2c7b12e0);
        if (uVar2 < 3) {
          return;
        }
        uVar3 = 0x2c7b2968;
        goto SUB_0c0ec318;
      }
    }
  }
  return;
}



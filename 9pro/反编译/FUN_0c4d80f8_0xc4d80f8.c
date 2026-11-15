//  @ 0xc4d80f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d8134: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d8138) */

void FUN_0c4d80f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_r7;
  undefined1 *puVar4;
  undefined4 in_lr;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 auStack_17 [4];
  undefined1 uStack_13;
  
  puVar4 = &stack0xfffffff0;
  uVar1 = FUN_0c4cd5a0();
  uVar2 = FUN_0c4ca1c8(0x2c7b758c);
  if (3 < uVar2) {
    param_3 = uVar1;
    func_0x0c0ec318(0x2c7b7848,0x2c7b7d5c);
  }
  iVar3 = FUN_0c4c69a4(uVar1);
  uVar2 = FUN_0c4ca1c8(0x2c7b758c);
  if (uVar2 < 4) {
    if (iVar3 == 0) {
      iVar3 = FUN_0c4ca1c8(0x2c7b758c);
      if (iVar3 != 0) {
        uVar1 = 0x2c7b786c;
        param_1 = param_3;
        puVar4 = (undefined1 *)register0x00000054;
        goto SUB_0c0ec318;
      }
    }
    else if ((iVar3 == 1) || (iVar3 = func_0x0c4ca3c4(), iVar3 == 1)) {
      uStack_18 = 2;
      uStack_1c = param_1;
      func_0x0c4349f0(auStack_17,&uStack_1c);
      uStack_13 = 1;
      func_0x0c0e0f8c(uVar1,&uStack_18,6);
      return;
    }
    return;
  }
  uVar1 = 0x2c7b782c;
  in_lr = 0xc4d8139;
SUB_0c0ec318:
  *(undefined4 *)(puVar4 + -4) = param_4;
  *(undefined4 *)(puVar4 + -8) = param_1;
  *(undefined4 *)(puVar4 + -0xc) = 0x2c7b7d38;
  *(undefined4 *)(puVar4 + -0x10) = uVar1;
  *(undefined4 *)(puVar4 + -0x14) = in_lr;
  *(undefined4 *)(puVar4 + -0x18) = unaff_r7;
  *(undefined1 **)(puVar4 + -0x1c) = puVar4 + -0xc;
  func_0x0c06aeb8(6,*(undefined4 *)(puVar4 + -0x10));
  return;
}



// FUN_0c0f0880 @ 0xc0f0880  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f0880(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  int unaff_r5;
  ushort unaff_r6;
  uint uVar5;
  ushort in_lr;
  int *in_stack_00000124;
  undefined4 uStack_58;
  ushort *puStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [36];
  undefined4 uStack_28;
  
  puVar4 = (undefined1 *)(param_2 + -0xc5);
  *(char *)(param_3 + 0x16) = (char)in_stack_00000124;
  uStack_28 = 0x2c0;
  uVar5 = (uint)in_lr;
  uVar1 = FUN_0c0e9008(puVar4,1);
  if (*in_stack_00000124 == 0x13) {
    iVar2 = FUN_0c0e0f6c(puVar4);
    if (iVar2 != 0) {
      *_FUN_0c0f0984 = 1;
      FUN_0c4ce900(uVar1,0x2c6931f6,1,&UNK_0c165559);
    }
    func_0x0c4349f0(0x200bab70,puVar4,6);
    FUN_0c06b0e8(6,0x2c6475b1,0x2c7439c5,0x2c6496c7,*puVar4,*(undefined1 *)(param_2 + -0xc4),
                 *(undefined1 *)(param_2 + -0xc3),*(undefined1 *)(param_2 + -0xc2),
                 *(undefined1 *)(param_2 + -0xc1),*(undefined1 *)(param_2 + -0xc0));
    uStack_58 = 0;
    puStack_54 = (ushort *)0x0;
    uStack_50 = 0;
    if (((uVar5 != 0) && (unaff_r5 + (uint)unaff_r6 != 0)) &&
       (puVar3 = (ushort *)FUN_0c071170(uVar5 + 2), puVar3 != (ushort *)0x0)) {
      *puVar3 = in_lr;
      func_0x0c4349f0(puVar3 + 1,unaff_r5 + (uint)unaff_r6,uVar5);
      uStack_58 = CONCAT31(uStack_58._1_3_,2);
      puStack_54 = puVar3;
      iVar2 = bg_grad(0xb,0xd,&uStack_58,0xc,auStack_4c,0x20);
      FUN_0c070790(puVar3);
      if (iVar2 != 0) {
        FUN_0c454e8c(auStack_4c,iVar2);
      }
    }
  }
  else if (*in_stack_00000124 != 0x14) {
    return;
  }
  FUN_0c0f0790(puVar4,param_3,0);
  return;
}



// charCodeAt @ 0xc2e7dca  (thumb)

undefined4 charCodeAt(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar7;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_r12;
  undefined *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 in_cr4;
  
  uVar10 = CARRY4(param_1,unaff_r5);
  uVar11 = SCARRY4(param_1,unaff_r5);
  iVar5 = 0;
  uVar9 = 1;
  puVar8 = (undefined *)0xc2e7dd7;
  iVar3 = FUN_0c2e5684(unaff_r7 + 0x40,param_1 + unaff_r5);
  *(int *)(unaff_r9 + 4) = iVar3;
  while( true ) {
    if ((bool)uVar9) {
      *(undefined **)(unaff_r8 + -4) = &UNK_0c2e7d52;
      *(undefined **)(unaff_r8 + -8) = puVar8;
      *(BADSPACEBASE **)(unaff_r8 + -0xc) = register0x00000054;
      *(undefined4 *)(unaff_r8 + -0x10) = in_r12;
      *(int *)(unaff_r8 + -0x14) = unaff_r8;
      *(int *)(unaff_r8 + -0x18) = param_4;
      *(int *)(unaff_r8 + -0x1c) = iVar3;
    }
    if ((bool)uVar10) {
      coprocessor_store(6,in_cr4,iVar3 + -0x140);
    }
    if ((bool)uVar9 == false) break;
    iVar1 = FUN_0c2e4ea4();
    *(int *)(unaff_r7 + 0x40) = iVar1;
    if (iVar1 == 0) {
      uVar7 = *(undefined4 *)(unaff_r7 + 0x20);
      puVar6 = *(undefined1 **)(unaff_r7 + 0x24);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
      FUN_0c2de558(uVar2,*(undefined4 *)(puVar6 + 0x1c));
      *(undefined4 *)(puVar6 + 0x1c) = 0;
      *(undefined4 *)(puVar6 + 0x20) = 0;
      FUN_0c2de558(uVar2,*(undefined4 *)(puVar6 + 0x24));
      *(undefined4 *)(puVar6 + 0x24) = 0;
      *(undefined4 *)(puVar6 + 0x28) = 0;
      *puVar6 = 0;
      return uVar7;
    }
    iVar4 = *unaff_r10 - iVar1;
    uVar10 = iVar4 != 0;
    uVar11 = SBORROW4(iVar4,1);
    iVar4 = iVar4 + -1;
    uVar9 = iVar4 == 0;
    iVar5 = unaff_r7 + 0x44;
    puVar8 = &UNK_0c2e7d33;
    unaff_r6 = FUN_0c2de060(*unaff_r11);
    param_4 = *(int *)(unaff_r7 + 0x44);
    *(int *)(unaff_r9 + 4) = unaff_r6;
    *(int *)(unaff_r7 + 0x1c) = param_4;
    iVar3 = unaff_r6;
    if (param_4 == 0) {
      puVar8 = &UNK_0c2e7d47;
      iVar5 = iVar4;
      iVar3 = func_0x0c595e30(unaff_r6,iVar1);
      param_4 = *(int *)(unaff_r7 + 0x1c);
      *(char *)(unaff_r6 + iVar4) = (char)param_4;
    }
  }
  iVar3 = FUN_0c2e4bcc();
  if ((bool)uVar11) {
    unaff_r8 = unaff_r8 + -0x604;
  }
                    /* WARNING: Could not recover jumptable at 0x0c2e7d66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (iVar3 == 0) {
    if (iVar3 != 0) {
      *(int *)(unaff_r6 + 4) = unaff_r9;
      return 0;
    }
    func_0x0c3ef6ae();
                    /* WARNING: Could not recover jumptable at 0x0c2e7d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar5 + param_4 * 4))();
    return uVar2;
  }
  uVar2 = (*(code *)(iVar3 - unaff_r8))();
  return uVar2;
}



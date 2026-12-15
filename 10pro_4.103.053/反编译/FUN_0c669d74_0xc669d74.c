// FUN_0c669d74 @ 0xc669d74  (thumb)

void FUN_0c669d74(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  uVar1 = FUN_0ca41974(0x2cc5a698);
  uVar1 = FUN_0c5f98b8(param_1,uVar1,1,0,0);
  uVar2 = func_0x0c595bb0(param_1);
  func_0x0c597388();
  func_0x0c5964b8(uVar2,2);
  func_0x0c5964c0(uVar2,0x150);
  func_0x0c596670(uVar2,0x200007d1);
  func_0x0c596128(uVar2,1);
  func_0x0c595d68(uVar2,0,2);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0x40,0);
  func_0x0c597290(uVar2,2,0,0);
  puVar6 = (undefined1 *)0x2cdcc274;
  do {
    switch(*puVar6) {
    case 0:
      iVar4 = func_0x0c597170(uVar2);
      FUN_0c909364(iVar4,0x20119f80,0xff,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0xcc0000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0xcccc);
      func_0x0c5966a0(iVar4,uStack_2c,0);
      func_0x0c596ca0(iVar4,0);
      func_0x0c5964c0(iVar4,0x144);
      iVar7 = *(int *)(puVar6 + 0xc);
      uVar3 = *(undefined4 *)(puVar6 + 4);
      if (iVar7 != 0) {
        uVar3 = FUN_0ca41974(uVar3);
        func_0x0c5973b8(iVar4,0x2cbf3b7c,iVar7,uVar3);
        goto code_r0x0c669e64;
      }
      goto code_r0x0c669e58;
    case 1:
      iVar4 = func_0x0c597170(uVar2);
      uVar3 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar4,uVar3,0);
      func_0x0c5964c0(iVar4,0x144);
      break;
    case 2:
      iVar4 = func_0x0c595bb0(uVar2);
      func_0x0c597388();
      func_0x0c5964c0(iVar4,0x144);
      func_0x0c596670(iVar4,0x200007d1);
      func_0x0c596128(iVar4,0);
      func_0x0c595d68(iVar4,0,2);
      func_0x0c597180(iVar4,8,0);
      uVar3 = func_0x0c5965a8(iVar4);
      func_0x0c5963e8(uVar3,*(undefined4 *)(puVar6 + 8));
      uVar3 = func_0x0c597170(iVar4);
      FUN_0c909364(uVar3,0x20119f80,0xff,0);
      func_0x0c5966a0(uVar3,0xcccccc,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c5977c0(uVar3,1);
      uVar5 = FUN_0ca41974(*(undefined4 *)(puVar6 + 4));
      func_0x0c595c20(uVar3,uVar5);
      goto code_r0x0c669e64;
    case 3:
      iVar4 = func_0x0c5965a8(uVar2);
      func_0x0c5963e8(iVar4,*(undefined4 *)(puVar6 + 8));
      func_0x0c597808(iVar4,9,0);
      goto code_r0x0c669e64;
    case 4:
      iVar4 = func_0x0c597170(uVar2);
      uVar3 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(iVar4,uVar3,0);
      uStack_34 = CONCAT13(uStack_34._3_1_,0xcc0000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0xcccc);
      func_0x0c5966a0(iVar4,uStack_34,0);
      func_0x0c596ca0(iVar4,0);
      func_0x0c5964c0(iVar4,0x144);
      break;
    case 5:
      iVar4 = func_0x0c597170(uVar2);
      FUN_0c909364(iVar4,0x20119f74,0xff,0);
      uStack_38 = CONCAT13(uStack_38._3_1_,0xcc0000);
      uStack_38 = CONCAT22(uStack_38._2_2_,0xcccc);
      func_0x0c5966a0(iVar4,uStack_38,0);
      func_0x0c595b38(iVar4,2,0);
      func_0x0c5964c0(iVar4,0x144);
      func_0x0c596ca0(iVar4,0);
      break;
    default:
      goto LAB_0c669e74;
    }
    uVar3 = *(undefined4 *)(puVar6 + 4);
code_r0x0c669e58:
    uVar3 = FUN_0ca41974(uVar3);
    func_0x0c595c20(iVar4,uVar3);
code_r0x0c669e64:
    if ((iVar4 != 0) && (0 < *(int *)(puVar6 + 0x10))) {
      func_0x0c5962e0(iVar4,*(int *)(puVar6 + 0x10),0);
    }
LAB_0c669e74:
    puVar6 = puVar6 + 0x14;
    if (puVar6 == (undefined1 *)0x2cdcc3b4) {
      iVar4 = func_0x0c597298(uVar1);
      if (iVar4 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc244,0x2cbda5e4);
        return;
      }
      iVar4 = func_0x0c596478();
      (*(code *)0x1c02fabd)(uVar1,iVar4 + -1);
      return;
    }
  } while( true );
}



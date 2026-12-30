// FUN_0c501ac8 @ 0xc501ac8  (thumb)

void FUN_0c501ac8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(param_1);
  puVar5 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x18))[1];
  uVar6 = puVar5[7];
  FUN_0c4f7738(uVar6,**(undefined4 **)(iVar1 + 0x18));
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  switch(*(int *)(param_1 + 0xc)) {
  case 0x16:
    FUN_0c4f8640(*puVar5,uVar6,0x16,1);
    FUN_0c4f8640(*puVar5,uVar6,0x17,0);
    iVar1 = FUN_0c408c60(iVar1);
    break;
  case 0x17:
    FUN_0c4f8640(*puVar5,uVar6,0x17,1);
    FUN_0c4f8640(*puVar5,uVar6,0x16,0);
    iVar1 = FUN_0c408c60(iVar1);
    break;
  default:
    goto LAB_0c501b3e;
  case 0x1f:
    FUN_0c4f8640(*puVar5,uVar6,0x1f,1);
    uVar4 = 0x20;
    goto code_r0x0c501b2a;
  case 0x20:
    FUN_0c4f8640(*puVar5,uVar6,0x20,1);
    uVar4 = 0x1f;
code_r0x0c501b2a:
    FUN_0c4f8640(*puVar5,uVar6,uVar4,0);
    FUN_0c4f8640(*puVar5,uVar6,0x21,0);
LAB_0c501b3e:
    iVar1 = FUN_0c408c60(iVar1);
joined_r0x0c501b7c:
    if (iVar1 == 0) {
      return;
    }
    goto code_r0x0c501b46;
  case 0x21:
    FUN_0c4f8640(*puVar5,uVar6,0x21,1);
    FUN_0c4f8640(*puVar5,uVar6,0x20,0);
    FUN_0c4f8640(*puVar5,uVar6,0x1f,0);
    iVar1 = FUN_0c408c60(iVar1);
    goto joined_r0x0c501b7c;
  }
  if (iVar1 != 0) {
code_r0x0c501b46:
    FUN_0c99f54c(iVar1,1);
  }
  return;
}



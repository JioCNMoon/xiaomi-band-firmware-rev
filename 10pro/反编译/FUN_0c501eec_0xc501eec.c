// FUN_0c501eec @ 0xc501eec  (thumb)

void FUN_0c501eec(int param_1)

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
    uVar4 = 0x17;
    goto LAB_0c501f4e;
  case 0x17:
    FUN_0c4f8640(*puVar5,uVar6,0x17,1);
    FUN_0c4f8640(*puVar5,uVar6,0x16,0);
    iVar1 = FUN_0c408c60(iVar1);
    if (iVar1 == 0) {
      return;
    }
    goto LAB_0c501f68;
  default:
    goto LAB_0c501f60;
  case 0x1f:
    FUN_0c4f8640(*puVar5,uVar6,0x1f,1);
    uVar4 = 0x20;
    break;
  case 0x20:
    FUN_0c4f8640(*puVar5,uVar6,0x20,1);
    uVar4 = 0x1f;
    break;
  case 0x21:
    FUN_0c4f8640(*puVar5,uVar6,0x21,1);
    FUN_0c4f8640(*puVar5,uVar6,0x20,0);
    FUN_0c4f8640(*puVar5,uVar6,0x1f,0);
    iVar1 = FUN_0c408c60(iVar1);
    goto joined_r0x0c501f9e;
  }
  FUN_0c4f8640(*puVar5,uVar6,uVar4,0);
  uVar4 = 0x21;
LAB_0c501f4e:
  FUN_0c4f8640(*puVar5,uVar6,uVar4,0);
  FUN_0c4ffbd0(0xc,param_1,0);
LAB_0c501f60:
  iVar1 = FUN_0c408c60(iVar1);
joined_r0x0c501f9e:
  if (iVar1 != 0) {
LAB_0c501f68:
    FUN_0c99f54c(iVar1,1);
  }
  return;
}



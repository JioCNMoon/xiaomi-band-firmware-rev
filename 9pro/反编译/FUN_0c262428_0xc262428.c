// FUN_0c262428 @ 0xc262428  (thumb)

void FUN_0c262428(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_58;
  undefined1 auStack_54 [60];
  
  iVar4 = *(int *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  puVar5 = *(undefined4 **)(iVar4 + 0x10);
  uVar6 = *(undefined4 *)(puVar5[1] + 0x1c);
  iVar1 = FUN_0c25f900(uVar3,0x19);
  if (iVar1 != 0) {
    uVar3 = FUN_0c261ac4(uVar6,0x19);
  }
  uStack_58 = 0;
  func_0x0c4349c0(auStack_54,0,0x3c);
  uVar2 = FUN_0c473d3c(*puVar5);
  FUN_0c2623d0(uVar6,uVar3,&uStack_58,0x40);
  FUN_0c1f6ab8(iVar4,uVar2);
  FUN_0c1f6acc(iVar4,&uStack_58);
  return;
}



// FUN_0c30581c @ 0xc30581c  (thumb)

void FUN_0c30581c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_28;
  uint uStack_24;
  
  iVar5 = *(int *)(param_1 + 0x14);
  iVar1 = param_1;
  if (iVar5 != 0) goto LAB_0c305838;
  uVar2 = 0xc1;
  while( true ) {
    iVar1 = FUN_0c064b8a(0x2c6f0dd0,uVar2,0);
LAB_0c305838:
    if (*(int *)(iVar1 + 8) != 0 || *(int *)(iVar1 + 0xc) != 0) goto LAB_0c305886;
    iVar1 = FUN_0c03bd40(0,&uStack_28);
    if (-1 < iVar1) break;
    uVar2 = 0xe3;
  }
  if (uStack_28 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    if (uStack_28 <= uStack_24) {
      uStack_24 = uStack_28;
    }
    uVar4 = 1000 - (uStack_24 * 1000) / uStack_28;
    uVar3 = uVar4 / 10;
    uVar4 = uVar4 % 10;
  }
  uVar2 = FUN_0c305628(iVar5 + 8,0x10,0x2c6f1818,uVar3,uVar4);
  *(undefined4 *)(iVar5 + 4) = uVar2;
LAB_0c305886:
  uStack_28 = *(uint *)(param_1 + 8);
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = FUN_0c2fef38(iVar5 + 8,*(undefined4 *)(iVar5 + 4),param_2,param_3,&uStack_28);
  if (0 < (int)uVar3) {
    uVar4 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar4 + uVar3;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
  }
  return;
}



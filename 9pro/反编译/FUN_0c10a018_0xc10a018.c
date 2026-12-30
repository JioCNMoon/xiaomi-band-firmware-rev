// FUN_0c10a018 @ 0xc10a018  (thumb)

void FUN_0c10a018(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c0fff38(param_1,1,&uStack_24);
  uVar2 = FUN_0c0fffb8(param_1,3,0x2c7439c5,0);
  iVar3 = FUN_0c0ffea4(param_1,4);
  iVar3 = iVar3 + 1;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  if (iVar1 == 0) {
    uVar4 = FUN_0c0fffb8(param_1,2,0x2c64c132,0);
    FUN_0c0ffec8(param_1,1,6);
    FUN_0c0ffd16(param_1,5);
    puVar5 = &UNK_0c186809;
    piVar6 = (int *)0x0;
  }
  else {
    uVar4 = FUN_0c0fffb8(param_1,2,iVar1,0);
    puVar5 = &UNK_0c17e315;
    uStack_1c = uStack_24;
    piVar6 = &iStack_20;
    iStack_20 = iVar1;
  }
  uVar2 = FUN_0c109f30(param_1,puVar5,piVar6,uVar4,uVar2);
  FUN_0c1071a4(param_1,uVar2,iVar3 << 2);
  return;
}



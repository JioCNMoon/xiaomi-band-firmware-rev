// FUN_0c625518 @ 0xc625518  (thumb)

undefined4 FUN_0c625518(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c609c64(param_1,1);
    uVar5 = 4;
    uVar7 = 3;
    uVar6 = 2;
  }
  else {
    uVar5 = 3;
    uVar7 = 2;
    uVar6 = 1;
    iVar1 = param_1;
  }
  iVar2 = FUN_0c6093a8(param_1,uVar6);
  if (iVar2 < 1) {
    puVar8 = (undefined *)0x0;
    uVar3 = 0;
    FUN_0c6090bc(param_1,uVar6);
    iVar2 = 0;
    iVar4 = FUN_0c60ccc0(param_1,0xfff0b9d8,0x2cc059dc);
  }
  else {
    uVar7 = FUN_0c60c2cc(param_1,uVar7,0);
    FUN_0c60c280(param_1,uVar6,6);
    iVar2 = FUN_0c60c450(param_1,uVar5,0,0);
    uVar3 = FUN_0c130bb0(uVar7,99);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    iVar4 = FUN_0c130bb0(uVar7,0x72);
    if (iVar4 != 0) {
      uVar3 = uVar3 | 2;
    }
    iVar4 = FUN_0c130bb0(uVar7,0x6c);
    if (iVar4 != 0) {
      uVar3 = uVar3 | 4;
    }
    if (0 < iVar2) {
      uVar3 = uVar3 | 8;
    }
    puVar8 = &UNK_0c6e4c7d;
    iVar4 = FUN_0c60ccc0(param_1,0xfff0b9d8,0x2cc059dc);
  }
  if (iVar4 == 0) {
    FUN_0c609e20(param_1,0x2cb2d66c);
    FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05480);
    FUN_0c609338(param_1,0xffffffff);
    create_messura(param_1,0xfffffffe);
  }
  if ((param_1 != iVar1) && (iVar4 = FUN_0c608f9c(iVar1,1), iVar4 == 0)) {
    FUN_0c60b864(param_1,0x2cb3a954);
  }
  FUN_0c609f78(iVar1);
  FUN_0c608fe8(iVar1,param_1,1);
  FUN_0c609338(param_1,uVar6);
  FUN_0c60a8d8(param_1,0xfffffffd);
  FUN_0c611804(iVar1,puVar8,uVar3,iVar2);
  return 0;
}



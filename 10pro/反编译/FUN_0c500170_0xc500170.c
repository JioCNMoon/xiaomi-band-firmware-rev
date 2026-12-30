// FUN_0c500170 @ 0xc500170  (thumb)

void FUN_0c500170(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = func_0x0c4c79e0();
  iVar2 = func_0x0c4c86e0(iVar1,0);
  puVar3 = (undefined4 *)func_0x0c4c8310(param_1);
  if ((((puVar3 != (undefined4 *)0x0) && (iVar2 != 0)) &&
      (iVar4 = func_0x0c4c86d8(iVar2,0x2cce6880), iVar4 != 0)) &&
     (uVar7 = *(undefined4 *)(iVar1 + 0x18), cRam200d8080 != '\0')) {
    cRam200d8080 = 0;
    uVar5 = FUN_0c125c38(0x2cbbf530);
    iVar4 = func_0x0c4c9518(uVar7,uVar5);
    if (iVar4 == 0) {
      uVar7 = FUN_0c125c38(0x2cbbf548);
      *(undefined4 *)(iVar1 + 0x18) = uVar7;
      uVar7 = FUN_0c125c38(0x2cbbf548);
      func_0x0c4c9490(iVar2,uVar7);
      uVar8 = *(undefined4 *)(puVar3[1] + 0x1c);
      FUN_0c4f7738(uVar8,*puVar3);
      uVar7 = FUN_0c4f7738(uVar8,0x19);
      uVar7 = FUN_0c4f7af4(uVar7,0x19,4);
      uVar5 = FUN_0c4f7738(uVar8,0x1a);
      uVar6 = FUN_0c4f7af4(uVar5,0x1a,4);
      FUN_0c4f7738(uVar8,0x1b);
      backIn(&UNK_0c5c0319);
      FUN_0c130d20(3,0x2cbbf55c,0x2cb7aa24,0x2cd2bfe4,uVar7,uVar6);
      FUN_0c4cad40(1);
      FUN_0c4cacc4(uVar7,uVar6 & 0xff);
      FUN_0c4cad54();
      uRam20117291 = 1;
    }
    else {
      uVar5 = FUN_0c125c38(0x2cbbf548);
      iVar4 = func_0x0c4c9518(uVar7,uVar5);
      if (iVar4 == 0) {
        uVar7 = FUN_0c125c38(0x2cbbf530);
        *(undefined4 *)(iVar1 + 0x18) = uVar7;
        uVar7 = FUN_0c125c38(0x2cbbf530);
        func_0x0c4c9490(iVar2,uVar7);
        backOut(&UNK_0c5c0319);
        FUN_0c4cae70();
        uRam20117291 = 0;
      }
    }
    func_0x0c4c8090(iVar1);
    func_0x0c4c8090(iVar2);
    cRam200d8080 = 1;
    return;
  }
  return;
}



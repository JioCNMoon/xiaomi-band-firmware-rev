// FUN_0c5b527c @ 0xc5b527c  (thumb)

void FUN_0c5b527c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 auStack_40 [2];
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  iVar1 = FUN_0c5b4ca8();
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc381d0,0x2cc38010);
  }
  else {
    func_0x0c596e18(auStack_40,0,0x20);
    auStack_40[0] = 0x405;
    uStack_3c = FUN_0ca4fa14(0);
    uVar7 = (uint)uRam2cdbc2a8;
    uStack_30._0_4_ = param_5;
    uStack_30._4_4_ = param_6;
    uStack_38._0_4_ = param_3;
    uStack_38._4_4_ = param_4;
    uVar2 = FUN_0c287554(iVar1,auStack_40,uVar7);
    if (uVar2 != uVar7) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc381b4,0x2cc38010,*puVar4);
    }
  }
  iVar1 = FUN_0c5b4cbc();
  if (iVar1 < 0) {
    uVar3 = 3;
    uVar6 = 0x2cc38218;
  }
  else {
    iVar5 = param_1 + 0x5a;
    if (*(char *)(param_1 + 0x5a) != '\x05') {
      if (*(char *)(param_1 + 0x5e) == '\x05') {
        iVar5 = param_1 + 0x5e;
      }
      else {
        if (*(char *)(param_1 + 0x62) != '\x05') {
          FUN_0ca4ef40(3,0,0x2cc3805c,0x2cc38010,5);
          goto LAB_0c5b5308;
        }
        iVar5 = param_1 + 0x62;
      }
    }
    if (*(char *)(iVar5 + 3) == '\0') {
LAB_0c5b5308:
      func_0x0c596e18(auStack_40,0,0x20);
      auStack_40[0] = CONCAT11(auStack_40[0]._1_1_,5);
      uStack_28 = *(undefined1 *)(param_1 + 0x59);
      uStack_38 = FUN_0ca9dd58(param_3,param_4,1000000,0);
      uStack_30 = FUN_0ca9dd58(param_5,param_6,1000000,0);
      uVar7 = (uint)uRam2ce0a7c4;
      uVar2 = FUN_0c287554(iVar1,auStack_40,uVar7);
      if (uVar2 != uVar7) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc381fc,0x2cc38010,*puVar4);
      }
      return;
    }
    uVar3 = 6;
    uVar6 = 0x2cc381e8;
  }
  uStack_4 = 0x2cc38010;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar3,0,uVar6,&puStack_24);
  }
  return;
}



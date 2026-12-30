// FUN_0c4812dc @ 0xc4812dc  (thumb)

void FUN_0c4812dc(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_0c130d20(6,0x2cba56f4,0x2cba502c,0x2cd23628,param_1);
  uVar3 = 0;
  puVar1 = (undefined4 *)0x201115f4;
  do {
    while ((uVar3 & 0xff) != param_1) {
      func_0x0c4c8cb8(*puVar1,0xffffff,0);
      func_0x0c4c83f8(*puVar1,0x19,0);
      uVar2 = FUN_0c408a94(*puVar1);
      func_0x0c4c8cb8(uVar2,0xffffff,0);
      func_0x0c4c83f8(uVar2,0);
      uVar3 = uVar3 + 1;
      func_0x0c4c7ab8(*puVar1);
      if (uVar3 == 3) {
        return;
      }
      puVar1 = puVar1 + 1;
    }
    uVar2 = FUN_0c48008c();
    FUN_0c130d20(6,0x2cba5708,0x2cba502c,0x2cd23628,uVar3,uVar2);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x270000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x7af7);
    func_0x0c4c8cb8(*puVar1,uStack_38,0);
    func_0x0c4c83f8(*puVar1,0xff,0);
    uVar2 = FUN_0c408a94(*puVar1);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x270000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x7af7);
    func_0x0c4c8cb8(uVar2,uStack_34,0);
    func_0x0c4c83f8(uVar2,0xff,0);
    uVar3 = uVar3 + 1;
    func_0x0c4c7ab8(*puVar1);
    puVar1 = puVar1 + 1;
  } while (uVar3 != 3);
  return;
}



// FUN_0c5e2b68 @ 0xc5e2b68  (thumb)

void FUN_0c5e2b68(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_58;
  undefined8 *puStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined8 uStack_30;
  
  uVar4 = uRam201243b0;
  if (iRam20124300 != 0) {
    if (cRam201243aa == '\0') {
      FUN_0c130d20(6,0x2cbf898c,0x2cbf71b0,0x2cd42e7c);
      uStack_30 = 0x3ff0000000000000;
      uStack_48 = 0x200000007;
      uStack_58 = 1;
      puStack_54 = &uStack_48;
      uStack_40 = 0xb;
      puStack_38 = (undefined4 *)CONCAT31(puStack_38._1_3_,2);
      (**(code **)(iRam20124300 + 0x20))(uRam20124304,&uStack_58,&UNK_0c6a33b5,0);
    }
    uStack_40 = 8;
    uStack_48 = 0x200000007;
    puStack_38 = &uStack_58;
    uStack_58 = CONCAT31(uStack_58._1_3_,2);
    uStack_3c = 1;
    if (param_1 != 0) {
      uStack_50 = 0x3ff0000000000000;
      (**(code **)(iRam20124300 + 0x34))(uRam20124304,&uStack_48,&UNK_0c6a2b5d,0);
      if (iRam20124394 != 0) {
        uRam20124390 = 1;
        FUN_0c223b84(iRam20124394,&UNK_0c6a3455,800,0,0,0);
      }
      uRam201243b0 = fusion_center_subscribe_all
                               ((undefined4)uRam201243b0,uRam201243b0._4_4_,0,0x3fe00000);
      return;
    }
    uStack_50 = 0;
    (**(code **)(iRam20124300 + 0x34))(uRam20124304,&uStack_48,&UNK_0c6a2b5d);
    if (iRam20124394 != 0) {
      uRam20124390 = 1;
      FUN_0c223b84(iRam20124394,&UNK_0c6a3455,800,0,0,0);
    }
    uVar2 = uRam201243b0._4_4_;
    uVar1 = (undefined4)uRam201243b0;
    iVar3 = FUN_0c67e3cc((undefined4)uRam201243b0,uRam201243b0._4_4_,0,0);
    uVar4 = CONCAT44(uRam201243b0._4_4_,(undefined4)uRam201243b0);
    if (iVar3 != 0) {
      uVar4 = FUN_0c67db3c(uVar1,uVar2,0,0x3fe00000);
    }
  }
  uRam201243b0._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam201243b0._0_4_ = (undefined4)uVar4;
  return;
}



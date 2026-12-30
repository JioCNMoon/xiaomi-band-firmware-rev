// FUN_0c1f2236 @ 0xc1f2236  (thumb)

void FUN_0c1f2236(void)

{
  undefined4 in_r3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = in_r3;
  uStack_14 = in_r3;
  FUN_0c1f1f64();
  uStack_18 = CONCAT22(uStack_18._2_2_,CONCAT11(uRam200ba45b,uRam200ba45a));
  FUN_0c1f1f64();
  uStack_18._2_2_ = CONCAT11(uRam200ba45d,uRam200ba45c);
  FUN_0c1f1f64();
  uStack_14 = CONCAT22(uStack_14._2_2_,(ushort)bRam200ba466);
  FUN_0c1f1f64();
  uStack_14._2_2_ = CONCAT11(uRam200ba465,uRam200ba464);
  bg_img_opa(0x2f,&uStack_18,1);
  FUN_0c06b0e8(6,0x2c68a418,0x2c685446,0x2c68d2b4,(undefined2)uStack_18,uStack_18._2_2_,
               (undefined2)uStack_14,uStack_14._2_2_);
  return;
}



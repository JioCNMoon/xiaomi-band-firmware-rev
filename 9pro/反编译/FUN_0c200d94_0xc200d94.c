// FUN_0c200d94 @ 0xc200d94  (thumb)

undefined4 FUN_0c200d94(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  uStack_20 = uRam2c692499;
  uStack_1c = uRam2c69249d;
  iVar1 = func_0x0c434c78(puRam200ca754,0x2c69246c,0x2c692499,auStack_18);
  puVar2 = puRam200ca754;
  if (iVar1 == 0) {
    puVar2 = &uStack_20;
  }
  func_0x0c4349f0(param_1,puVar2,8);
  *param_2 = 7;
  FUN_0c06b0e8(6,0x2c692474,0x2c69238a,0x2c69444b,param_1);
  return 0;
}



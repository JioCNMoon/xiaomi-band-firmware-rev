// FUN_0c3d65d4 @ 0xc3d65d4  (thumb)

undefined4 * FUN_0c3d65d4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;
  
  FUN_0c3d5afc();
  *param_1 = 0x2cda6cb8;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = puVar1 + 6;
    *puVar1 = 0x2cda6ce4;
    FUN_0c3d5954(puVar1 + 1,0x14,0);
    func_0x0c5960a0(puVar2);
    func_0x0c596dd0(puVar2,puVar1[5]);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x240000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x2424);
    func_0x0c596de0(puVar2,uStack_1c);
    func_0x0c597088(puVar2,0xf2);
    func_0x0c597358(puVar2,0x7fff);
    func_0x0c5970a0(puVar2,0x10);
    func_0x0c596990(puVar2,0x10);
    func_0x0c595e90(puVar2,0x19);
    func_0x0c596448(puVar2,0x19);
    func_0x0c596fc0(puVar2,0xffffff);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x5dc;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[6] = puVar1;
  return param_1;
}



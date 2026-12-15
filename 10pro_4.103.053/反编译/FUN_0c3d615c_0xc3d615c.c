// FUN_0c3d615c @ 0xc3d615c  (thumb)

undefined4 * FUN_0c3d615c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0c3d5afc();
  *param_1 = 0x2cda6c7c;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cda6ca8;
    FUN_0c3d5954(puVar1 + 1,0x22,0);
    puVar2 = puVar1 + 0xb;
    FUN_0c3d5954(puVar1 + 6,0x24,0);
    func_0x0c5960a0(puVar2);
    func_0x0c596fc0(puVar2,0xffffff);
    puVar3 = puVar1 + 0x11;
    func_0x0c596dd0(puVar2,puVar1[5]);
    func_0x0c5960a0(puVar3);
    puVar2 = puVar1 + 0xe;
    func_0x0c596fc0(puVar3,0xffffff);
    func_0x0c596dd0(puVar3,puVar1[10]);
    func_0x0c5960a0(puVar2);
    func_0x0c595b98(puVar2,0x6e);
    func_0x0c596858(puVar2,0x6e);
    func_0x0c596dd0(puVar2,puVar1[5]);
    func_0x0c597358(puVar2,0x7fff);
    func_0x0c596de0(puVar2,0xd84ff);
    func_0x0c595b30(puVar2,0);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[6] = puVar1;
  *(undefined1 *)(param_1 + 0x13) = 1;
  return param_1;
}



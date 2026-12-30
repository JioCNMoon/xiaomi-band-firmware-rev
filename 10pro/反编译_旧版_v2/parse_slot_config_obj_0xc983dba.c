// parse_slot_config_obj @ 0xc983dba  (FUN_0c3a2658)

bool parse_slot_config_obj
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2d4;
  undefined4 auStack_2d0 [33];
  undefined1 auStack_24c [108];
  undefined4 auStack_1e0 [7];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  
  iVar1 = func_0x0c983ce8(param_1,&uStack_2d4);
  if (iVar1 != 0) {
    auStack_1e0[0] = func_0x0c2b3be0(auStack_2d0);
    auStack_2d0[0] = 0xca43e8d;
    iVar2 = func_0x0c1261bc(auStack_24c);
    if (iVar2 == 0) {
      func_0x0c2a6434(auStack_1e0,0x3e,0x1d0);
      func_0x0c2a76d8(auStack_1e0,iVar1,uStack_2d4);
      iVar2 = func_0x0c2a64f0(auStack_1e0,1);
      if (iVar2 == 1) {
        *param_4 = uStack_1c4;
        *param_3 = uStack_1c0;
      }
      else {
        func_0x0c130d20(4,0x2ccaa478,0x2ccaa3d8,0x2cdb9814,iVar2);
      }
      func_0x0c2a64e4(auStack_1e0);
      func_0x0ca008d0(iVar1);
      return iVar2 == 1;
    }
    func_0x0c130d20(4,0x2ccaa458,0x2ccaa3d8,0x2cdb9814);
    func_0x0c2a64e4(auStack_1e0);
    func_0x0ca008d0(iVar1);
  }
  return false;
}



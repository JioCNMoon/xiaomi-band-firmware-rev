// FUN_0c983dba @ 0xc983dba  (thumb)

bool FUN_0c983dba(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2d4;
  undefined *apuStack_2d0 [33];
  undefined1 auStack_24c [108];
  undefined4 auStack_1e0 [7];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  
  iVar1 = FUN_0c983ce8(param_1,&uStack_2d4);
  if (iVar1 != 0) {
    auStack_1e0[0] = FUN_0c2b3be0(apuStack_2d0);
    apuStack_2d0[0] = &UNK_0ca43e8d;
    iVar2 = FUN_0c1261bc(auStack_24c);
    if (iVar2 == 0) {
      register_release(auStack_1e0,0x3e,0x1d0);
      FUN_0c2a76d8(auStack_1e0,iVar1,uStack_2d4);
      iVar2 = FUN_0c2a64f0(auStack_1e0,1);
      if (iVar2 == 1) {
        *param_4 = uStack_1c4;
        *param_3 = uStack_1c0;
      }
      else {
        FUN_0c130d20(4,0x2ccaa478,0x2ccaa3d8,0x2cdb9814,iVar2);
      }
      FUN_0c2a64e4(auStack_1e0);
      func_0x0ca008d0(iVar1);
      return iVar2 == 1;
    }
    FUN_0c130d20(4,0x2ccaa458,0x2ccaa3d8,0x2cdb9814);
    FUN_0c2a64e4(auStack_1e0);
    func_0x0ca008d0(iVar1);
  }
  return false;
}



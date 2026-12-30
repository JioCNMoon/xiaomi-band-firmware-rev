// FUN_0c5564c8 @ 0xc5564c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5564c8(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [64];
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined1 auStack_70 [80];
  
  if (((param_1 == 0) || (param_4 == 0)) || (0x14 < param_3)) {
    FUN_0c130d20(3,0x2cbd4ef0,0x2cbd4ddc,0x2cd367b4);
  }
  else {
    iVar1 = aKz(_FUN_0c556580,0x2cbd5114);
    if (iVar1 != 0) {
      uVar2 = param_3;
      FUN_0c130d20(6,0x2cbd513c,0x2cbd4ddc,0x2cd367b4,param_1,param_2,param_3);
      FUN_0c130ab8(auStack_f8,param_1,0x40);
      uStack_74 = (undefined1)param_3;
      uStack_78 = param_2;
      if (param_3 != 0) {
        func_0x0c4c8db0(auStack_70,param_4,param_3 << 2);
      }
      FUN_0c130ab8(auStack_b8,param_5,0x40);
      FUN_0c130d20(6,0x2cbd515c,0x2cbd4ddc,0x2cd367b4,param_5,auStack_b8,uVar2);
      FUN_0c5560dc(auStack_f8,iVar1);
      FUN_0c12aea0(iVar1);
      return 0;
    }
    FUN_0c130d20(3,0x2cbd511c,0x2cbd4ddc,0x2cd367b4);
  }
  return 0xffffffff;
}



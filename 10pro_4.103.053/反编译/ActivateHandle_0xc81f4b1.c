// ActivateHandle @ 0xc81f4b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ActivateHandle(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 auStack_200 [4];
  undefined1 uStack_1f8;
  undefined4 auStack_170 [2];
  undefined1 auStack_168 [344];
  
  func_0x0c596e18(auStack_200,0,0x90);
  func_0x0c596e18(auStack_170,0,0x160);
  uVar1 = _DAT_0c81f514;
  auStack_170[0] = _DAT_0c81f510;
  auStack_200[0] = 4;
  uStack_1f8 = (undefined1)param_1;
  func_0x0c595e30(auStack_168,auStack_200,0x90);
  func_0x0ca4ef40(6,0,_DAT_0c81f51c,_DAT_0c81f518,uVar1,param_1);
  func_0x0c8ee6ac(auStack_170,0);
  return;
}



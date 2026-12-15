// ActivateHandle @ 0xc81f4b0  (thumb)

void ActivateHandle(undefined4 param_1)

{
  undefined2 auStack_200 [4];
  undefined1 uStack_1f8;
  undefined4 auStack_170 [2];
  undefined1 auStack_168 [344];
  
  func_0x0c596e18(auStack_200,0,0x90);
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0x60204;
  auStack_200[0] = 4;
  uStack_1f8 = (undefined1)param_1;
  func_0x0c595e30(auStack_168,auStack_200,0x90);
  FUN_0ca4ef40(6,0,0x2ccaff28,0x2ccb1358,0x2cdec644,param_1);
  FUN_0c8ee6ac(auStack_170,0);
  return;
}



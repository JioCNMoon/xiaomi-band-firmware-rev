//  @ 0xc26d2e4  (thumb)

void FUN_0c26d2e4(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c06b0e8(6,0x2c6b8108,0x2c6bf31a,0x2c6b8c90,param_4);
  iVar3 = *param_3;
  uRam200cd8d0 = func_0x0c1debbc(param_2);
  func_0x0c2eee14(uRam200cd8d0,0x200c90a8,0xff,0);
  func_0x0c1b913a(uRam200cd8d0,300);
  uVar1 = uRam200cd8d0;
  if (iVar3 == 0) {
    uVar2 = 0x2c6b8141;
  }
  else {
    uVar2 = 0x2c6b8158;
  }
  uVar2 = func_0x0c0645e0(uVar2);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1e44d8(uRam200cd8d0,0);
  func_0x0c1c308a(uRam200cd8d0,2,0);
  func_0x0c1bafe2(uRam200cd8d0,2,0,0x78);
  uRam200cd988 = func_0x0c3bda64(param_2);
  func_0x0c1baf58(uRam200cd988,0xf0,0x60);
  func_0x0c1bafe2(uRam200cd988,5,0,0xffffffe0);
  uVar1 = uRam200cd988;
  uVar2 = func_0x0c0645e0(0x2c6bbf67);
  func_0x0c3bdb78(uVar1,uVar2);
  func_0x0c1c2f3a(uRam200cd988,0xff277af7,0);
  func_0x0c1c1158(uRam200cd988,&UNK_0c2e7d81,7,0);
  return;
}



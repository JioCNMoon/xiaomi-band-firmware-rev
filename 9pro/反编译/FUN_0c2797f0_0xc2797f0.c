//  @ 0xc2797f0  (thumb)

void FUN_0c2797f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  
  *(int *)(unaff_r4 + 0x54) = param_4;
  *(undefined4 *)(param_4 + 0x74) = param_2;
  iVar1 = func_0x0c0645e0(0x2c6bd0f6,param_2,param_3,unaff_r5 << 1);
  if (iVar1 != 0) {
    uVar2 = func_0x0c1debbc();
    func_0x0c1b913a(uVar2,0x128);
    func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
    func_0x0c1e44d8(uVar2,3);
    func_0x0c1e3e08(uVar2,iVar1);
    func_0x0c1bafe2(uVar2,1,0x10,0x14);
    iVar1 = func_0x0c2e6c74();
    if (iVar1 != 0) {
      func_0x0c1bafe2(uVar2,3,0xfffffff0,0x14);
    }
    uVar3 = func_0x0c1bf09c();
    func_0x0c2f3a68();
    func_0x0c1baf58(uVar3,0x128,1);
    func_0x0c1c2f3a(uVar3,0xff383838,0);
    func_0x0c1bc8b8(uVar3,uVar2,0xd,0);
  }
  return;
}



// FUN_0c9e0c04 @ 0xc9e0c04  (thumb)

void FUN_0c9e0c04(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_c;
  
  iStack_c = param_2;
  uRam20129700 = FUN_0c9cae6c();
  func_0x0cbbb008(0);
  func_0x0cbbb190(0,6);
  uVar1 = func_0x0cbbb248(1,0);
  uVar2 = func_0x0cbbb118();
  func_0x0cbbadf0(0x42,0x2ce190e7,uVar1,uVar2);
  func_0x0cbbb190(0x2a,7);
  uVar1 = func_0x0cbbb248(5,0);
  func_0x0cbbadf0(0x41,0x2ce1910f,uVar1);
  func_0x0cbbadf0(0x42,0x2ce1912c,0x2ce19123,uRam200b8480);
  FUN_0c9cfe30();
  iStack_c = 0;
  while (iVar3 = func_0x0cbbaff8(&iStack_c), 0 < iVar3) {
    FUN_0ca545cc(iStack_c * 1000);
  }
  func_0x0cbbadf0(0x41,0x2ce19143);
  do {
    FUN_0c9cb1e8(0xf);
    uVar1 = FUN_0c9cb1fa(0xffff,0,0xffffffff);
    func_0x0cbbadf0(0x4c1,0x2ce19165,uVar1);
  } while( true );
}



//  @ 0xc09dd50  (thumb)

void FUN_0c09dd50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_418 [1024];
  
  iVar1 = func_0x0c434888();
  iVar2 = func_0x0c434888(0x2c63af09);
  if ((uint)(iVar2 + iVar1) < 0x400) goto LAB_0c09dd8e;
  iVar1 = func_0x0c06f4ac();
  func_0x0c06a0ec(iVar1 + 0x1ac,0x2c6264d6,uRam200b8cb8);
  while( true ) {
    while( true ) {
      func_0x0c06a344(1);
LAB_0c09dd8e:
      func_0x0c068350(auStack_418,0x400,0x2c77db45,param_1,0x2c63af09);
      iVar1 = func_0x0c064ea8(param_1,0x2c65c1cc);
      if (iVar1 != 0) break;
      func_0x0c06a110(param_1);
    }
    iVar2 = FUN_0c09d95c(auStack_418,0xffffffff,param_2);
    if (iVar2 != 0) break;
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a0ec(iVar1 + 0x1ac,0x2c6264ed,uRam200b8cb8,auStack_418);
  }
  FUN_0c09dcac(iVar1,iVar2);
  func_0x0c2ffe00(param_1);
  return;
}



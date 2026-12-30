// FUN_0c49ffb0 @ 0xc49ffb0  (thumb)

void FUN_0c49ffb0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [4];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x1d2);
  FUN_0c49f868(0);
  func_0x0c4c8ef0(uVar1,uRam20112c00,0xe,0,4);
  uRam20112c68 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7b90(0x2cbac104,auStack_24);
  func_0x0c4c8628(uRam20112c68,uStack_20,uStack_1e);
  func_0x0c4c7fa0(uRam20112c68,0x2cbac104);
  func_0x0c4c9188(uRam20112c68,2,0);
  FUN_0c49fe78(uVar1,0,param_2);
  uRam20112c60 = FUN_0c988474(param_1);
  func_0x0c4c8628(uRam20112c60,0x144,0x58);
  FUN_0c988510(uRam20112c60,0x222222);
  Outlook(uRam20112c60,0);
  uVar1 = uRam20112c60;
  uVar2 = FUN_0c125c38(0x2cbac134);
  FUN_0c988688(uVar1,uVar2);
  FUN_0c9885b4(uRam20112c60,0xffffff);
  uVar1 = uRam20112c60;
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar2);
  func_0x0c4c9188(uRam20112c60,5,0,0xfffffffe);
  func_0x0c4c91b0(uRam20112c60,1);
  func_0x0c4c83f0(uRam20112c60,&UNK_0c5606a5,7,param_1);
  if (param_2 == 4) {
    func_0x0c4c8ef0(uRam20112c60,uRam20112c64,0xe,0,10);
    func_0x0c4c93c0(param_1,0x14,0);
  }
  else {
    func_0x0c4c9188(uRam20112c60,5,0,0xfffffff8);
  }
  func_0x0c4c84c8(param_1,0xc);
  return;
}



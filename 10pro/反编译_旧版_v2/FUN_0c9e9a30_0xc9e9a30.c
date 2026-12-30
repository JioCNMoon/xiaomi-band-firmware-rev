// FUN_0c9e9a30 @ 0xc9e9a30  (FUN_0c3a2658)

undefined4 FUN_0c9e9a30(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_0c9e896c();
  iVar2 = func_0x0c6093a8(param_1,2);
  if (iVar2 == 1) {
    uVar3 = func_0x0c6099c8(param_1,2);
  }
  else {
    iVar2 = func_0x0c6094b0();
    if (iVar2 == 0) {
      uVar5 = func_0x0c609890(param_1,2,0);
      uVar3 = func_0x0c67e40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      uVar3 = func_0x0c609928(param_1,2,0);
    }
  }
  uVar4 = func_0x0c609a48(param_1,3,0);
  func_0x0ca00240(uVar1,uVar3,uVar4);
  return 0;
}



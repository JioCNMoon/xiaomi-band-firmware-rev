// fs3002_control @ 0xc8e0aa5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fs3002_control(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c8e076c();
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 5) {
    func_0x0c19fc20(param_1,0xffffffff,_DAT_0c8e0b0c);
  }
  func_0x0c19e420(param_1,0xffffffff,_DAT_0c8e0b10);
  uVar3 = func_0x0c19dc40(param_1,0xffffffff,0);
  func_0x0c19e420(param_1,0xffffffff,_DAT_0c8e0b14);
  uVar4 = func_0x0c19dc40(param_1,0xffffffff,0);
  func_0x0c596d50(uVar1,uVar3,uVar4);
  return 0;
}



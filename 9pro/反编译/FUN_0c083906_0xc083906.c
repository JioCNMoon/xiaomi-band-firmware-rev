// FUN_0c083906 @ 0xc083906  (thumb)

undefined4 FUN_0c083906(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [20];
  uint uStack_24;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c2ff13c(2,6,0), iVar1 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(auStack_38,0,0x28);
    FUN_0c0669c8(auStack_38,param_1,0x10);
    uStack_24 = uStack_24 | 1;
    uVar2 = FUN_0c2fe1b4(iVar1,0x71a,auStack_38);
    FUN_0c2fdba4(iVar1);
  }
  return uVar2;
}



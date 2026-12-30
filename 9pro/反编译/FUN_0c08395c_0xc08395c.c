// FUN_0c08395c @ 0xc08395c  (thumb)

int FUN_0c08395c(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [20];
  undefined1 uStack_2c;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c2ff13c(2,6,0), iVar1 < 0)) {
    iVar2 = -1;
  }
  else {
    func_0x0c4349c0(auStack_40,0,0x28);
    FUN_0c0669c8(auStack_40,param_1,0x10);
    iVar2 = FUN_0c2fe1b4(iVar1,0x71b,auStack_40);
    if (iVar2 == 0) {
      *param_2 = uStack_2c;
    }
    FUN_0c2fdba4(iVar1);
  }
  return iVar2;
}



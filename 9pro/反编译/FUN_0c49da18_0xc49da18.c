// FUN_0c49da18 @ 0xc49da18  (thumb)

int FUN_0c49da18(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  iVar2 = -100;
  for (iVar3 = 0; iVar3 != param_2; iVar3 = iVar3 + 1) {
    if (((param_1[1] != 0) && (uVar1 < 8)) &&
       (iVar2 = FUN_0c49d970(uVar1 & 0xff,*param_1,param_1[1],*(undefined1 *)(param_1 + 2),
                             *(undefined1 *)((int)param_1 + 9)), iVar2 == 0)) {
      if (param_3 != 0) {
        uRam200e4918 = 1 << (uVar1 & 0xff) | uRam200e4918;
      }
      uVar1 = uVar1 + 1;
    }
    param_1 = param_1 + 3;
  }
  FUN_0c49d9ec();
  for (iVar3 = 0; iVar3 != param_2; iVar3 = iVar3 + 1) {
    func_0x0c434630(0x45,0x2c7a3a8a);
  }
  return iVar2;
}



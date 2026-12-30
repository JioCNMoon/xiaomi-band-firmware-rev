// FUN_0c57df90 @ 0xc57df90  (thumb)

void FUN_0c57df90(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cbde904,0x2cbde740,0x2cd3afb8);
  uVar3 = *(undefined4 *)(param_1 + 4);
  func_0x0c4c8600(uVar3,2);
  if (cRam2011d61c != '\0') {
    iVar1 = func_0x0c4c86e0(uVar3,uRam2011d618);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbde928,0x2cbde740,0x2cd3afb8);
    }
    else {
      iVar2 = func_0x0c4c9578(uVar3);
      if (iVar2 != 0) {
        uVar3 = func_0x0c4c79a8(iVar1);
        func_0x0c4c9420(iVar2,uVar3,0);
        cRam2011d61c = 0;
        uRam2011d618 = 0;
        FUN_0c130d20(6,0x2cbde968,0x2cbde740,0x2cd3afb8,uVar3);
        return;
      }
      FUN_0c130d20(3,0x2cbde948,0x2cbde740,0x2cd3afb8);
    }
  }
  return;
}



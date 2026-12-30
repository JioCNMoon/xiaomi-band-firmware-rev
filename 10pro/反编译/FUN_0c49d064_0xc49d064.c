// FUN_0c49d064 @ 0xc49d064  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c49d064(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char acStack_58 [4];
  undefined4 uStack_54;
  uint uStack_4c;
  
  uRam20112958 = func_0x0c4c7f80(uRam201128e0);
  iVar2 = func_0x0c4c8210(param_1);
  uVar3 = func_0x0c4c8ce8(param_1);
  bVar1 = func_0x0c4c8310(param_1);
  uVar4 = (uint)bVar1;
  switch(uVar4) {
  case 0:
    iVar2 = func_0x0c4c8938(uVar3,1);
    if (iVar2 == 0) {
      FUN_0c9e040c();
    }
    else {
      FUN_0c9e040c(1);
    }
    break;
  default:
    if (iVar2 != 7) {
      return;
    }
    if (uVar4 != 1) {
      return;
    }
    iVar2 = func_0x0c4c8938(uVar3,1);
    if (iVar2 == 0) {
      FUN_0c9e097c();
      func_0x0c4c8980(acStack_58,0,0x40);
      iVar2 = FUN_0c31b204(_FUN_0c49d1a4,acStack_58,0x40);
      if ((iVar2 != 0) && (acStack_58[0] != '\0')) {
        iVar2 = FUN_0c12bcd8(acStack_58);
        generate_other_slots_config(iVar2,iVar2 >> 0x1f);
      }
    }
    else {
      FUN_0c9e097c(1);
    }
    break;
  case 2:
    func_0x0c4c8980(acStack_58,0,0x2c);
    uStack_54 = 0x16002c;
    goto code_r0x0c49d0ac;
  case 3:
  case 4:
    func_0x0c4c8980(acStack_58,0,0x2c);
    uStack_54 = 0x160010;
code_r0x0c49d0ac:
    uStack_4c = uVar4;
    (*pcRam200eb6e4)(acStack_58);
    return;
  }
  FUN_0c9dcf60(0x201128e8);
  uRam200d2e3c = FUN_0c9dcf28();
  uVar3 = FUN_0c9e0990();
  uRam200d2e58 = (undefined1)uVar3;
  FUN_0c130d20(6,0x2cbab7c8,0x2cbab7b8,0x2cd24cd8,uVar3,uRam200d2e3c);
  FUN_0c130d20(6,0x2cbab850,0x2cbab838,_FUN_0c49d198);
  FUN_0c49ba4c();
  return;
}



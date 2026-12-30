// FUN_0c649bd8 @ 0xc649bd8  (thumb)

void FUN_0c649bd8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0c646a38();
  uVar1 = FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cc13e1c,0x2cb9da58,0x2cd4a4b4,uVar1);
  iVar2 = FUN_0c646a88();
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    uVar1 = FUN_0c646a38();
    iVar2 = FUN_0c2e8f5c(param_2,uVar1);
    uVar3 = (uint)(iVar2 == 0);
  }
  uVar1 = FUN_0c2e8f98(param_2);
  uVar4 = uVar3;
  FUN_0c130d20(6,0x2cc13e40,0x2cb9da58,0x2cd4a4d4,uVar1,uVar3);
  iVar2 = FUN_0c2eff28(uRam20126738,param_2,uVar3);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cc13e64,0x2cb9da58,0x2cd4a4d4,iVar2,uVar4);
  return;
}



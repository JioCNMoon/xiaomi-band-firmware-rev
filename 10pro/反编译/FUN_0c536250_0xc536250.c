// FUN_0c536250 @ 0xc536250  (thumb)

void FUN_0c536250(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = func_0x0c4c86e0(param_1,0);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbcc7c4,0x2cbcc7b4,0x2cd2f2dc);
    return;
  }
  iVar2 = func_0x0c4c86e0(iVar2,0);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0x1c);
    iVar3 = func_0x0c4c8100();
    iVar3 = iVar4 + (iVar3 >> 1) + -0xa8;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uVar1 = func_0x0c4c9300(iVar3,0,0x10c,0xff,0x33);
    func_0x0c4c7d88(iVar2,uVar1,0);
    func_0x0c4c8da0(iVar2,uVar1,0);
    return;
  }
  FUN_0c130d20(3,0x2cbcc7e0,0x2cbcc7b4,0x2cd2f2dc);
  return;
}



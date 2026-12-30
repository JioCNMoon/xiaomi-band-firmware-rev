// FUN_0c049e40 @ 0xc049e40  (thumb)

undefined1 FUN_0c049e40(undefined4 param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((iRam200afb14 == 0) && (iVar3 = FUN_0c03bd08(), iVar3 == 0)) {
    FUN_0c069e40(param_1);
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    uVar2 = (undefined1)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  return uVar2;
}



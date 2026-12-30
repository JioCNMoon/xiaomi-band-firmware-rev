// FUN_0c64982e @ 0xc64982e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c64982e(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = in_r3;
  uVar1 = FUN_0c64b180();
  iVar2 = FUN_0c2f07a4(uVar1,auStack_14,0x200df358);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc13bec,0x2cb9da58,0x2cd4a3a4,iVar2);
    return;
  }
  iVar2 = FUN_0c2f0970(auStack_14[0],0x200df380);
  if (iVar2 == 0) {
    iVar2 = FUN_0c2f0884(auStack_14[0]);
    if (iVar2 == 0) {
      FUN_0c130d20(6,_FUN_0c6498c4,0x2cb9da58,0x2cd4a3a4,0);
      return;
    }
    FUN_0c130d20(3,0x2cc13c4c,0x2cb9da58,0x2cd4a3a4,iVar2);
    return;
  }
  FUN_0c130d20(3,0x2cc13c24,0x2cb9da58,0x2cd4a3a4,iVar2);
  FUN_0c2f0884(auStack_14[0]);
  return;
}



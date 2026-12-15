// FUN_0c2872b0 @ 0xc2872b0  (thumb)

undefined4 FUN_0c2872b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_b8 [32];
  undefined4 uStack_98;
  undefined1 auStack_90 [112];
  
  iVar4 = 0;
  puVar5 = (undefined4 *)0x2cd93fe4;
  puVar3 = (undefined4 *)0x2cd93e0c;
  do {
    iVar1 = func_0x0c5975d8(*puVar3);
    iVar2 = FUN_0ca4eea8(*puVar3,param_1,iVar1);
    if ((iVar2 == 0) &&
       ((*(byte *)(param_1 + iVar1) == 0 || (*(byte *)(param_1 + iVar1) - 0x30 < 10)))) {
      return *(undefined4 *)(iVar4 * 4 + 0x2cd93fe4);
    }
    puVar5 = puVar5 + 1;
    puVar3 = (undefined4 *)*puVar5;
    iVar4 = iVar4 + 1;
  } while (puVar3 != (undefined4 *)0x0);
  FUN_0ca46938(auStack_90,0x70,0x2cbe76a8,param_1);
  iVar4 = FUN_0ca284b8(auStack_90,1);
  if (iVar4 < 0) {
    FUN_0ca46938(auStack_90,0x70,0x2cbe7698,param_1,0);
    iVar4 = FUN_0ca284b8(auStack_90,1);
    if (iVar4 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_0ca27b7c(iVar4,0xa80,auStack_b8);
  FUN_0ca2661c(iVar4);
  if (iVar1 < 0) {
    return 0;
  }
  return uStack_98;
}



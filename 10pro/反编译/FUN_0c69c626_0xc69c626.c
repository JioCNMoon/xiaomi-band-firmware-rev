// FUN_0c69c626 @ 0xc69c626  (thumb)

int FUN_0c69c626(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint extraout_s15;
  
  uVar3 = 0;
  puVar2 = (ushort *)(param_1 + -2);
  do {
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + *puVar2 & 0xffff;
  } while ((ushort *)(param_1 + 8) != puVar2);
  FixedToFP(uVar3,0x20,0x20,1,0,0);
  iVar1 = FUN_0c69c608(param_1,(uint)*puVar2,(ushort *)(param_1 + 8),puVar2,param_4);
  if ((uint)*(ushort *)(param_1 + iVar1 * 2) <= (extraout_s15 & 0xffff)) {
    iVar1 = 5;
  }
  return iVar1;
}



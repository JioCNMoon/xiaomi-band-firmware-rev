// FUN_0c2955a0 @ 0xc2955a0  (thumb)

void FUN_0c2955a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_114;
  undefined1 auStack_110 [256];
  
  uStack_114 = 1;
  iVar1 = FUN_0ca5d560(param_2,6,0xc,&uStack_114,4);
  if (((iVar1 < 0) && (param_1 != 0)) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0c2be628(*puVar2,auStack_110,0x100);
    FUN_0c29ce60(param_1,0x2cbe83bc,uVar3);
  }
  return;
}



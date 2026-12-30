// FUN_0c237f80 @ 0xc237f80  (thumb)

void FUN_0c237f80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_114;
  undefined1 auStack_110 [256];
  
  uStack_114 = 1;
  iVar1 = FUN_0c13dab4(param_2,6,0x10,&uStack_114,4);
  if (((iVar1 < 0) && (param_1 != 0)) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c2613d4(*puVar2,auStack_110,0x100);
    FUN_0c23f820(param_1,0x2cb40da0,uVar3);
  }
  return;
}



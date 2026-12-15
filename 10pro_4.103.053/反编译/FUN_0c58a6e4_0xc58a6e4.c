// FUN_0c58a6e4 @ 0xc58a6e4  (thumb)

void FUN_0c58a6e4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c58e5e0();
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x6f4);
  *(undefined4 *)(param_1 + 0x7f9) = *(undefined4 *)(param_1 + 0x880);
  *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x706) & 0x7f | *(char *)(param_1 + 0x705) << 7;
  iVar1 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7f0,0xd);
  if (iVar1 != 0xd) {
    uVar3 = *(undefined4 *)(param_1 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar3,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x880) = 0;
  *(undefined4 *)(param_1 + 0x7f0) = 0;
  return;
}



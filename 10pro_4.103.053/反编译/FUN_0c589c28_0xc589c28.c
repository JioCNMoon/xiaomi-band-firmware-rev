// FUN_0c589c28 @ 0xc589c28  (thumb)

void FUN_0c589c28(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  FUN_0c58e5e0();
  uVar3 = *(uint *)(param_1 + 0x8b0);
  *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x706) & 0x7f | *(char *)(param_1 + 0x705) << 7;
  if (uVar3 < 10) {
    uVar3 = uVar3 + 5;
  }
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x6f4);
  *(uint *)(param_1 + 0x7f9) = uVar3 / 10;
  iVar1 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7f0,0xd);
  if (iVar1 != 0xd) {
    uVar4 = *(undefined4 *)(param_1 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar4,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x8b0) = 0;
  *(undefined4 *)(param_1 + 0x7f0) = 0;
  return;
}



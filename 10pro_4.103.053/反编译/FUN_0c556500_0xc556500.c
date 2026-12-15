// FUN_0c556500 @ 0xc556500  (thumb)

uint FUN_0c556500(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x10);
  if ((uVar1 != 0) && (uVar1 = *(uint *)(param_1 + 0xc), uVar1 != 0)) {
    FUN_0ca27eb8(*(undefined4 *)(param_1 + 4),0,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),0);
    iVar2 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(param_1 + 8));
    iVar4 = *(int *)(param_1 + 8);
    if (iVar2 != iVar4) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2f0a8,0x2cc2ef2c,iVar2,iVar4,*puVar3);
    }
    uVar1 = FUN_0ca2ac70(*(undefined4 *)(param_1 + 4));
    if ((int)uVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2f0cc,0x2cc2ef2c,*puVar3);
      return uVar1;
    }
  }
  return uVar1;
}



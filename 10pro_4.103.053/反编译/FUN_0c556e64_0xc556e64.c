// FUN_0c556e64 @ 0xc556e64  (thumb)

uint FUN_0c556e64(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x10);
    if (uVar3 != 0) {
      if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 4) < 0)) {
        uVar3 = 0xffffffff;
      }
      else {
        iVar1 = FUN_0ca2a76c();
        iVar4 = *(int *)(param_1 + 0x18);
        if (iVar1 != iVar4) {
          puVar2 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc2f074,0x2cc2ef2c,iVar1,iVar4,*puVar2);
        }
        uVar3 = FUN_0ca2ac70(*(undefined4 *)(param_1 + 4));
        if ((int)uVar3 < 0) {
          puVar2 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc2f090,0x2cc2ef2c,*puVar2);
        }
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    return uVar3;
  }
  return 0;
}



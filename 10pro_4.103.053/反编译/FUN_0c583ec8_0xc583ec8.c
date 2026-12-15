// FUN_0c583ec8 @ 0xc583ec8  (thumb)

void FUN_0c583ec8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c58e5e0();
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x6f4);
  iVar1 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7f0,8);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar3,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x7f0) = 0;
  return;
}



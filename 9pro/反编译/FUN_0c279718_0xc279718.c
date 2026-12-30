// FUN_0c279718 @ 0xc279718  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c279718(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = FUN_0c265590(*(undefined4 *)(*(int *)(iVar2 + 0x48) + 8),1);
  func_0x0c4349c0(auStack_60,0,0x20);
  auStack_60[0] = *(undefined4 *)(*(int *)(iVar2 + 0x48) + 8);
  uStack_58 = uVar1;
  FUN_0c25b500(0xf,auStack_60);
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_38 = _FUN_0c279764;
  FUN_0c3cd6a8(auStack_3c);
  return;
}



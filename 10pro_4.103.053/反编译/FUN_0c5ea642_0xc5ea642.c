// FUN_0c5ea642 @ 0xc5ea642  (thumb)

void FUN_0c5ea642(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  undefined4 uStack00000012;
  int in_stack_00000018;
  
  iVar1 = in_stack_00000018;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if ((in_stack_00000018 != 0) && (0 < *(int *)(in_stack_00000018 + 4))) {
    iVar2 = FUN_0ca2a76c(*(int *)(in_stack_00000018 + 4),&stack0x00000000,0x12);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = 0x2cc3f4b4;
    }
    else {
      iVar2 = FUN_0ca2a76c(*(undefined4 *)(iVar1 + 4),uStack00000012,
                           (uint)CONCAT11(uStack00000010,uStack0000000c._3_1_) << 1);
      if (-1 < iVar2) {
        FUN_0ca2ac70(*(undefined4 *)(iVar1 + 4));
        return;
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = 0x2cc3f4ec;
    }
    FUN_0ca4ef40(3,0,uVar4,0x2cc3f418,0x2cc3f4a4,*puVar3,*(undefined4 *)(iVar1 + 4));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3f47c,0x2cc3f418,0x2cc3f4a4);
  return;
}



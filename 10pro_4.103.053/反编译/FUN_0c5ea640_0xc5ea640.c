// FUN_0c5ea640 @ 0xc5ea640  (thumb)

void FUN_0c5ea640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_6 != 0) && (0 < *(int *)(param_6 + 4))) {
    iVar1 = FUN_0ca2a76c(*(int *)(param_6 + 4),&uStack_10,0x12);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = 0x2cc3f4b4;
    }
    else {
      iVar1 = FUN_0ca2a76c(*(undefined4 *)(param_6 + 4),param_5._2_4_,
                           (uint)CONCAT11((undefined1)param_5,uStack_4._3_1_) << 1);
      if (-1 < iVar1) {
        FUN_0ca2ac70(*(undefined4 *)(param_6 + 4));
        return;
      }
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = 0x2cc3f4ec;
    }
    FUN_0ca4ef40(3,0,uVar3,0x2cc3f418,0x2cc3f4a4,*puVar2,*(undefined4 *)(param_6 + 4));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3f47c,0x2cc3f418,0x2cc3f4a4);
  return;
}



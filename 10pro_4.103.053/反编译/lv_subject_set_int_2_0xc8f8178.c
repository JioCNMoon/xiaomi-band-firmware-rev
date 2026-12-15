// lv_subject_set_int_2 @ 0xc8f8178  (thumb)

void lv_subject_set_int_2(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2ccd4b48,0x2ccd4a54,0x2ce04168,*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = iRam20118c08;
  FUN_0ca4ef40(6,0,0x2ccd4b5c,0x2ccd4a54,0x2ce04168,iVar1,iRam20118c08);
  if (*(int *)(param_1 + 4) == iRam20118c08) {
    iVar2 = ps_record_2(1,0x40);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce04168,iVar1,iVar3);
      return;
    }
    iVar1 = iVar2;
    FUN_0ca4ef40(6,0,0x2ccd4b7c,0x2ccd4a54,0x2ce04168,iVar2,iVar3);
    FUN_0c27abf4(iVar2,iRam20118c08);
    FUN_0c27e734(uRam20118da0,iVar2,&UNK_0c8f8345,0xc8f7f9d);
    iRam20118c08 = 0;
  }
  FUN_0ca4ef40(6,0,0x2ccd4ba0,0x2ccd4a54,0x2ce04168,iVar1,iVar3);
  return;
}



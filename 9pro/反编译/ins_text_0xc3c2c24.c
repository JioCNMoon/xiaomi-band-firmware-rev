// ins_text @ 0xc3c2c24  (thumb)

void ins_text(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (**(code **)(param_1 + 0x5c))(param_1,*(undefined4 *)(param_1 + 0x48));
  sVar1 = *(short *)(param_1 + 0x84);
  *(short *)(param_1 + 0x84) = (short)iVar2;
  if (iVar2 < sVar1) {
    is_group_def(param_1);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x80);
    while( true ) {
      iVar4 = (int)sVar1;
      iVar3 = (int)*(short *)(param_1 + 0x82);
      if (iVar3 < iVar4) break;
      iVar3 = FUN_0c3bdcb2(param_1,iVar4);
      if (iVar3 != 0) {
        (**(code **)(param_1 + 0x54))(param_1,iVar3,iVar4,*(undefined4 *)(param_1 + 0x48));
      }
      sVar1 = sVar1 + 1;
    }
    while (iVar3 = (int)(short)((short)iVar3 + 1), iVar3 < iVar2) {
      if (*(char *)(param_1 + 0x92) == '\0') {
        FUN_0c3c2a78();
      }
      else {
        remove_style_all(param_1);
      }
    }
  }
  FUN_0c3c0d04(param_1);
  return;
}



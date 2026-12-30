// FUN_0c117b8c @ 0xc117b8c  (thumb)

void FUN_0c117b8c(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = uRam200bbe96 & 8;
  if (param_1 == 7) {
    uRam200bbe96 = uRam200bbe96 & 0xffdf;
    FUN_0c117b74(&UNK_0c1962c1);
    iVar3 = (**(code **)(iRam200bc91c + 0x34))();
    if (iVar3 != 1) {
      FUN_0c44e380();
    }
  }
  else if (param_1 == 8) {
    uRam200bbe96 = uRam200bbe96 & 0xffbf;
    FUN_0c116ab0(0x200bbf74);
    if (-1 < (int)((uint)uRam200bbe96 << 0x1a)) {
      media_data_update_process(8,param_2);
      FUN_0c44e380();
      if (uVar2 != 0) {
        FUN_0c44e34c();
      }
    }
  }
  else if (param_1 == 6) {
    if (cRam200bbe9c == -0x80) {
      uRam200bbf90 = 1;
      uVar1 = *param_2;
      uRam200bbf92 = uVar1;
    }
    else {
      if ((uRam200bbe96 & 8) != 0) {
        uRam200bbf90 = 1;
        uRam200bbf92 = *param_2;
        return;
      }
      uVar1 = *param_2;
    }
    FUN_0c47643c(uVar1);
  }
  return;
}



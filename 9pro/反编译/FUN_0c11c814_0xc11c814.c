// FUN_0c11c814 @ 0xc11c814  (thumb)

int FUN_0c11c814(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0x30) {
    iVar4 = 0x2c653d20;
  }
  else if (param_1 == 0xa2) {
    iVar4 = 0x2c653d24;
  }
  else {
    if (param_1 != 0xc2) {
      return 3;
    }
    iVar4 = 0x2c653d28;
  }
  iVar1 = app_home_slient_back(*(byte *)(iVar4 + 1) + 0xc);
  if (iVar1 == 0) {
    iVar4 = 0xe9;
  }
  else {
    iRam200bcf1c = iVar4;
    *(undefined2 *)(iVar1 + 4) = 4;
    puVar2 = (undefined1 *)(iVar1 + 0xc);
    *puVar2 = (char)param_1;
    for (iVar3 = 0; iVar3 < (int)(*(byte *)(iVar4 + 1) - 1); iVar3 = iVar3 + 1) {
      puVar2 = puVar2 + 1;
      *puVar2 = *(undefined1 *)(param_2 + iVar3);
    }
    *(ushort *)(iVar1 + 2) = (ushort)*(byte *)(iVar4 + 1);
    uRam200bd0b8 = 0;
    func_0x0c4349f0(uRam200bcf20,iVar1,
                    (uint)*(ushort *)(iVar1 + 4) + (uint)*(ushort *)(iVar1 + 2) + 8,
                    (uint)*(ushort *)(iVar1 + 2),param_4);
    iVar4 = FUN_0c117e44(0,iVar1);
    if (iVar4 == 0) {
      uRam200bcf47 = (char)param_1;
      judge_top_hide_icon(0x200bcf28,0x69,0xf);
    }
  }
  return iVar4;
}



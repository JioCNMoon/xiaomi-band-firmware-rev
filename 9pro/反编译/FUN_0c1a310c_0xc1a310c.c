// FUN_0c1a310c @ 0xc1a310c  (thumb)

void FUN_0c1a310c(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 auStack_70 [8];
  int iStack_68;
  undefined1 auStack_64 [4];
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  
  func_0x0c4349c0(auStack_70,0,0x58);
  auStack_70[0] = 3;
  func_0x0c4349c0(auStack_64,0,0x2c);
  iStack_68 = param_2;
  if (param_2 == 0x15) {
    if (*(char *)(param_1 + 0x7c) == '\0') {
      return;
    }
    iStack_60 = *(int *)(param_1 + 0x60);
    iStack_5c = *(int *)(param_1 + 100);
    if (iStack_60 == 0 && iStack_5c == 0) {
      return;
    }
    uStack_3c = 4;
    iStack_58 = widget_day22_enable();
    iStack_58 = iStack_58 - *(int *)(param_1 + 0x60);
    if (0 < iStack_58) {
      iStack_54 = *(int *)(param_1 + 0x68);
      iStack_50 = (*(int *)(param_1 + 0x70) * 100) / iStack_58;
      iStack_4c = (*(int *)(param_1 + 0x6c) * 100) / iStack_58;
      iStack_48 = (100 - iStack_4c) - iStack_48;
    }
  }
  else {
    iStack_60 = *(int *)(param_1 + 0x80);
    iStack_5c = *(int *)(param_1 + 0x84);
    if (iStack_60 == 0 && iStack_5c == 0) {
      return;
    }
    uStack_3c = 6;
    iStack_58 = widget_day22_enable();
    iStack_58 = iStack_58 - *(int *)(param_1 + 0x80);
    if (*(char *)(param_1 + 0x9c) == '\0') {
      *(int *)(param_1 + 0x98) = iStack_58;
    }
    iStack_50 = *(int *)(param_1 + 0x88);
    iStack_4c = *(int *)(param_1 + 0x8c);
    iStack_48 = *(int *)(param_1 + 0x90);
    uStack_44 = *(undefined4 *)(param_1 + 0x94);
    uStack_40 = *(undefined4 *)(param_1 + 0x98);
    iStack_54 = param_3;
  }
  FUN_0c187aaa(0x2c64afc4,*(undefined4 *)(param_1 + 0x58),auStack_70);
  FUN_0c06b0e8(6,0x2c67741b,0x2c676842,iStack_68,iStack_60,iStack_58,iStack_54,iStack_50,iStack_4c,
               iStack_48,uStack_44,uStack_40);
  if ((*(char *)(param_1 + 0x9c) != '\0') && (param_3 == 1)) {
    uVar1 = widget_day22_enable();
    *(undefined8 *)(param_1 + 0x80) = uVar1;
    FUN_0c06b0e8(6,0x2c677443,0x2c676842);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(int *)(param_1 + 0x8c) = iStack_4c + 1;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined1 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}



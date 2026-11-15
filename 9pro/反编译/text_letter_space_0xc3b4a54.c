// text_letter_space @ 0xc3b4a54  (thumb)

void text_letter_space(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  text_opa();
  if (param_4 == 0) {
    param_4 = 1;
  }
  iVar5 = (param_3 - param_2) / param_4 + 1;
  sVar1 = (short)iVar5;
  *(short *)(param_1 + 0x2d4) = sVar1;
  sVar2 = sVar1;
  if (*(char *)(param_1 + 0x2db) == '\x01') {
    sVar2 = sVar1 * 5;
  }
  *(short *)(param_1 + 0x2d6) = sVar2;
  iVar3 = func_0x0c1d78e8((int)sVar2 << 3);
  for (iVar6 = 0; iVar6 < *(short *)(param_1 + 0x2d6); iVar6 = iVar6 + 1) {
    uVar4 = func_0x0c071170(8);
    func_0x0c4349c0(uVar4,0,8);
    func_0x0c068350(uVar4,8);
    *(undefined4 *)(iVar3 + iVar6 * 8) = uVar4;
    *(short *)(iVar3 + 4 + iVar6 * 8) = (short)iVar6 - sVar1 * (short)(iVar6 / iVar5);
  }
  *(int *)(param_1 + 0x2d0) = iVar3;
  func_0x0c3c2118(param_1);
  text_color(param_1,0);
  return;
}



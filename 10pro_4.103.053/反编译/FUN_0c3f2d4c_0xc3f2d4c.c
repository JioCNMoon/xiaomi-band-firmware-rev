// FUN_0c3f2d4c @ 0xc3f2d4c  (thumb)

void FUN_0c3f2d4c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_90;
  code *pcStack_8c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_50;
  short sStack_48;
  
  func_0x0c595d30(&uStack_90);
  uStack_90 = param_1[2];
  uStack_74 = param_1[3];
  sStack_48 = *(short *)(param_1 + 8);
  iStack_5c = param_1[7];
  iStack_58 = -param_1[6];
  if ((*(byte *)((int)param_1 + 0x25) & 0xfd) == 0) {
    iVar1 = param_1[4];
    iVar2 = param_1[5];
  }
  else {
    iVar1 = param_1[5];
    iVar2 = param_1[4];
  }
  fStack_60 = (float)(longlong)iVar2;
  fStack_68 = (float)(longlong)iVar1;
  uStack_64 = 0xcf000000;
  uStack_70 = *param_1;
  pcStack_8c = (code *)param_1[1];
  if (*(byte *)((int)param_1 + 0x25) - 2 < 2) {
    iStack_50 = iStack_5c;
  }
  if ((sStack_48 == 1) && ((param_1[6] == 0 && iStack_5c == 0) && iStack_50 == 0)) {
    func_0x0c5966b0();
    (*pcStack_8c)(fStack_60,uStack_90);
  }
  else {
    func_0x0c597680(&uStack_90);
  }
  return;
}



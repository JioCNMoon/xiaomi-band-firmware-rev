// FUN_0c5fd60c @ 0xc5fd60c  (thumb)

void FUN_0c5fd60c(int param_1,int param_2,uint param_3,int param_4,float *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 auStack_88 [28];
  int iStack_6c;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_3c;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    uVar1 = 3;
    uVar3 = 0x2cc45e84;
  }
  else {
    if (param_2 != 0) {
      iStack_98 = (int)(*param_5 - 40.0);
      iStack_94 = (int)(param_5[1] - 40.0);
      iStack_90 = (int)((*param_5 + 40.0) - 1.0);
      iStack_8c = (int)((param_5[1] + 40.0) - 1.0);
      func_0x0c595bc0(auStack_88);
      uStack_3c = 0xff;
      iStack_5c = param_4 * 10;
      uStack_48 = 0x28;
      uStack_44 = 0x28;
      if (param_3 < 0x13c) {
        uStack_58 = ((uint)((ulonglong)(param_3 * 0x50) * 0xcf6474a9 >> 0x20) & 0xffffff00) / 0x50;
      }
      else {
        uStack_58 = 0x100;
      }
      iStack_6c = param_2;
      uStack_54 = uStack_58;
      func_0x0c596a08(param_1,auStack_88,&iStack_98);
      return;
    }
    uVar1 = 4;
    uVar3 = 0x2cc45ea4;
  }
  uStack_4 = 0x2cc45d78;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(uVar1,0,uVar3,apuStack_24);
  }
  return;
}



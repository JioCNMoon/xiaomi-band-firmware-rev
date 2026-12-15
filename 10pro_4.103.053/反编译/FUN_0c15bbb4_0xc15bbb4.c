// FUN_0c15bbb4 @ 0xc15bbb4  (thumb)

void FUN_0c15bbb4(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined1 auStack_cc [28];
  int iStack_b0;
  undefined2 uStack_ac;
  undefined1 uStack_aa;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined1 auStack_a0 [28];
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined2 uStack_7f;
  undefined1 uStack_7d;
  
  iStack_f0 = *(int *)(param_2 + 0x28);
  iVar1 = *(int *)(param_2 + 0x24) / 2;
  iStack_fc = (*param_3 + *(int *)(param_2 + 0x2c)) - iStack_f0;
  iStack_f8 = (param_3[1] + *(int *)(param_2 + 0x30)) - iStack_f0;
  iStack_f4 = *(int *)(param_2 + 0x2c) + param_3[2] + iStack_f0;
  iStack_ec = iStack_fc + -iVar1 + -1;
  iStack_f0 = *(int *)(param_2 + 0x30) + param_3[3] + iStack_f0;
  iStack_e8 = iStack_f8 + -iVar1 + -1;
  iStack_e4 = iStack_f4 + iVar1 + 1;
  iStack_e0 = iStack_f0 + iVar1 + 1;
  iVar1 = FUN_0c172e1c(&iStack_dc,&iStack_ec,*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    FUN_0c14913c(auStack_cc);
    uStack_ac = (undefined2)*(undefined4 *)(param_2 + 0x20);
    uStack_aa = (undefined1)((uint)*(undefined4 *)(param_2 + 0x20) >> 0x10);
    iStack_b0 = *(int *)(param_2 + 0x1c);
    uStack_a8 = 3;
    FUN_0c172df8(&iStack_dc,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30));
    iVar1 = *(int *)(param_2 + 0x24) / 2;
    iStack_dc = iStack_fc;
    iStack_d8 = iStack_f8;
    iStack_d4 = iStack_f4;
    iStack_d0 = iStack_f0;
    if (1 < *(int *)(param_2 + 0x24)) {
      iVar2 = 0;
      do {
        uStack_a4 = FUN_0c17635c(iVar2,0,iVar1,*(byte *)(param_2 + 0x34) >> 2,0);
        iStack_b0 = iStack_b0 + 1;
        iVar2 = iVar2 + 1;
        FUN_0c172dd4(&iStack_dc,1);
        FUN_0c15b16c(param_1,auStack_cc,&iStack_dc);
      } while (iVar2 < iVar1);
    }
    if ((*(int *)(param_2 + 0x2c) != 0) || (*(int *)(param_2 + 0x30) != 0)) {
      FUN_0c149104(auStack_a0);
      uStack_84 = *(undefined4 *)(param_2 + 0x1c);
      uStack_80 = *(undefined1 *)(param_2 + 0x34);
      uStack_7d = *(undefined1 *)(param_2 + 0x22);
      uStack_7f = *(undefined2 *)(param_2 + 0x20);
      FUN_0c15bcfc(param_1,auStack_a0,&iStack_fc);
      return;
    }
  }
  return;
}



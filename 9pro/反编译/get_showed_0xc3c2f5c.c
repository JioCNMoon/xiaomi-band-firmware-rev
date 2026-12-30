// get_showed @ 0xc3c2f5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_showed(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iStack_64;
  undefined *puStack_60;
  undefined *puStack_58;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_2c;
  undefined2 uStack_24;
  
  iVar3 = FUN_0c3bbb4e();
  if (iVar3 != 0) {
    if (param_3 == 0) {
      return;
    }
    uVar4 = 0;
    sVar1 = *(short *)(param_3 + 0x1e);
    *(undefined2 *)(param_3 + 0x1e) = 0;
    while( true ) {
      iVar3 = (int)sVar1;
      sVar2 = (short)uVar4;
      if (iVar3 == 0) break;
      uVar4 = (uint)(short)(sVar2 + sVar1);
      sVar1 = (short)((int)((100 - (uint)*(byte *)(param_1 + 0xb4)) * iVar3) / 100);
    }
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    sVar1 = *(short *)(param_1 + 0xb8);
    iVar5 = (int)sVar1;
    if (4 < (uVar4 & 0xffff)) {
      FUN_0c1d9218(&iStack_64);
      puStack_60 = &UNK_0c44229d;
      iStack_3c = (int)(short)(sVar2 + sVar1);
      puStack_58 = &UNK_0c442f45;
      iStack_64 = param_1;
      iStack_44 = iVar5;
      iStack_40 = iVar5;
      uStack_38 = FUN_0c1d79bc(0x78,iVar5);
      if (1999 < uStack_38) {
        uStack_38 = 2000;
      }
      if (uStack_38 < 200) {
        uStack_38 = 200;
      }
      uStack_24 = 1;
      uStack_48 = _get_btnm;
      iStack_2c = iVar3;
      FUN_0c1dbb58(&iStack_64);
      *(byte *)(param_1 + 199) = *(byte *)(param_1 + 199) | 0x10;
      return;
    }
  }
  add_btn(param_1);
  return;
}



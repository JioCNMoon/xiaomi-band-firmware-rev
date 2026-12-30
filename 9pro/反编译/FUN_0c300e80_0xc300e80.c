// FUN_0c300e80 @ 0xc300e80  (thumb)

int FUN_0c300e80(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 == 0) || (param_4 < 0)) {
    param_1 = FUN_0c064b8a(0x2c6f0d92,0x710,0);
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_0c069e40(iVar2);
  if (-1 < iVar1) {
    uVar3 = *(uint *)(iVar2 + 0x1c);
    if ((param_4 != 0 || uVar3 != param_3) && (iVar1 = FUN_0c2fead8(iVar2,param_3), -1 < iVar1)) {
      if (-param_4 < (int)(uint)(uVar3 < param_3)) {
        func_0x0c4349c0(*(int *)(iVar2 + 0x20) + uVar3,0,param_3 - uVar3);
      }
      iVar1 = 0;
    }
    FUN_0c069ed4(iVar2);
  }
  return iVar1;
}



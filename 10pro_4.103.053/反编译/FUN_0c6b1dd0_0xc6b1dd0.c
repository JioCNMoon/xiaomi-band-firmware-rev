// FUN_0c6b1dd0 @ 0xc6b1dd0  (thumb)

void FUN_0c6b1dd0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar1 = FUN_0c895cec();
  if ((((param_2 != 0) && (-1 < iVar1)) && (iVar1 < param_3)) &&
     (*(int *)(param_2 + iVar1 * 4) != 0)) {
    func_0x0c595d30(&uStack_90);
    uStack_90 = *(undefined4 *)(param_2 + iVar1 * 4);
    uStack_60 = 0x42200000;
    uStack_68 = 0;
    uStack_64 = 0xcf000000;
    uStack_8c = 0xc6b1e35;
    uStack_70 = 0x1c05e5c1;
    uStack_5c = param_4;
    func_0x0c597680(&uStack_90);
  }
  return;
}



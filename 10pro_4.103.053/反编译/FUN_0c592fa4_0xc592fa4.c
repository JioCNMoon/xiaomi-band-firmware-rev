// FUN_0c592fa4 @ 0xc592fa4  (thumb)

int FUN_0c592fa4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cdbdd64;
  iVar2 = (int)param_1 + iVar1;
  *(undefined4 *)(iVar2 + 800) = 0x2cdbd968;
  *(undefined4 *)(iVar2 + 0x17c) = 0x2cdbdabc;
  *(undefined4 *)(iVar2 + 0x6c0) = 0x2cdbdb6c;
  FUN_0c591a50(iVar2,0x2cdbdd34,iVar1,0x2cdbdabc,param_4);
  *(undefined4 *)(iVar2 + 0x6c0) = 0x2cdbd710;
  *(undefined4 *)(iVar2 + 0x730) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar2 + 0x734)) {
    FUN_0c5567c4(iVar2 + 0x730);
  }
  FUN_0c556ac0(iVar2 + 0x730);
  *(undefined4 *)(iVar2 + 0x708) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar2 + 0x70c)) {
    FUN_0c5567c4(iVar2 + 0x708);
  }
  FUN_0c556ac0(iVar2 + 0x708);
  *(undefined4 *)(iVar2 + 0x6ec) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar2 + 0x6f0)) {
    FUN_0c5567c4(iVar2 + 0x6ec);
  }
  FUN_0c556ac0(iVar2 + 0x6ec);
  *(undefined4 *)(iVar2 + 0x6c4) = 0x2cdbc3c0;
  if (0 < *(int *)(iVar2 + 0x6c8)) {
    FUN_0c5567c4(iVar2 + 0x6c4);
  }
  FUN_0c556ac0(iVar2 + 0x6c4);
  FUN_0c9c1eac(iVar2,0xeb0);
  return iVar2;
}



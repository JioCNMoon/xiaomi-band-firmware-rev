// FUN_0cadbfa8 @ 0xcadbfa8  (thumb)

void FUN_0cadbfa8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + 0x12c0;
  FUN_0cadab88(0x200ef45c,param_2,param_1,100,param_1,param_2);
  FUN_0cadbb3e(0x2ce59ee8,0x2ce59eb8,param_1,100,0xc);
  FUN_0cadbc08(param_1,iVar1,100,0xc,2);
  FUN_0cadab88(0x200ef44c,iVar1,param_1,0x32);
  FUN_0cadbb3e(0x2ce59318,0x2ce592e8,param_1,0x32,0xc);
  FUN_0cadbc08(param_1,iVar1,0x32,0xc,2);
  FUN_0cadab88(0x200ef43c,iVar1,param_1,0x19);
  FUN_0cadbb3e(0x2ce58368,0x2ce58328,param_1,0x19,0x10);
  FUN_0cadbc08(param_1,iVar1,0x19,0x10,2);
  FUN_0cadab88(0x200ef42c,iVar1,param_1,0xd);
  FUN_0cadbb3e(0x2ce56988,0x2ce56938,param_1,0xd,0x14);
  FUN_0cadbc08(param_1,iVar1,0xd,0x14,2);
  FUN_0cadbd40(iVar1,param_1,7,0x14);
  FUN_0cadbde0(0x2ce56898,0x2ce56890,param_1,iVar1,0x14,7);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x12c0);
    param_3[1] = *(undefined4 *)(param_1 + 0x12c4);
  }
  return;
}



// FUN_0c990f8c @ 0xc990f8c  (thumb)

undefined4 FUN_0c990f8c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  
  if (param_2 == 0) {
    iVar1 = FUN_0c994df8(0x8002);
    if (iVar1 == 0) {
      uRam2011db63 = 1;
      param_2 = 0;
    }
    else {
      param_2 = 0xff;
      uRam2011db63 = 0;
    }
  }
  *(short *)(param_1 + 1) = (short)param_2;
  uRam2011db5f = 0;
  if (*param_1 != 0) {
    iVar1 = FUN_0ca46318();
    if (iVar1 == -1) {
      puVar3 = (undefined4 *)FUN_0ca40254(0);
      uVar2 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3,unaff_r4);
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}



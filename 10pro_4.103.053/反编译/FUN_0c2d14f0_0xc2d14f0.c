// FUN_0c2d14f0 @ 0xc2d14f0  (thumb)

undefined1 *
FUN_0c2d14f0(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0ca284b8(0x2cbf10f0,1,param_3,param_4,param_4);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  FUN_0ca4f120(iVar1,0x201018a0);
  uRam20101880 = uRam201018a0;
  uRam20101884 = uRam201018a4;
  uRam20101888 = uRam201018a8;
  uRam2010188c = uRam201018ac & 0xfffffff7;
  uRam20101890 = uRam201018b0;
  uRam20101894 = uRam201018b4;
  uRam20101898 = uRam201018b8;
  uRam2010189c = uRam201018bc;
  FUN_0ca4f134(iVar1,0,0x20101880);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47b3c(param_1,uVar2);
  iVar3 = FUN_0ca28e80(iVar1,param_2,param_3);
  if (iVar3 < 1) {
    *param_2 = 0;
  }
  else {
    param_2[iVar3 + -1] = 0;
  }
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47a88(10,uVar2);
  FUN_0ca4f134(iVar1,2,0x201018a0);
  if (iVar1 == 0) {
    return param_2;
  }
  FUN_0ca2661c(iVar1);
  return param_2;
}



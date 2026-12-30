// FUN_0c300fdc @ 0xc300fdc  (thumb)

int FUN_0c300fdc(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == (int *)0x0) || (piVar1 = param_1, *param_1 == 0)) {
    piVar1 = (int *)FUN_0c064b8a(0x2c6f0d92,0x836,0);
  }
  iVar2 = FUN_0c069e40(piVar1 + 2);
  if (-1 < iVar2) {
    iVar3 = *param_1;
    iVar2 = FUN_0c300a6c(iVar3,&UNK_0c37ed27,0);
    codec_hw_close(iVar3);
    FUN_0c070790(*(undefined4 *)(iVar3 + 0x1c));
    FUN_0c070790(iVar3);
    codec_hw_close(piVar1 + 2);
    FUN_0c070790(param_1);
  }
  return iVar2;
}



// FUN_0c2205b4 @ 0xc2205b4  (thumb)

void FUN_0c2205b4(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  *(int *)(param_2 + 0x10) = param_1 + 8;
  *(undefined4 *)(param_2 + 0x5c) = 8;
  *(int *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 8) = param_3;
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = param_2 + 0x10;
  *(int **)(param_2 + 0x14) = piVar1;
  *piVar1 = iVar2;
  *(int *)(param_1 + 0xc) = iVar2;
  *(undefined4 *)(param_2 + 0x58) = 0;
  FUN_0c21c6b8(param_2 + 0x28,0xc,piVar1,iVar2,param_4);
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined4 *)(param_2 + 0xb4) = 0xffffffff;
  *(int *)(param_2 + 0x9c) = param_2 + 0x9c;
  *(int *)(param_2 + 0xa0) = param_2 + 0x9c;
  *(int *)(param_2 + 0xa4) = param_2 + 0xa4;
  *(int *)(param_2 + 0xa8) = param_2 + 0xa4;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0xac) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  if ((*(int *)(param_1 + 0x238) == -1) &&
     ((iVar2 = alipay_pay_nfc_offscreen(0x2cb2430c,1), -1 < iVar2 ||
      (iVar2 = alipay_pay_nfc_offscreen(0x2cb47aa8,1), -1 < iVar2)))) {
    *(int *)(param_1 + 0x238) = iVar2;
  }
  FUN_0c21c168(param_2 + 0x74,&UNK_0c2e0059,0xffffffff);
  return;
}



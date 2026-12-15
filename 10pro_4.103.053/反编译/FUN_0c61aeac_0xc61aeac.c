// FUN_0c61aeac @ 0xc61aeac  (thumb)

undefined4 FUN_0c61aeac(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = uRam2cc4bfd8;
  uVar4 = uRam2cc4bfd4;
  iVar2 = FUN_0c901054();
  iVar3 = func_0x0c597140(iVar2 + 0xe0,0x2cc4bfa4);
  if (iVar3 == 0) {
    *param_1 = uVar4;
    param_1[1] = uVar1;
  }
  else {
    uVar4 = *(undefined4 *)(iVar2 + 0xe4);
    *param_1 = *(undefined4 *)(iVar2 + 0xe0);
    param_1[1] = uVar4;
  }
  *param_2 = 7;
  FUN_0ca4ef40(6,0,0x2cc4bfac,0x2cc4bec8,0x2cdc6ddc,param_1);
  return 0;
}



// FUN_0c2844d0 @ 0xc2844d0  (thumb)

undefined4 FUN_0c2844d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ps_record_2(1,0x60,param_3,param_4,param_4);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffe4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



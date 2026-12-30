// FUN_0c274114 @ 0xc274114  (thumb)

undefined1 *
FUN_0c274114(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c110a98(0x2cb499f8,1,param_3,param_4,param_4);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  all_proxy(iVar1,0x201036d8);
  uRam201036b8 = uRam201036d8;
  uRam201036bc = uRam201036dc;
  uRam201036c0 = uRam201036e0;
  uRam201036c4 = uRam201036e4 & 0xfffffff7;
  uRam201036c8 = uRam201036e8;
  uRam201036cc = uRam201036ec;
  uRam201036d0 = uRam201036f0;
  uRam201036d4 = uRam201036f4;
  ALL_PROXY(iVar1,0,0x201036b8);
  FUN_0c12b954(param_1,uRam20103a50);
  iVar2 = FUN_0c11129c(iVar1,param_2,param_3);
  if (iVar2 < 1) {
    *param_2 = 0;
  }
  else {
    param_2[iVar2 + -1] = 0;
  }
  FUN_0c12b8a4(10,uRam20103a50);
  ALL_PROXY(iVar1,2,0x201036d8);
  if (iVar1 == 0) {
    return param_2;
  }
  FUN_0c0f9e48(iVar1);
  return param_2;
}



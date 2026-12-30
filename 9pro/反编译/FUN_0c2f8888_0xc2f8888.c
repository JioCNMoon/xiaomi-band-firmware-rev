// FUN_0c2f8888 @ 0xc2f8888  (thumb)

undefined4
FUN_0c2f8888(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c2f7080(param_1,*(undefined1 *)(param_2[1] + 0x10),0x14,param_2[1],param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    FUN_0c2f87a0(*param_2,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



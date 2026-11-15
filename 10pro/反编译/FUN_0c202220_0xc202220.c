// FUN_0c202220 @ 0xc202220  (FUN_0c3a2658)

undefined4 FUN_0c202220(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0c1e18a0(iVar2,3,param_2,&uStack_8,0);
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 << 1;
  }
  func_0x0c1c9620(iVar2,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x80),
                  *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x84),param_1[3],param_1[2],iVar1);
  return 0xffffffff;
}



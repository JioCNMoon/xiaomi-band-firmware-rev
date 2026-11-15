// common_ecb @ 0xc1572ea  (thumb)

undefined4 common_ecb(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0c14d10e(iVar2,3,param_2,&uStack_8,0);
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 << 1;
  }
  FUN_0c1504b0(iVar2,extraout_r1,*(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x80),
               *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x84),param_1[3],param_1[2],iVar1);
  return 0xffffffff;
}



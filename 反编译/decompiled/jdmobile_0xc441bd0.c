/* jdmobile @ 0xc441bd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jdmobile(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 unaff_r4;
  int unaff_r7;
  int unaff_r9;
  undefined4 in_cr2;
  undefined4 in_cr15;
  
  coprocessor_storelong(7,in_cr15,unaff_r9 + -0x3f8);
  coprocessor_loadlong(2,in_cr2,param_4 + -0xb0);
  func_0x0c4c89d4(unaff_r7 + 0xc,0,param_3,param_4 + -0xb0);
  iVar3 = iRam0c441c1c;
  uVar2 = uRam0c441c18;
  uVar1 = _DAT_0c441c14;
  *(undefined2 *)(unaff_r7 + 0x12) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
  (**(code **)(iVar3 + 4))(unaff_r7 + 0xc);
  (**(code **)(*(int *)(iRam0c441c20 + 4) + 0x2c))
            (0x100000,*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8));
  return;
}


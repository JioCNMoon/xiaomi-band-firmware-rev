// FUN_0c340008 @ 0xc340008  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c34007a) */

void FUN_0c340008(int param_1,int param_2,longlong *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  bool in_ZR;
  bool in_CY;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  longlong lStack_20;
  undefined1 uStack_18;
  
  if (!in_CY || in_ZR) {
    *(char *)(param_4 + unaff_r6) = (char)param_1;
    uVar1 = 0xd;
LAB_0c340054:
    iVar2 = app_data_update(uVar1,param_2,param_3);
    if ((iVar2 != 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      FUN_0c06b0e8(3,0x2c6fc025);
    }
    return;
  }
  if (-1 < unaff_r4 + -0x6f) {
    FUN_0c03b094(1,&uStack_30);
    uStack_18 = 10;
    lStack_20 = (ulonglong)uStack_30 * 1000 + CONCAT44(iStack_2c * 1000,uStack_28 / 1000000);
    param_2 = *(int *)(iRam200d5598 + 0xc);
    if (param_2 < 1) {
      return;
    }
    uVar1 = 0x2c6fd5ec;
    param_3 = &lStack_20;
    goto LAB_0c340054;
  }
  if (unaff_r4 == 0x6f) {
    param_1 = 1;
  }
  else if (param_1 != 0) goto LAB_0c340096;
  FUN_0c340010(param_1);
LAB_0c340096:
  uRam200d559c = (undefined1)unaff_r4;
  if (unaff_r4 == 3) {
    FUN_0c46e728(*(undefined4 *)(iRam200d547c + 4));
  }
  else {
    if (((unaff_r4 == 0) && (iRam200d554c = unaff_r4, bRam200d5484 - 1 < 2)) &&
       (bRam200d5484 = 3, iRam200d5488 == 0)) {
      FUN_0c339638();
    }
    (**(code **)(iRam200d547c + 4))(unaff_r4);
  }
  return;
}



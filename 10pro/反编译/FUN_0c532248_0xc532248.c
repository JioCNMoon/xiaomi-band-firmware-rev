// FUN_0c532248 @ 0xc532248  (thumb)

void FUN_0c532248(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint uVar3;
  
  uVar3 = (uint)(*(float *)(unaff_r6 + unaff_r5 * 0x48 + 0x24) * 3600.0);
  *unaff_r7 = param_3 + uVar3;
  unaff_r7[1] = param_2 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(param_3,uVar3);
  iVar1 = FUN_0c1349c4();
  func_0x0c4c8980(unaff_r7 + 2,0,0x20);
  FUN_0c12a83c(unaff_r7 + 2,0x2cbe5ea4,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
  FUN_0c125c38(unaff_r5 * 0x48 + 0x28 + unaff_r6);
  widget_allday_result_enable();
  FUN_0c408b40();
  uVar2 = FUN_0c408c60();
  if (unaff_r5 == bRam20119748) {
    FUN_0c99f54c(uVar2,1);
  }
  func_0x0c4c9570(uVar2,&UNK_0c5f2015);
  func_0x0c4c83f0(uVar2,&UNK_0c5f2015,7);
  return;
}



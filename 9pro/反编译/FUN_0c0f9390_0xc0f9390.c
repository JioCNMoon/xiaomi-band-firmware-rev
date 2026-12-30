// FUN_0c0f9390 @ 0xc0f9390  (thumb)

undefined4 FUN_0c0f9390(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  *param_3 = param_4 + -1;
  if (param_4 == 0) goto LAB_0c0f93c2;
  pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
  *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
  uVar1 = (uint)*pbVar4;
  while( true ) {
    *unaff_r4 = uVar1;
    alipay_log_ext();
    iVar2 = FUN_0c100420(*(undefined4 *)unaff_r4[0xf]);
    if (iVar2 != 0) break;
    FUN_0c0f9154();
LAB_0c0f93c2:
    uVar1 = FUN_0c10aa68(unaff_r4[0xe]);
  }
  if (*(char *)(unaff_r7 + 2) == '\x03') {
    uVar5 = unaff_r7[1];
    uVar3 = 0x123;
    *unaff_r5 = *unaff_r7;
    unaff_r5[1] = uVar5;
  }
  else {
    uVar5 = unaff_r7[1];
    uVar3 = 0x122;
    *unaff_r5 = *unaff_r7;
    unaff_r5[1] = uVar5;
  }
  return uVar3;
}



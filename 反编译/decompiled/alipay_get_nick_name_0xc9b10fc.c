/* alipay_get_nick_name @ 0xc9b10fc */

void alipay_get_nick_name(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  longlong *unaff_r7;
  char in_ZR;
  longlong lVar5;
  
  if (in_ZR == '\0') {
    param_3 = param_3 - param_4;
  }
  else {
    func_0x0c9b0d20(uRam0c9b1140);
    param_3 = (*(int *)(unaff_r4 + 0x178) + *(int *)(unaff_r4 + 0x17c) * 0x3c) -
              ((int)unaff_r7[2] + *(int *)((int)unaff_r7 + 0x14) * 0x3c);
    if (param_3 < 1) {
      param_3 = param_3 + 0x5a0;
    }
  }
  lVar5 = func_0x0c134b78((int)unaff_r7 + 0xc);
  *unaff_r7 = lVar5 + (ulonglong)(uint)(param_3 * 0x3c);
  func_0x0c134a00();
  uVar3 = uRam0c9b1144;
  uVar2 = uRam0c9b1124;
  *(undefined4 *)(unaff_r7 + 7) = 0;
  func_0x0c130d74(6,uVar3,uRam0c9b1128,uVar2);
  if (*(uint *)(unaff_r4 + 0x2dc) != 0 ||
      *(uint *)(unaff_r4 + 0x2dc) < (uint)(5 < *(uint *)(unaff_r4 + 0x2d8))) {
    func_0x0c980ac4();
    *(undefined4 *)(unaff_r4 + 0x2d8) = 5;
    *(undefined4 *)(unaff_r4 + 0x2dc) = 0;
  }
  puVar1 = puRam0c9b1148;
  uVar2 = unaff_r5[1];
  uVar3 = unaff_r5[2];
  uVar4 = unaff_r5[3];
  *puRam0c9b1148 = *unaff_r5;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  uVar2 = unaff_r5[5];
  uVar3 = unaff_r5[6];
  uVar4 = unaff_r5[7];
  puVar1[4] = unaff_r5[4];
  puVar1[5] = uVar2;
  puVar1[6] = uVar3;
  puVar1[7] = uVar4;
  uVar2 = unaff_r5[9];
  uVar3 = unaff_r5[10];
  puVar1[8] = unaff_r5[8];
  puVar1[9] = uVar2;
  puVar1[10] = uVar3;
  lVar5 = func_0x0c980534(puVar1);
  *(longlong *)(unaff_r4 + 0x2d8) = lVar5;
  if (lVar5 == 3) {
    func_0x0c9b0e60(0);
  }
  return;
}


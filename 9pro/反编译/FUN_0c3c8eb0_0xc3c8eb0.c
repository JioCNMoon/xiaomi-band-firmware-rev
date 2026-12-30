// FUN_0c3c8eb0 @ 0xc3c8eb0  (thumb)

void FUN_0c3c8eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r10;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = param_4;
  uVar1 = FUN_0c3ba840();
  pcVar3 = (code *)*unaff_r10;
  unaff_r7[0xf] = uVar1;
  (*pcVar3)();
  if ((unaff_r8 == (int *)0x0) || (*unaff_r8 == 0)) {
    uVar1 = FUN_0c3ba840();
    unaff_r7[7] = uVar1;
    FUN_0c3bb530();
  }
  else {
    puVar5 = (undefined4 *)unaff_r8[1];
    if (puVar5 != (undefined4 *)0x0) {
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar4 = puVar5[3];
      *unaff_r7 = *puVar5;
      unaff_r7[1] = uVar1;
      unaff_r7[2] = uVar2;
      unaff_r7[3] = uVar4;
      uVar1 = puVar5[5];
      uVar2 = puVar5[6];
      uVar4 = puVar5[7];
      unaff_r7[4] = puVar5[4];
      unaff_r7[5] = uVar1;
      unaff_r7[6] = uVar2;
      unaff_r7[7] = uVar4;
    }
    uVar1 = FUN_0c3ba840();
    unaff_r7[7] = uVar1;
    (*(code *)*unaff_r8)();
  }
  border_post(unaff_r7[0xf]);
  border_post(unaff_r7[7]);
  return;
}



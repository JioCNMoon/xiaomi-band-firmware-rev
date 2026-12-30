// FUN_0c894158 @ 0xc894158  (thumb)

void FUN_0c894158(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  char in_NG;
  char in_OV;
  undefined4 uVar9;
  
  if (in_NG != in_OV) {
    unaff_r6 = param_2;
  }
  if (in_r12 < param_3) {
    in_r12 = param_3;
  }
  if (unaff_r4[0x1c] <= in_r12) {
    in_r12 = unaff_r4[0x1c];
  }
  if (unaff_r4[0x1b] <= unaff_r6) {
    unaff_r6 = unaff_r4[0x1b];
  }
  iVar2 = unaff_r4[0x27];
  *(int *)(unaff_r7 + 4) = unaff_r4[0x25];
  iVar3 = unaff_r4[0x28];
  iVar4 = unaff_r4[0x23];
  unaff_r4[0x9e] = in_r12;
  unaff_r4[0x9f] = unaff_r6;
  iVar5 = unaff_r4[0x24];
  iVar1 = unaff_r4[0x21];
  iVar6 = *(int *)(unaff_r7 + 4);
  iVar7 = unaff_r4[0x26];
  iVar8 = unaff_r4[0x22];
  func_0x0c4c80e8(unaff_r4[0xa1],*(undefined2 *)(unaff_r5 + 6));
  uVar9 = FPToFixed((float)(longlong)((((in_r12 - iVar2) - iVar3) - iVar4) - iVar5) /
                    (float)*(ushort *)(unaff_r5 + 6),0x20,0x20,8,0,3);
  func_0x0c4c9380(unaff_r4[0xa1],uVar9,0);
  func_0x0c4c8420(unaff_r4[0xa1],(((unaff_r6 - iVar6) - iVar7) - iVar1) - iVar8);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
    iVar1 = unaff_r4[0x99];
  }
  else {
    iVar1 = (int)unaff_r4 + 0x25d;
  }
  func_0x0c4c8908(unaff_r4[0xa1],iVar1);
  (**(code **)(*unaff_r4 + 0xdc))();
  return;
}



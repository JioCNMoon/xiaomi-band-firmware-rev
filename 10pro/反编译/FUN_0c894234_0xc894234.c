// FUN_0c894234 @ 0xc894234  (thumb)

void FUN_0c894234(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  uint uVar12;
  undefined4 uVar13;
  
  if (param_3 < 5) {
    param_3 = 100 / in_r12;
  }
  iVar3 = in_r12 * param_3;
  if (in_r12 * param_3 < unaff_r4[0x1a]) {
    iVar3 = unaff_r4[0x1a];
  }
  uVar1 = *(ushort *)(param_1 + 4);
  uVar12 = unaff_r6 * param_2;
  if (unaff_r6 * param_2 < unaff_r4[0x19]) {
    uVar12 = unaff_r4[0x19];
  }
  uVar2 = unaff_r4[0x1b];
  *(int *)(unaff_r7 + 4) = unaff_r4[0x25];
  iVar4 = unaff_r4[0x28];
  if (unaff_r4[0x1c] <= iVar3) {
    iVar3 = unaff_r4[0x1c];
  }
  if ((int)uVar12 < (int)(uint)uVar1) {
    uVar12 = (uint)uVar1;
  }
  if ((int)uVar2 <= (int)uVar12) {
    uVar12 = uVar2;
  }
  iVar10 = unaff_r4[0x27];
  iVar5 = unaff_r4[0x23];
  iVar6 = unaff_r4[0x24];
  iVar11 = *(int *)(unaff_r7 + 4);
  iVar7 = unaff_r4[0x26];
  iVar8 = unaff_r4[0x21];
  unaff_r4[0x9e] = iVar3;
  unaff_r4[0x9f] = uVar12;
  iVar9 = unaff_r4[0x22];
  func_0x0c4c8420(unaff_r4[0xa1],*(undefined2 *)(unaff_r5 + 4));
  uVar13 = FPToFixed((float)(longlong)(int)((((uVar12 - iVar11) - iVar7) - iVar8) - iVar9) /
                     (float)*(ushort *)(unaff_r5 + 4),0x20,0x20,8,0,3);
  func_0x0c4c7f58(unaff_r4[0xa1],uVar13,0);
  func_0x0c4c80e8(unaff_r4[0xa1],(((iVar3 - iVar10) - iVar4) - iVar5) - iVar6);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
    iVar3 = unaff_r4[0x99];
  }
  else {
    iVar3 = (int)unaff_r4 + 0x25d;
  }
  func_0x0c4c8908(unaff_r4[0xa1],iVar3);
  (**(code **)(*unaff_r4 + 0xdc))();
  return;
}



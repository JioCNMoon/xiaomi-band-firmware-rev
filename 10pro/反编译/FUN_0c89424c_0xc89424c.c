// FUN_0c89424c @ 0xc89424c  (thumb)

void FUN_0c89424c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  uint in_lr;
  char in_NG;
  char in_OV;
  undefined4 uVar11;
  
  if (in_NG != in_OV) {
    in_r12 = param_4;
  }
  uVar1 = *(ushort *)(param_1 + 4);
  if ((int)in_lr < unaff_r4[0x19]) {
    in_lr = unaff_r4[0x19];
  }
  uVar2 = unaff_r4[0x1b];
  *(int *)(unaff_r7 + 4) = unaff_r4[0x25];
  iVar3 = unaff_r4[0x28];
  if (unaff_r4[0x1c] <= in_r12) {
    in_r12 = unaff_r4[0x1c];
  }
  if ((int)in_lr < (int)(uint)uVar1) {
    in_lr = (uint)uVar1;
  }
  if ((int)uVar2 <= (int)in_lr) {
    in_lr = uVar2;
  }
  iVar9 = unaff_r4[0x27];
  iVar4 = unaff_r4[0x23];
  iVar5 = unaff_r4[0x24];
  iVar10 = *(int *)(unaff_r7 + 4);
  iVar6 = unaff_r4[0x26];
  iVar7 = unaff_r4[0x21];
  unaff_r4[0x9e] = in_r12;
  unaff_r4[0x9f] = in_lr;
  iVar8 = unaff_r4[0x22];
  func_0x0c4c8420(unaff_r4[0xa1],*(undefined2 *)(unaff_r5 + 4));
  uVar11 = FPToFixed((float)(longlong)(int)((((in_lr - iVar10) - iVar6) - iVar7) - iVar8) /
                     (float)*(ushort *)(unaff_r5 + 4),0x20,0x20,8,0,3);
  func_0x0c4c7f58(unaff_r4[0xa1],uVar11,0);
  func_0x0c4c80e8(unaff_r4[0xa1],(((in_r12 - iVar9) - iVar3) - iVar4) - iVar5);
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



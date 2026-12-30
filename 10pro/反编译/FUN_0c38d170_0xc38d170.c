// FUN_0c38d170 @ 0xc38d170  (thumb)

void FUN_0c38d170(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  bool bVar4;
  float fVar5;
  
  iVar1 = *(int *)(param_3 + unaff_r4 + 0x65c);
  bVar4 = iVar1 == param_2;
  if (bVar4) {
    iVar1 = 1;
  }
  if (bVar4) {
    *(char *)(unaff_r4 + 4) = (char)iVar1;
  }
  *(undefined4 *)(unaff_r4 + 0x15) = *(undefined4 *)(unaff_r4 + 0x17c);
  iVar1 = *(int *)(param_4 + -0xc) + unaff_r4;
  uVar2 = *(uint *)(iVar1 + 0x710);
  if (uVar2 != 0) {
    fVar5 = ((float)*(uint *)(iVar1 + 0x714) * 3.6 * 10.0) / (float)uVar2;
    uVar2 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xffff;
  }
  *(short *)(unaff_r4 + 0x19) = (short)uVar2;
  iVar1 = FUN_0c36741c(*(int *)(param_4 + -0xc) + unaff_r4 + 8,unaff_r4 + 4,0x1a);
  if (iVar1 != 0x1a) {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0x658);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75510,0x2cb71b50,uVar3);
  }
  *(undefined1 *)(unaff_r4 + 9) = 0;
  *(undefined1 *)(unaff_r4 + 10) = 0;
  *(undefined1 *)(unaff_r4 + 0xb) = 0;
  *(undefined1 *)(unaff_r4 + 0xc) = 0;
  *(undefined4 *)(unaff_r4 + 0x17c) = 0;
  return;
}



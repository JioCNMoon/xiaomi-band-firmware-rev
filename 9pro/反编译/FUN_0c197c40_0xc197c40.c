// FUN_0c197c40 @ 0xc197c40  (thumb)

undefined4 FUN_0c197c40(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  float in_s12;
  float fVar4;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar5;
  uint uVar6;
  
  fVar4 = in_s12 * in_s13;
  fVar5 = (in_s14 / in_s15) * 1000.0;
  uVar6 = (uint)(0.0 < fVar5) * (int)fVar5;
  *(undefined4 *)(param_1 + 0x10) = unaff_r4;
  if (uVar6 < 0x28) {
    uVar6 = 0x28;
  }
  *(undefined1 *)(param_2 + 0x5c) = 2;
  iVar3 = *(int *)(param_1 + 4);
  bVar1 = fVar4 < 90.0 == NAN(fVar4);
  *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(*(int *)(iVar3 + 0x4c) + 0x18);
  uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x24);
  *(uint *)(iVar3 + 0x70) =
       (uint)(fVar4 != 90.0 && bVar1) * 0x42b40000 + (uint)(fVar4 == 90.0 || !bVar1) * (int)fVar4;
  *(undefined4 *)(iVar3 + 0x60) = uVar2;
  *(uint *)(iVar3 + 0x6c) = uVar6;
  return 1;
}



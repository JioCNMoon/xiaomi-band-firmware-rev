// FUN_0c35ebbc @ 0xc35ebbc  (thumb)

undefined8 FUN_0c35ebbc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  piVar4 = (int *)*unaff_r6;
  uVar2 = unaff_r6[1];
  if (0xfffffff4 < uVar2) {
    param_3 = *piVar4;
  }
  if (0xfffffff4 < uVar2) {
    *piVar4 = param_3 + 1;
  }
  *(int **)(unaff_r4 + 0x70) = piVar4;
  *(uint *)(unaff_r4 + 0x74) = uVar2;
  *(undefined4 *)(unaff_r4 + 4) = 0;
  uStack00000000 = 10000;
  uStack00000004 = 0;
  iVar1 = FUN_0c099a74(unaff_r4 + 0x10,&UNK_0c3df40d,0,0);
  if (-1 < iVar1) {
    FUN_0c06b0e8(7,0x2c70c473,0xb2);
    uVar3 = 1;
  }
  else {
    FUN_0c06b0e8(3,0x2c70c452,0xaf);
    uVar3 = 6;
  }
  return CONCAT44(uVar3,(uint)(-1 < iVar1));
}



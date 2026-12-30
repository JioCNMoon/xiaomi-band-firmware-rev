// FUN_0c440ec4 @ 0xc440ec4  (thumb)

void FUN_0c440ec4(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  float *pfVar4;
  bool bVar5;
  float *pfVar6;
  
  iVar2 = *param_1;
  pfVar4 = (float *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x550);
  pfVar6 = (float *)*pfVar4;
  iVar1 = (uint)((float)pfVar6 < 65535.0) << 0x1f;
  if (-1 < iVar1) {
    pfVar4 = (float *)0x0;
  }
  if (iVar1 < 0) {
    pfVar4 = pfVar6;
  }
  *(float **)((int)param_1 + 5) = pfVar4;
  *(undefined4 *)((int)param_1 + 0xd) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x554);
  uVar3 = 0xc6;
  bVar5 = *(int *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x544) == 0x2c6;
  if (bVar5) {
    uVar3 = 1;
  }
  if (bVar5) {
    *(undefined1 *)(param_1 + 1) = uVar3;
  }
  return;
}



// close_audio_opus @ 0xca00dd1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int close_audio_opus(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  uint *unaff_r8;
  bool bVar4;
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x20), unaff_r6 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca00e94,0x94e,0);
    param_2 = unaff_r5;
    goto LAB_0ca00e6a;
  }
  unaff_r8 = (uint *)(unaff_r6 + 8);
  while( true ) {
    bVar4 = false;
    if ((*unaff_r8 == 0x7fffffff) && (bVar4 = (bool)hasExclusiveAccess(unaff_r8), bVar4)) {
      *unaff_r8 = *(uint *)(*_DAT_0ca00e90 + 0x34);
    }
    if (bVar4) break;
LAB_0ca00e6a:
    iVar2 = func_0x0ca67ca8(unaff_r8);
    if (-1 < iVar2) break;
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
  }
  iVar1 = func_0x0ca03d90(unaff_r6);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    *param_2 = 0x4d44;
    param_2[2] = (uint)*(byte *)(unaff_r6 + 0x6d) * *(int *)(unaff_r6 + 0x18);
    iVar1 = func_0x0ca05768(unaff_r6,param_2 + 6);
    iVar2 = iVar1;
    if (-1 < iVar1) {
      uVar3 = *(undefined4 *)(unaff_r6 + 0x50);
      param_2[5] = 0;
      param_2[4] = uVar3;
      iVar2 = param_2[6];
      param_2[8] = iVar2;
      param_2[9] = param_2[7];
      param_2[1] = 0x60;
    }
  }
  ExclusiveAccess(unaff_r8);
  bVar4 = *unaff_r8 == (*unaff_r8 & 0x7fffffff);
  if (bVar4) {
    *unaff_r8 = 0x7fffffff;
    iVar2 = 0;
  }
  if (!(bVar4 && iVar2 == 0)) {
    func_0x0ca67ffc(unaff_r8);
    return iVar1;
  }
  return iVar1;
}



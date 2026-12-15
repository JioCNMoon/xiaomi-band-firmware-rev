// FUN_0c8a4ca4 @ 0xc8a4ca4  (thumb)

void FUN_0c8a4ca4(int *param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  
  if ((code *)param_1[0xb] != (code *)0x0) {
    (*(code *)param_1[0xb])(param_1[3]);
  }
  iVar1 = (**(code **)(iRam200eb21c + 0x3c))(param_1);
  if (iVar1 == 0) {
    return;
  }
  if (param_1[3] != 0) {
    for (iVar1 = *(int *)(iRam200eb200 + 4); iRam200eb200 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(short *)(iVar1 + 0x14) == (short)param_1[5]) goto LAB_0c8a4ce4;
    }
    iVar1 = *param_1;
    *(int *)param_1[1] = iVar1;
    *(int *)(iVar1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0c9134b0(uRam200eb218,param_1[3]);
    iVar1 = iRam200eb200;
    if (sRam200eb20a != 0) {
      sRam200eb20a = sRam200eb20a + -1;
    }
    if (((ushort *)param_1[0x10] != (ushort *)0x0) &&
       (uVar4 = *(ushort *)param_1[0x10], uVar4 <= uRam200eb210)) {
      uRam200eb210 = uRam200eb210 - uVar4;
    }
    iVar2 = *(int *)(iRam200eb200 + 4);
    *param_1 = iRam200eb200;
    param_1[1] = iVar2;
    **(undefined4 **)(iVar1 + 4) = param_1;
    *(int **)(iVar1 + 4) = param_1;
    puVar3 = (ushort *)param_1[0xf];
    uVar4 = *puVar3;
    if (uVar4 != 0) {
      iVar1 = 0;
      do {
        (*pcRam200eadec)(*(undefined4 *)(puVar3 + (iVar1 + 2) * 2));
        puVar3 = (ushort *)param_1[0xf];
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*puVar3);
      uVar4 = (ushort)iVar1;
    }
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfe;
    sRam200eb20c = uVar4 + sRam200eb20c;
    sRam200eb208 = sRam200eb208 + 1;
    if ((short *)param_1[0x10] != (short *)0x0) {
      sRam200eb20e = sRam200eb20e + *(short *)param_1[0x10];
    }
    FUN_0c9133c4(uRam200eb214,param_1[3],param_1);
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x13) << 0x1d)) &&
       ((code *)param_1[0xd] != (code *)0x0)) {
      iVar1 = (*(code *)param_1[0xd])(param_1);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc36e8,0x2ccc36dc,0x2cdfb380,param_1[3]);
      }
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 4;
    }
    FUN_0c8f7474(0x1e,param_1[3],0);
  }
LAB_0c8a4ce4:
                    /* WARNING: Could not recover jumptable at 0x0c8a4cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam200eb21c + 0x2c))(param_1,6,0);
  return;
}



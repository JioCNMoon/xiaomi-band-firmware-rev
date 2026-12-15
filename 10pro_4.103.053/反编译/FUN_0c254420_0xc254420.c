// FUN_0c254420 @ 0xc254420  (thumb)

ulonglong FUN_0c254420(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
                      undefined4 param_6)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar7 = (uint)*(ushort *)
                 ((((uint)*(byte *)((int)param_3 + 0x11) << 0x1a) >> 0x1e) * 2 + 0x2cd8a3fc);
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x28) + uVar7 * 8);
  uVar10 = FUN_0c23c92c(param_1,0x2cd8a3fc,*puVar5,puVar5[1],uVar7);
  iVar8 = (int)((ulonglong)uVar10 >> 0x20);
  if (iVar8 == 6) {
    if ((0xfffffff4 < param_4) && (iVar8 = *param_3, *param_3 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,param_3,param_4);
    }
  }
  else {
    uVar11 = FUN_0c2388bc(param_1,param_5,(int)uVar10,iVar8,param_3,param_5,param_6);
    iVar8 = (int)(uVar11 >> 0x20);
    piVar2 = (int *)uVar11;
    if (iVar8 != 6) {
      iVar9 = param_3[7];
      if (iVar9 == 0) {
        iVar9 = 0x31;
      }
      FUN_0c224d80(param_1,0x32,piVar2,iVar8,0x32,param_5,(short)param_3[0xb],0,0x300000000,
                   0x300000000,0x2701);
      uVar12 = FUN_0c231374(param_1,iVar9,1);
      uVar4 = (undefined4)(uVar12 >> 0x20);
      piVar3 = (int *)uVar12;
      FUN_0c224d80(param_1,uVar4,piVar2,iVar8,0x38,param_5,uVar12,0x300000000,0x300000000,0x2701);
      if ((uVar12 < 0xfffffff500000000) || (iVar9 = *piVar3, *piVar3 = iVar9 + -1, 0 < iVar9 + -1))
      {
        bVar1 = *(byte *)((int)param_3 + 0x11);
      }
      else {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar3,uVar4);
        bVar1 = *(byte *)((int)param_3 + 0x11);
      }
      uVar7 = (uint)bVar1;
      if (-1 < (int)(uVar7 << 0x1b)) {
        uVar6 = (uVar7 << 0x1b) >> 0x1f;
        if (-1 < (int)(uVar7 << 0x1f)) {
          return uVar11;
        }
        if (iVar8 != -1) {
          return uVar11;
        }
        *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) | 0x10;
        FUN_0c23a85c(param_1,0x3d,piVar2,0xffffffff,0x3d,uVar6,uVar6,2);
        return uVar11;
      }
      if ((uVar7 & 0x30) == 0x30) {
        iVar9 = 400;
      }
      else {
        iVar9 = 0x140;
      }
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar9);
      uVar12 = FUN_0c23c92c(param_1,1,*puVar5,puVar5[1],1);
      iVar9 = (int)(uVar12 >> 0x20);
      piVar3 = (int *)uVar12;
      if (iVar9 != 6) {
        FUN_0c224d80(param_1,iVar9,piVar2,iVar8,0x3d,param_5,uVar12,0,3,0,3,0x2702);
        if (uVar12 < 0xfffffff500000000) {
          return uVar11;
        }
        iVar8 = *piVar3;
        *piVar3 = iVar8 + -1;
        if (0 < iVar8 + -1) {
          return uVar11;
        }
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar3,iVar9);
        return uVar11;
      }
      if ((0xfffffff4ffffffff < uVar11) && (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar2,iVar8);
      }
    }
  }
  return 0x600000000;
}



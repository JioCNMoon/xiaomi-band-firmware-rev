// FUN_0ca67df0 @ 0xca67df0  (thumb)

undefined4 FUN_0ca67df0(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  byte bVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uVar7;
  
  iVar4 = iRam200b8060;
  if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
    FUN_0ca3dfe4(0x2ccff370,0x37,0);
  }
  else {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      if (999999999 < param_3[2]) {
        return 0xffffffea;
      }
      bVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar6 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (param_2 == 1) {
        FUN_0ca61b78(param_3,&uStack_30,param_3[2],0x80);
        FUN_0ca6bed0(iVar4 + 0x58,extraout_r1,uStack_30,uStack_2c,&UNK_0ca67fd1,iVar4);
      }
      else {
        uVar5 = param_3[2];
        uVar8 = ((int)uVar5 >> 0x1f) + (uint)(0xfffe7960 < uVar5);
        lVar2 = (ulonglong)(uVar5 + 99999) * 0x1b478423;
        lVar3 = (ulonglong)uVar8 * 0x1b478423 +
                (ulonglong)
                ((int)((ulonglong)lVar2 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar2) + 0xa7c5ac47);
        lVar2 = (ulonglong)(uVar5 + 99999) * 0xa7c5ac47;
        uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
        uVar5 = uVar10 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
        uVar9 = *param_3;
        uVar11 = param_3[1];
        lVar2 = (ulonglong)uVar8 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar5 < uVar10,uVar5);
        uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
        uVar5 = (uint)lVar2 >> 0x10 | uVar8 * 0x10000;
        FUN_0ca6bed0(iRam200b8060 + 0x58,uVar5,uVar9 * 10000 + uVar5,
                     ((uVar11 + (((((uVar11 + (uVar11 << 2 | uVar9 >> 0x1e) +
                                              (uint)CARRY4(uVar9 * 4,uVar9)) * 8 | uVar9 * 5 >> 0x1d
                                   ) - uVar11) - (uint)(uVar9 * 0x28 < uVar9)) * 0x10 |
                                uVar9 * 0x27 >> 0x1c) + (uint)CARRY4(uVar9 * 0x270,uVar9)) * 0x10 |
                     uVar9 * 0x271 >> 0x1c) + (uVar8 >> 0x10) + (uint)CARRY4(uVar9 * 10000,uVar5),
                     &UNK_0ca67fd1,iRam200b8060);
      }
      uVar7 = FUN_0ca67ca8(param_1);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar6);
      }
      FUN_0ca6c034(iVar4 + 0x58);
      return uVar7;
    }
  }
  FUN_0ca3dfe4(0x2ccff370,0x38,0);
  return 0xffffffea;
}



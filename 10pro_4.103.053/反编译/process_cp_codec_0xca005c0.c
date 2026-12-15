// process_cp_codec @ 0xca005c0  (thumb)

int process_cp_codec(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  bool bVar6;
  undefined1 auStack_e0 [108];
  char cStack_74;
  ushort uStack_70;
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x20), unaff_r6 == 0)) {
    FUN_0ca3dfe4(0x2ccf832c,0xbe2,0);
LAB_0ca00658:
    iVar3 = FUN_0ca00440(unaff_r6,*(int *)(unaff_r6 + 0x70) + (uint)uStack_70,unaff_r8);
    iVar4 = iVar3;
LAB_0ca005fe:
    ExclusiveAccess(unaff_r5);
    bVar6 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
    if (!bVar6) {
      *unaff_r5 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar6 || iVar3 != 0) {
      FUN_0ca67ffc(unaff_r5);
    }
  }
  else {
    unaff_r5 = (uint *)(unaff_r6 + 8);
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *unaff_r5;
    while( true ) {
      bVar6 = uVar1 == 0x7fffffff;
      if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(unaff_r5), bVar6)) {
        *unaff_r5 = uVar5;
      }
      if ((bVar6) || (iVar4 = FUN_0ca67ca8(unaff_r5), -1 < iVar4)) {
        iVar2 = FUN_0ca03d90(unaff_r6);
        iVar3 = iVar2;
        iVar4 = iVar2;
        if ((iVar2 != 0) ||
           (iVar3 = FUN_0ca02b58(unaff_r6,auStack_e0,param_2), iVar4 = iVar3, iVar3 < 0))
        goto LAB_0ca005fe;
        unaff_r8 = param_3;
        if (cStack_74 == '\0') goto LAB_0ca00658;
        iVar3 = func_0x0cbbb510(param_3,0,0x68);
        *(undefined4 *)(param_3 + 8) = 0x41b6;
        iVar4 = iVar2;
        goto LAB_0ca005fe;
      }
      if ((iVar4 != -4) && (iVar4 != -0x7d)) break;
      uVar5 = *(uint *)(iRam200b8060 + 0x34);
      uVar1 = *unaff_r5;
    }
  }
  return iVar4;
}



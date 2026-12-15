// process_cp_codec @ 0xca005c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int process_cp_codec(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  bool bVar4;
  undefined1 auStack_e0 [108];
  char cStack_74;
  ushort uStack_70;
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x20), unaff_r6 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca006a0,0xbe2,0);
LAB_0ca00658:
    iVar2 = func_0x0ca00440(unaff_r6,*(int *)(unaff_r6 + 0x70) + (uint)uStack_70,unaff_r8);
    iVar1 = iVar2;
LAB_0ca005fe:
    ExclusiveAccess(unaff_r5);
    bVar4 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
    if (!bVar4) {
      *unaff_r5 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar4 || iVar2 != 0) {
      func_0x0ca67ffc(unaff_r5);
    }
    return iVar1;
  }
  unaff_r5 = (uint *)(unaff_r6 + 8);
  uVar3 = *(uint *)(*_DAT_0ca0069c + 0x34);
  bVar4 = *unaff_r5 == 0x7fffffff;
  if (!bVar4) goto LAB_0ca005f2;
  do {
    bVar4 = (bool)hasExclusiveAccess(unaff_r5);
    if (bVar4) {
      *unaff_r5 = uVar3;
    }
LAB_0ca005f2:
    while( true ) {
      if ((bVar4) || (iVar2 = func_0x0ca67ca8(unaff_r5), -1 < iVar2)) {
        iVar1 = func_0x0ca03d90(unaff_r6);
        iVar2 = iVar1;
        if (iVar1 != 0) goto LAB_0ca005fe;
        iVar2 = func_0x0ca02b58(unaff_r6,auStack_e0,param_2);
        if (iVar2 < 0) {
          iVar1 = iVar2;
        }
        else {
          unaff_r8 = param_3;
          if (cStack_74 == '\0') goto LAB_0ca00658;
          iVar2 = func_0x0cbbb510(param_3,0,0x68);
          *(undefined4 *)(param_3 + 8) = 0x41b6;
        }
        goto LAB_0ca005fe;
      }
      if ((iVar2 != -4) && (iVar2 != -0x7d)) {
        return iVar2;
      }
      uVar3 = *(uint *)(*_DAT_0ca0069c + 0x34);
      if (*unaff_r5 == 0x7fffffff) break;
      bVar4 = false;
    }
  } while( true );
}



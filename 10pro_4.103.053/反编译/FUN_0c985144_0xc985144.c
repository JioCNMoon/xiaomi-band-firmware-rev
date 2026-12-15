// FUN_0c985144 @ 0xc985144  (thumb)

void FUN_0c985144(int param_1,undefined4 *param_2,code *param_3)

{
  byte bVar1;
  int iVar2;
  uint *unaff_r5;
  code *unaff_r8;
  bool bVar3;
  undefined4 uStack_44;
  undefined1 auStack_40 [36];
  
  bVar1 = *(byte *)((int)param_2 + 7);
  if (*(byte *)((int)param_2 + 6) < 0x21) {
    unaff_r5 = (uint *)(param_1 + 0x48);
    do {
      bVar3 = *unaff_r5 == 0x7fffffff;
      if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(unaff_r5), bVar3)) {
        *unaff_r5 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar3) &&
             (uStack_44 = param_1, iVar2 = FUN_0ca67ca8(unaff_r5), param_1 = uStack_44, iVar2 < 0))
            && ((iVar2 == -4 || (iVar2 == -0x7d))));
    iVar2 = func_0x0c595e30(auStack_40,param_1 + (uint)*(ushort *)(param_2 + 1),
                            *(undefined1 *)((int)param_2 + 6));
    ExclusiveAccess(unaff_r5);
    bVar3 = *unaff_r5 == (*unaff_r5 & 0x7fffffff);
    if (bVar3) {
      *unaff_r5 = 0x7fffffff;
      iVar2 = 0;
    }
    unaff_r8 = param_3;
    if (bVar3 && iVar2 == 0) goto joined_r0x0c9851e4;
  }
  else {
    FUN_0ca3dfe4(0x2ccf01bc,0x9c,0);
  }
  FUN_0ca67ffc(unaff_r5);
  param_3 = unaff_r8;
joined_r0x0c9851e4:
  if ((bVar1 & 4) != 0) {
    auStack_40[*(byte *)((int)param_2 + 6) - 1] = 0;
  }
  (*param_3)(*param_2,auStack_40,((uint)bVar1 << 0x1d) >> 0x1f);
  return;
}



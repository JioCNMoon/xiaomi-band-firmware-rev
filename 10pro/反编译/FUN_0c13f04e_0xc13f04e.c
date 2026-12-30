// FUN_0c13f04e @ 0xc13f04e  (thumb)

void FUN_0c13f04e(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint unaff_r4;
  int iVar4;
  longlong lVar5;
  
  *(char *)(param_1 + 0x71) = (char)unaff_r4;
  if (unaff_r4 == 0) {
    q0FR(1,param_1 + 0x48);
    return;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    lVar5 = FUN_0c14a3fc(param_1 + 0x48);
    uVar2 = lVar5 + 0x9c4;
    uVar3 = (uint)(uVar2 >> 0x20);
    lVar5 = (ulonglong)uVar3 * 0x3886594b + (uVar2 & 0xffffffff) * 0x346dc5d6;
    lVar5 = (ulonglong)uVar3 * 0x346dc5d6 +
            (ulonglong)
            ((int)((ulonglong)lVar5 >> 0x20) +
            (uint)CARRY4((uint)lVar5,(uint)((uVar2 & 0xffffffff) * 0x3886594b >> 0x20)));
    uVar3 = (uint)((ulonglong)lVar5 >> 0x20);
    if (uVar3 >> 10 == 0 && ((uint)lVar5 >> 10 | uVar3 * 0x400000) == unaff_r4) {
      return;
    }
  }
  uVar3 = (uint)(unaff_r4 * 0x20 < unaff_r4);
  iVar4 = ((uVar3 * -0x80 | unaff_r4 * 0x1f >> 0x19) + uVar3) -
          (uint)(unaff_r4 * 0xf80 < unaff_r4 * 0x1f);
  uVar3 = unaff_r4 * 500000 + 99;
  lVar5 = (ulonglong)uVar3 * 0x70a3d70a;
  iVar4 = (((iVar4 * 0x80 | unaff_r4 * 0xf61 >> 0x19) - iVar4) -
          (uint)(unaff_r4 * 0x7b080 < unaff_r4 * 0xf61)) + (uint)CARRY4(unaff_r4 * 499999,unaff_r4)
          + (uint)(0xffffff9c < unaff_r4 * 500000);
  lVar1 = (ulonglong)uVar3 * 0xa3d70a3d;
  FUN_0c14a59c(1,param_1 + 0x48,&UNK_0c1fef01,param_1,
               iVar4 * -0x5c28f5c3 + (int)((ulonglong)lVar1 >> 0x20) +
               (uint)CARRY4((uint)lVar1,
                            iVar4 * 0x70a3d70a + (int)((ulonglong)lVar5 >> 0x20) +
                            (0x8f5c28f5 < (uint)lVar5) + 0xa3d70a3d) >> 6,0);
  return;
}



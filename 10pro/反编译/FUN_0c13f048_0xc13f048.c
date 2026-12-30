// FUN_0c13f048 @ 0xc13f048  (thumb)

void FUN_0c13f048(int param_1,byte param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  uVar4 = (uint)param_2;
  *(byte *)(param_1 + 0x71) = param_2;
  if (uVar4 == 0) {
    q0FR(1,param_1 + 0x48);
    return;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    lVar6 = FUN_0c14a3fc(param_1 + 0x48);
    uVar2 = lVar6 + 0x9c4;
    uVar3 = (uint)(uVar2 >> 0x20);
    lVar6 = (ulonglong)uVar3 * 0x3886594b + (uVar2 & 0xffffffff) * 0x346dc5d6;
    lVar6 = (ulonglong)uVar3 * 0x346dc5d6 +
            (ulonglong)
            ((int)((ulonglong)lVar6 >> 0x20) +
            (uint)CARRY4((uint)lVar6,(uint)((uVar2 & 0xffffffff) * 0x3886594b >> 0x20)));
    uVar3 = (uint)((ulonglong)lVar6 >> 0x20);
    if (uVar3 >> 10 == 0 && ((uint)lVar6 >> 10 | uVar3 * 0x400000) == uVar4) {
      return;
    }
  }
  uVar3 = uVar4 * 500000 + 99;
  lVar6 = (ulonglong)uVar3 * 0x70a3d70a;
  iVar5 = (((uint)(uVar4 * 0x20 < uVar4) * -0x7f - (uint)(uVar4 * 0xf80 < uVar4 * 0x1f)) * 0x7f -
          (uint)(uVar4 * 0x7b080 < uVar4 * 0xf61)) + (uint)CARRY4(uVar4 * 499999,uVar4) +
          (uint)(0xffffff9c < uVar4 * 500000);
  lVar1 = (ulonglong)uVar3 * 0xa3d70a3d;
  FUN_0c14a59c(1,param_1 + 0x48,&UNK_0c1fef01,param_1,
               iVar5 * -0x5c28f5c3 + (int)((ulonglong)lVar1 >> 0x20) +
               (uint)CARRY4((uint)lVar1,
                            iVar5 * 0x70a3d70a + (int)((ulonglong)lVar6 >> 0x20) +
                            (0x8f5c28f5 < (uint)lVar6) + 0xa3d70a3d) >> 6,0);
  return;
}



// FUN_0c13ef38 @ 0xc13ef38  (thumb)

void FUN_0c13ef38(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar5 = (uint)*(byte *)(param_1 + 0x71);
  if (uVar5 == 0) {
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
    if (uVar3 >> 10 == 0 && uVar5 == ((uint)lVar6 >> 10 | uVar3 * 0x400000)) {
      return;
    }
  }
  uVar3 = uVar5 * 500000 + 99;
  lVar6 = (ulonglong)uVar3 * 0x70a3d70a;
  iVar4 = (((uint)(uVar5 * 0x20 < uVar5) * -0x7f - (uint)(uVar5 * 0xf80 < uVar5 * 0x1f)) * 0x7f -
          (uint)(uVar5 * 0x7b080 < uVar5 * 0xf61)) + (uint)CARRY4(uVar5 * 499999,uVar5) +
          (uint)(0xffffff9c < uVar5 * 500000);
  lVar1 = (ulonglong)uVar3 * 0xa3d70a3d;
  FUN_0c14a59c(1,param_1 + 0x48,&UNK_0c1fef01,param_1,
               iVar4 * -0x5c28f5c3 + (int)((ulonglong)lVar1 >> 0x20) +
               (uint)CARRY4((uint)lVar1,
                            iVar4 * 0x70a3d70a + (int)((ulonglong)lVar6 >> 0x20) +
                            (0x8f5c28f5 < (uint)lVar6) + 0xa3d70a3d) >> 6,0);
  return;
}



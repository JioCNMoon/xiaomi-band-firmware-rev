// FUN_0c2b7a84 @ 0xc2b7a84  (thumb)

void FUN_0c2b7a84(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if (param_4 < (int)(uint)(param_3 == 0)) {
    (*(code *)0x276a99)(param_1,0x2cbebb70);
    return;
  }
  if (-param_4 < (int)(uint)(359999 < param_3)) {
    lVar9 = FUN_0ca9dcb8(param_3,param_4,0x15180,0);
    if (-param_4 < (int)(uint)(86399999 < param_3)) {
      FUN_0c2b0b2c(param_1,9,0x2cbebba0,86399999,lVar9);
      return;
    }
    lVar9 = lVar9 * -0x15180 + CONCAT44(param_4,param_3);
    FUN_0ca9dcb8((int)lVar9,(int)((ulonglong)lVar9 >> 0x20),0xe10,0);
    FUN_0c2b0b2c(param_1,9,0x2cbebb90);
    return;
  }
  uVar10 = FUN_0ca9dcb8(param_3,param_4,0xe10,0);
  iVar1 = (int)((ulonglong)uVar10 >> 0x20);
  uVar3 = (uint)uVar10;
  uVar2 = uVar3 * -0xe10 + param_3;
  uVar6 = param_4 + ((((((iVar1 - (iVar1 << 3 | uVar3 >> 0x1d)) - (uint)(uVar3 < uVar3 * 8)) * 0x20
                       | uVar3 * -7 >> 0x1b) - iVar1) - (uint)(uVar3 * -0xe0 < uVar3)) * 0x10 |
                    uVar3 * -0xe1 >> 0x1c) + (uint)CARRY4(uVar3 * -0xe10,param_3);
  uVar7 = ((uVar2 & 0xfffffff) + (uVar2 >> 0x1c | uVar6 * 0x10 & 0xfffffff) + (uVar6 >> 0x18) +
          ((int)uVar6 >> 0x1f & 0xdU)) % 0xf + ((int)uVar6 >> 0x1f & 0xfffffff2U);
  lVar9 = (ulonglong)(uVar2 - uVar7) * 0xeeeeeeef;
  uVar3 = (uint)lVar9;
  iVar1 = ((uVar6 - ((int)uVar7 >> 0x1f)) - (uint)(uVar2 < uVar7)) * -0x11111111 +
          (uVar2 - uVar7) * -0x11111112 + (int)((ulonglong)lVar9 >> 0x20);
  if (iVar1 < 0) {
    bVar8 = 0xfffffffc < uVar3;
    uVar3 = uVar3 + 3;
    iVar1 = iVar1 + (uint)bVar8;
  }
  uVar3 = uVar3 >> 2;
  uVar7 = uVar3 | iVar1 << 0x1e;
  iVar1 = iVar1 >> 2;
  uVar4 = uVar7 + uVar3 * -0x10;
  uVar5 = uVar4 * 4;
  FUN_0c2b0b2c(param_1,9,0x2cbebb7c,uVar2,uVar10,uVar7,iVar1,uVar5 + uVar2,
               uVar6 + (((iVar1 - (iVar1 << 4 | uVar7 >> 0x1c)) - (uint)(uVar7 < uVar3 * 0x10)) * 4
                       | uVar4 >> 0x1e) + (uint)CARRY4(uVar5,uVar2));
  return;
}



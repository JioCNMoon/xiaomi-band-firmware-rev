// FUN_0c7cba2c @ 0xc7cba2c  (thumb)

void FUN_0c7cba2c(void)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = FUN_0c7cc768();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde63a0);
  }
  else if (*(int *)(iVar4 + 0x1c) != 0) {
    uVar2 = (longlong)(0x78 - *(int *)(iVar4 + 0xf0)) * (longlong)*(int *)(iVar4 + 0xf4);
    uVar9 = (uint)uVar2;
    uVar6 = (uint)(uVar2 >> 0x20);
    *(undefined4 *)(iVar4 + 0x88) = 0x42f00000;
    uVar8 = ((int)(uVar2 & 0xffffff0fffffff) +
             (uVar9 >> 0x1c | (int)((uVar2 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar6 >> 0x18) +
            ((int)uVar6 >> 0x1f & 0xdU)) % 0xf + ((int)uVar6 >> 0x1f & 0xfffffff2U);
    lVar3 = (ulonglong)(uVar9 - uVar8) * 0xeeeeeeef;
    uVar10 = (uint)lVar3;
    iVar7 = ((uVar6 - ((int)uVar8 >> 0x1f)) - (uint)(uVar9 < uVar8)) * -0x11111111 +
            (uVar9 - uVar8) * -0x11111112 + (int)((ulonglong)lVar3 >> 0x20);
    *(undefined4 *)(iVar4 + 0x84) = 0xcf000000;
    *(float *)(iVar4 + 0x80) = (float)(longlong)*(int *)(iVar4 + 0xf0);
    if (iVar7 < 0) {
      cVar1 = *(char *)(iVar4 + 0x101);
      uVar6 = uVar10 + 7 >> 3 | (iVar7 + (uint)(0xfffffff8 < uVar10)) * 0x20000000;
    }
    else {
      cVar1 = *(char *)(iVar4 + 0x101);
      uVar6 = uVar10 >> 3 | iVar7 * 0x20000000;
    }
    if (cVar1 != '\0') {
      if (*(int *)(iVar4 + 0xd0) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iVar4 + 0xd0) = 0;
      }
      uVar5 = func_0x0c596ed8(0xc7cb895,uVar6,1);
      *(undefined4 *)(iVar4 + 0xd0) = uVar5;
    }
    *(uint *)(iVar4 + 0x8c) = uVar6;
    (*(code *)0x1c05e17d)(iVar4 + 0x58);
    return;
  }
  return;
}



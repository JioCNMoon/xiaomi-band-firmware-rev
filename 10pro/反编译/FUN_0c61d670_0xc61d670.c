// FUN_0c61d670 @ 0xc61d670  (thumb)

int FUN_0c61d670(int param_1,byte *param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  uint unaff_r6;
  undefined4 uVar6;
  int iVar7;
  int unaff_r9;
  int iVar8;
  int iVar9;
  int *unaff_r11;
  undefined8 uVar10;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  if (param_3 < 0x29) {
    unaff_r9 = *(int *)(param_1 + 0x10);
    unaff_r6 = *(uint *)(unaff_r9 + 0x48) ^ param_3;
    if (param_3 != 0) {
      pbVar3 = param_2 + param_3;
      do {
        pbVar3 = pbVar3 + -1;
        unaff_r6 = unaff_r6 ^ (unaff_r6 >> 2) + unaff_r6 * 0x20 + (uint)*pbVar3;
      } while (param_2 != pbVar3);
    }
    param_4 = *(int *)(unaff_r9 + 0x20);
    uVar4 = param_4 - 1U & unaff_r6;
    unaff_r11 = (int *)(*(int *)(unaff_r9 + 0x18) + uVar4 * 4);
    for (iVar1 = *(int *)(*(int *)(unaff_r9 + 0x18) + uVar4 * 4); iStack_2c = param_4, iVar1 != 0;
        iVar1 = *(int *)(iVar1 + 0xc)) {
      if ((param_3 == *(byte *)(iVar1 + 7)) &&
         (iVar2 = FUN_0c130b48(param_2,iVar1 + 0x10,param_3), iVar2 == 0)) {
        if ((*(byte *)(iVar1 + 5) & (*(byte *)(unaff_r9 + 0x4c) ^ 0x18)) == 0) {
          return iVar1;
        }
        *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) ^ 0x18;
        return iVar1;
      }
      param_4 = iStack_2c;
    }
    unaff_r4 = *(int *)(unaff_r9 + 0x1c);
    if (unaff_r4 < param_4) goto LAB_0c61d6fc;
  }
  else {
    if (param_3 < 0xffffffeb) {
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48);
      iVar1 = FUN_0c6163cc(param_1,0x14,param_3 + 0x11);
      *(undefined4 *)(iVar1 + 8) = uVar6;
      *(undefined1 *)(iVar1 + 6) = 0;
      *(undefined1 *)(iVar1 + param_3 + 0x10) = 0;
      *(uint *)(iVar1 + 0xc) = param_3;
      func_0x0c4c8db0(iVar1 + 0x10,param_2,param_3);
      return iVar1;
    }
    FUN_0c6188b8();
  }
  if (unaff_r4 == 0x7fffffff) {
    FUN_0c616b98(param_1,1);
    if (*(int *)(unaff_r9 + 0x1c) == 0x7fffffff) {
      uVar6 = 0xc61d7cb;
      uVar10 = FUN_0c61230c(param_1,4);
      uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
      iVar7 = *(int *)((int)uVar10 + 0x10);
      iVar5 = uVar4 % 0x35 + 0x26;
      iVar8 = *(int *)(iVar7 + iVar5 * 8);
      iVar9 = iVar7 + iVar5 * 8;
      iVar2 = func_0x0c4c9518(uVar4,iVar8 + 0x10,0x35,(int)((ulonglong)uVar4 * 0x3521cfb3 >> 0x20),
                              param_4,0x7fffffff,param_3,unaff_r6,auStack_30,param_2,unaff_r9,
                              param_1,unaff_r11,uVar6);
      iVar1 = iVar8;
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar9 + 4);
        iVar2 = func_0x0c4c9518(uVar4,iVar1 + 0x10);
        if (iVar2 != 0) {
          *(int *)(iVar9 + 4) = iVar8;
          uVar6 = func_0x0c4c85b0(uVar4);
          iVar1 = FUN_0c61d670((int)uVar10,uVar4,uVar6);
          *(int *)(iVar7 + iVar5 * 8) = iVar1;
        }
      }
      return iVar1;
    }
    iStack_2c = *(int *)(unaff_r9 + 0x20);
  }
  if (iStack_2c < 0x20000000) {
    FUN_0c61d288(param_1,iStack_2c << 1);
    iStack_2c = *(int *)(unaff_r9 + 0x20);
  }
  unaff_r11 = (int *)(*(int *)(unaff_r9 + 0x18) + (iStack_2c - 1U & unaff_r6) * 4);
LAB_0c61d6fc:
  iVar1 = FUN_0c6163cc(param_1,4,param_3 + 0x11);
  *(uint *)(iVar1 + 8) = unaff_r6;
  *(undefined1 *)(iVar1 + 6) = 0;
  *(undefined1 *)(iVar1 + param_3 + 0x10) = 0;
  func_0x0c4c8db0(iVar1 + 0x10,param_2,param_3);
  *(char *)(iVar1 + 7) = (char)param_3;
  *(int *)(iVar1 + 0xc) = *unaff_r11;
  *unaff_r11 = iVar1;
  *(int *)(unaff_r9 + 0x1c) = *(int *)(unaff_r9 + 0x1c) + 1;
  return iVar1;
}



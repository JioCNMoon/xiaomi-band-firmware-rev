// FUN_0c99c25c @ 0xc99c25c  (thumb)

bool FUN_0c99c25c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r7;
  int unaff_r9;
  int iVar8;
  
  iVar5 = *(int *)(unaff_r4 + 0x98);
  *(int *)(unaff_r4 + 0x110) = (param_4 - param_4 / 2) + *(int *)(unaff_r4 + 0x110);
  iVar8 = 0;
  if (iVar5 < *(int *)(unaff_r4 + 0x9c) + -1) {
    do {
      iVar3 = FUN_0c99b764();
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + iVar3;
    } while (iVar5 < *(int *)(unaff_r4 + 0x9c) + -1);
  }
  iVar7 = *(int *)(unaff_r4 + 0xbc) + (uint)*(ushort *)(unaff_r4 + 0xc0) * 0x18 + -0x18;
  uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar7 + 0xc));
  iVar5 = func_0x0ca00e08(uVar4,0,0x10);
  uVar4 = *(undefined4 *)(iVar7 + 0xc);
  *(int *)(unaff_r7 + 0xc) = iVar5;
  iVar3 = func_0x0ca00e08(uVar4,0,9);
  uVar1 = *(ushort *)(iVar7 + 0x10);
  *(int *)(unaff_r7 + 0xc) = iVar3;
  iVar5 = iVar5 + iVar3;
  *(uint *)(unaff_r7 + 4) = (uint)uVar1;
  if (2 < uVar1) {
    iVar3 = func_0x0ca00e08(*(undefined4 *)(iVar7 + 0xc),0,2);
    *(int *)(unaff_r7 + 0xc) = iVar3;
    iVar3 = iVar3 * *(int *)(unaff_r7 + 4);
    iVar5 = iVar5 + ((iVar3 >> 8) - (iVar3 >> 0x1f) >> 1);
  }
  uVar6 = (iVar5 - unaff_r9) + iVar8;
  uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  iVar5 = -uVar6;
  if ((int)(*(int *)(unaff_r5 + 4) + uVar6) < 0 != SBORROW4(*(int *)(unaff_r5 + 4),iVar5)) {
    *(int *)(unaff_r5 + 4) = iVar5;
  }
  if (param_2 == 0) {
    bVar2 = false;
  }
  else {
    iVar3 = *(int *)(unaff_r4 + 0xbc) + (uint)*(ushort *)(unaff_r4 + 0xc0) * 0x18 + -0x18;
    uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar3 + 0xc));
    iVar5 = func_0x0ca00e08(uVar4,0,0x10);
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
    *(int *)(unaff_r7 + 0xc) = iVar5;
    iVar8 = func_0x0ca00e08(uVar4,0,9);
    uVar1 = *(ushort *)(iVar3 + 0x10);
    *(int *)(unaff_r7 + 0xc) = iVar8;
    iVar5 = iVar5 + iVar8;
    if (2 < uVar1) {
      iVar8 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),0,2);
      iVar8 = iVar8 * (uint)uVar1;
      iVar5 = iVar5 + ((iVar8 >> 8) - (iVar8 >> 0x1f) >> 1);
    }
    bVar2 = iVar5 <= unaff_r9;
  }
  return bVar2;
}



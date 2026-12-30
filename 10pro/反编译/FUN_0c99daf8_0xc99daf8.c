// FUN_0c99daf8 @ 0xc99daf8  (thumb)

void FUN_0c99daf8(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  int unaff_r4;
  uint uVar6;
  int unaff_r7;
  byte bVar7;
  
  iVar2 = (**(code **)(unaff_r4 + 0x70))();
  if (0 < iVar2) {
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0xc0);
    if (uVar6 == 0) goto LAB_0c99da66;
    if (*(int *)(unaff_r4 + 0x98) == iVar2 + -1) {
      iVar2 = *(int *)(unaff_r4 + 0xbc) + uVar6 * 0x18 + -0x18;
      bVar7 = *(byte *)(iVar2 + 0x14) & 1;
      if ((*(byte *)(iVar2 + 0x14) & 1) == 0) {
        uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar2 + 0xc));
        iVar5 = func_0x0ca00e08(uVar3,bVar7,0x10);
        *(int *)(unaff_r7 + 0x14) = iVar5;
        iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar7,9);
        *(int *)(unaff_r7 + 0x14) = iVar4;
        uVar1 = *(ushort *)(iVar2 + 0x10);
        iVar5 = iVar5 + iVar4;
        if (2 < uVar1) {
          iVar2 = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar7,2);
          iVar4 = iVar2 * (uint)uVar1;
          *(int *)(unaff_r7 + 0x14) = iVar2;
          iVar5 = iVar5 + ((iVar4 >> 8) - (iVar4 >> 0x1f) >> 1);
        }
        uVar6 = (uint)(iVar5 <= (int)(uint)*(ushort *)(unaff_r4 + 0xd0));
        goto LAB_0c99da66;
      }
    }
  }
  uVar6 = 0;
LAB_0c99da66:
  iVar2 = FUN_0c99bfc8();
  if ((((iVar2 == 0) && (iVar2 = *(int *)(unaff_r4 + 0xf4), iVar2 != 0)) && (in_r3 == 0)) &&
     (uVar6 == 0)) {
    iVar5 = *(int *)(unaff_r4 + 0x100);
    bVar7 = *(byte *)(unaff_r4 + 0x115);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(int *)(unaff_r7 + 0x10) = iVar5 + iVar2;
    if (-1 < (int)((uint)bVar7 << 0x1f)) {
      func_0x0ca010e8();
      *(byte *)(unaff_r4 + 0x115) = *(byte *)(unaff_r4 + 0x115) | 1;
    }
    FUN_0c99d6b0();
    func_0x0ca010e8();
    iVar2 = FUN_0c99c544();
    if ((*(int *)(unaff_r4 + 0x528) != iVar2) &&
       (*(int *)(unaff_r4 + 0x528) = iVar2, (int)((uint)*(byte *)(unaff_r4 + 0x524) << 0x1d) < 0)) {
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      FUN_0c9e0aac(unaff_r7 + 0x14);
    }
  }
  else if ((int)((uint)*(byte *)(unaff_r4 + 0x115) << 0x1d) < 0) {
    func_0x0ca00e68();
    return;
  }
  return;
}



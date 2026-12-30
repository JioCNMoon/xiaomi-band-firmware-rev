// FUN_0c99db18 @ 0xc99db18  (thumb)

void FUN_0c99db18(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  byte bVar6;
  int iVar7;
  
  param_3 = unaff_r6 + param_3;
  bVar6 = *(byte *)(param_3 + 0x14) & 1;
  if ((*(byte *)(param_3 + 0x14) & 1) == 0) {
    uVar3 = func_0x0ca002b8(*(undefined4 *)(param_3 + 0xc));
    iVar4 = func_0x0ca00e08(uVar3,bVar6,0x10);
    *(int *)(unaff_r7 + 0x14) = iVar4;
    iVar5 = func_0x0ca00e08(*(undefined4 *)(param_3 + 0xc),bVar6,9);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    uVar2 = *(ushort *)(param_3 + 0x10);
    iVar4 = iVar4 + iVar5;
    if (2 < uVar2) {
      iVar5 = func_0x0ca00e08(*(undefined4 *)(param_3 + 0xc),bVar6,2);
      iVar7 = iVar5 * (uint)uVar2;
      *(int *)(unaff_r7 + 0x14) = iVar5;
      iVar4 = iVar4 + ((iVar7 >> 8) - (iVar7 >> 0x1f) >> 1);
    }
    bVar1 = iVar4 <= (int)(uint)*(ushort *)(unaff_r4 + 0xd0);
  }
  else {
    bVar1 = false;
  }
  iVar4 = FUN_0c99bfc8();
  if ((((iVar4 != 0) || (iVar4 = *(int *)(unaff_r4 + 0xf4), iVar4 == 0)) || (unaff_r5 != 0)) ||
     (bVar1)) {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x115) << 0x1d) < 0) {
      func_0x0ca00e68();
      return;
    }
  }
  else {
    iVar5 = *(int *)(unaff_r4 + 0x100);
    bVar6 = *(byte *)(unaff_r4 + 0x115);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(int *)(unaff_r7 + 0x10) = iVar5 + iVar4;
    if (-1 < (int)((uint)bVar6 << 0x1f)) {
      func_0x0ca010e8();
      *(byte *)(unaff_r4 + 0x115) = *(byte *)(unaff_r4 + 0x115) | 1;
    }
    FUN_0c99d6b0();
    func_0x0ca010e8();
    iVar4 = FUN_0c99c544();
    if ((*(int *)(unaff_r4 + 0x528) != iVar4) &&
       (*(int *)(unaff_r4 + 0x528) = iVar4, (int)((uint)*(byte *)(unaff_r4 + 0x524) << 0x1d) < 0)) {
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      FUN_0c9e0aac(unaff_r7 + 0x14);
    }
  }
  return;
}



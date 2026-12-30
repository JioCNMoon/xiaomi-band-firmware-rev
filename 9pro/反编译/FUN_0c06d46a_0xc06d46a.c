// FUN_0c06d46a @ 0xc06d46a  (thumb)

void FUN_0c06d46a(void)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 uStack_25;
  undefined1 auStack_24 [8];
  
  uVar9 = FUN_0c06bd54();
  iVar4 = (int)uVar9;
  if (iVar4 != 0) {
    if ((uVar9 & 0x5000000000) != 0) {
      iVar7 = *(short *)(iVar4 + 0x78) + 1;
      if (*(short *)(iVar4 + 0x7c) <= iVar7) {
        iVar7 = 0;
      }
      iVar8 = 0;
      while (iVar5 = (**(code **)(*(int *)(iVar4 + 0xac) + 0x1c))(iVar4), iVar5 != 0) {
        sVar2 = *(short *)(iVar4 + 0x7a);
        uVar3 = (**(code **)(*(int *)(iVar4 + 0xac) + 0x14))(iVar4,auStack_24);
        uStack_25 = uVar3;
        iVar8 = FUN_0c0441f8(iVar4,&uStack_25,1);
        if (sVar2 != iVar7) {
          *(undefined1 *)(*(int *)(iVar4 + 0x80) + (int)*(short *)(iVar4 + 0x78)) = uVar3;
          *(short *)(iVar4 + 0x78) = (short)iVar7;
          iVar7 = iVar7 + 1;
          if (*(short *)(iVar4 + 0x7c) <= iVar7) {
            iVar7 = 0;
          }
        }
      }
      if (*(short *)(iVar4 + 0x78) < *(short *)(iVar4 + 0x7a)) {
        uVar1 = *(ushort *)(iVar4 + 0x7a);
        uVar6 = (uint)*(ushort *)(iVar4 + 0x7c) + (uint)*(ushort *)(iVar4 + 0x78);
      }
      else {
        uVar6 = (uint)*(ushort *)(iVar4 + 0x78);
        uVar1 = *(ushort *)(iVar4 + 0x7a);
      }
      uVar6 = uVar6 - uVar1 & 0xffff;
      if ((*(byte *)(iVar4 + 0xb4) <= uVar6) || (uVar6 == (int)*(short *)(iVar4 + 0x7c) - 1U)) {
        FUN_0c04a0b0(iVar4);
      }
      if (iVar8 != 0) {
        miwear_rtc_checker_main(*(undefined4 *)(iVar4 + 4),iVar8);
        FUN_0c04ad08(iVar4);
      }
    }
    FUN_0c046dd2(iVar4);
  }
  return;
}



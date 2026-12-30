// FUN_0c3e79f8 @ 0xc3e79f8  (thumb)

void FUN_0c3e79f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uStack_28;
  
  uStack_28 = FUN_0c67e758(param_3,param_4,1000,0);
  iVar3 = FUN_0c134990(&uStack_28);
  uVar7 = *(uint *)(iVar3 + 0xc);
  FUN_0c36f560();
  lVar11 = FUN_0c36f580();
  iVar3 = (int)((ulonglong)(lVar11 + 0x1517f) >> 0x20);
  bVar10 = (uint)(lVar11 + 0x1517f) < (uint)uStack_28;
  if ((int)((iVar3 - uStack_28._4_4_) - (uint)bVar10) < 0 ==
      (SBORROW4(iVar3,uStack_28._4_4_) != SBORROW4(iVar3 - uStack_28._4_4_,(uint)bVar10))) {
    FUN_0c36f560();
    uVar12 = FUN_0c36f580();
    iVar3 = (int)((ulonglong)uVar12 >> 0x20) - (uint)((uint)uVar12 < 0x112380);
    bVar10 = (uint)uStack_28 < (uint)uVar12 - 0x112380;
    if ((int)((uStack_28._4_4_ - iVar3) - (uint)bVar10) < 0 ==
        (SBORROW4(uStack_28._4_4_,iVar3) != SBORROW4(uStack_28._4_4_ - iVar3,(uint)bVar10))) {
      iVar3 = 0;
      uVar6 = (uint)*(byte *)(iRam2010bd14 + 0x17cf);
      uVar8 = uVar7 & 0xff;
      while( true ) {
        FUN_0c130d20(6,0x2cb80540,0x2cb8044c,*(undefined1 *)(iRam2010bd14 + iVar3 + 0x17c8),uVar8,
                     uVar6);
        iVar1 = iRam2010bd14;
        if (*(byte *)(iRam2010bd14 + iVar3 + 0x17c8) == uVar8) break;
        iVar4 = iRam2010bd14 + 0x1000;
        bVar9 = *(byte *)(iRam2010bd14 + 0x17cf);
        uVar6 = (uint)bVar9;
        if (6 < uVar6) {
          return;
        }
        if (iVar3 == 6) {
          *(char *)(iRam2010bd14 + uVar6 + 0x17c8) = (char)uVar7;
          *(byte *)(iVar1 + 0x17cf) = bVar9 + 1;
          uVar12 = FUN_0c31b0d0(0x2cb74174,iVar4,7,0);
          iVar3 = 7 - (uint)*(byte *)(iRam2010bd14 + 0x17cf);
          FUN_0c31b064(0x2cb74174,(int)((ulonglong)uVar12 >> 0x20),iVar3,iVar3 >> 0x1f);
          bVar9 = *(byte *)(iRam2010bd14 + 0x17cf);
          uVar5 = extraout_r1;
          if (((int)uVar12 == 0) && (bVar9 < 7)) {
            FUN_0c31af80(0x2cb73e54,0);
            FUN_0c31af80(0x2cb73e68,0);
            bVar9 = *(byte *)(iRam2010bd14 + 0x17cf);
            uVar5 = extraout_r1_00;
          }
          uVar2 = FUN_0c31b0d0(0x2cb74174,uVar5,7,0);
          FUN_0c130d20(3,0x2cb74188,0x2cb8044c,bVar9,uVar2,(int)uVar12);
          return;
        }
        iVar3 = iVar3 + 1;
      }
    }
  }
  return;
}



// FUN_0c37d6dc @ 0xc37d6dc  (thumb)

void FUN_0c37d6dc(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uStack_20;
  int iStack_1c;
  
  uStack_20 = param_3;
  iStack_1c = param_4;
  iVar2 = FUN_0c134990(&uStack_20);
  uVar5 = *(uint *)(iVar2 + 0xc);
  FUN_0c36f560();
  lVar9 = FUN_0c36f580();
  iVar2 = (int)((ulonglong)(lVar9 + 0x1517f) >> 0x20);
  bVar8 = (uint)(lVar9 + 0x1517f) < uStack_20;
  if ((int)((iVar2 - iStack_1c) - (uint)bVar8) < 0 ==
      (SBORROW4(iVar2,iStack_1c) != SBORROW4(iVar2 - iStack_1c,(uint)bVar8))) {
    FUN_0c36f560();
    uVar10 = FUN_0c36f580();
    iVar2 = (int)((ulonglong)uVar10 >> 0x20) - (uint)((uint)uVar10 < 0x112380);
    bVar8 = uStack_20 < (uint)uVar10 - 0x112380;
    if (((((((int)((iStack_1c - iVar2) - (uint)bVar8) < 0 ==
             (SBORROW4(iStack_1c,iVar2) != SBORROW4(iStack_1c - iVar2,(uint)bVar8))) &&
           (uVar6 = uVar5 & 0xff, *(byte *)(param_1 + 0x4ec) != uVar6)) &&
          (uVar4 = (uint)*(byte *)(param_1 + 0x4f3), uVar4 < 7)) &&
         ((*(byte *)(param_1 + 0x4ed) != uVar6 && (*(byte *)(param_1 + 0x4ee) != uVar6)))) &&
        ((*(byte *)(param_1 + 0x4ef) != uVar6 &&
         ((*(byte *)(param_1 + 0x4f0) != uVar6 && (*(byte *)(param_1 + 0x4f1) != uVar6)))))) &&
       (*(byte *)(param_1 + 0x4f2) != uVar6)) {
      *(char *)(param_1 + uVar4 + 0x4ec) = (char)uVar5;
      *(char *)(param_1 + 0x4f3) = (char)(uVar4 + 1);
      uVar10 = FUN_0c31b0d0(0x2cb74174,uVar4 + 1,7,0);
      iVar2 = 7 - (uint)*(byte *)(param_1 + 0x4f3);
      FUN_0c31b064(0x2cb74174,(int)((ulonglong)uVar10 >> 0x20),iVar2,iVar2 >> 0x1f);
      bVar7 = *(byte *)(param_1 + 0x4f3);
      uVar3 = extraout_r1;
      if (((int)uVar10 == 0) && (bVar7 < 7)) {
        FUN_0c31af80(0x2cb73e54,0);
        FUN_0c31af80(0x2cb73e68,0);
        bVar7 = *(byte *)(param_1 + 0x4f3);
        uVar3 = extraout_r1_00;
      }
      uVar1 = FUN_0c31b0d0(0x2cb74174,uVar3,7,0);
      FUN_0c130d20(6,0x2cb74188,0x2cb73c60,bVar7,uVar1,(int)uVar10);
    }
  }
  return;
}



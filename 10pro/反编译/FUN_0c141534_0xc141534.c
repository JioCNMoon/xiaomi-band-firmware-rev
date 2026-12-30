// FUN_0c141534 @ 0xc141534  (thumb)

uint FUN_0c141534(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  int iStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_40;
  
  FUN_0c141b40();
  uVar5 = *(uint *)(param_1 + 4);
  if (uVar5 != 0) {
    *(undefined1 *)(uVar5 + 0x36) = 0;
    P4p(*(undefined4 *)(param_1 + 4));
    truncated();
    return 0;
  }
  uVar9 = FUN_0c124180(0x2cb2b458,0x49);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (iVar4 == 0) {
    return uVar5;
  }
  iStack_40 = param_1;
  uVar5 = screen_user_activity(iVar1,uVar5,*(undefined4 *)(iVar4 + 8));
  if (-1 < (int)(uVar5 << 0x1e)) {
    return uVar5;
  }
  uStack_4c = 0;
  uStack_48 = 0;
  iStack_58 = *(int *)(iVar1 + 0x2c);
  uStack_5a = *(undefined2 *)(iVar1 + 0x38);
  iVar6 = *(byte *)(iStack_58 + 5) + 0xc + iStack_58;
  uStack_50 = *(undefined4 *)(iVar6 + 0xc);
  iVar7 = (*(int *)(iVar1 + 0x34) - (iStack_58 + 0xc)) - (uint)*(byte *)(iStack_58 + 5);
  uStack_5b = 0x10;
  _uStack_54 = CONCAT22(*(undefined2 *)(iVar6 + 0x14),2);
  iVar6 = FUN_0c1361f0(iStack_58,&uStack_54,0x10,iVar7 + -0x10,1);
  uVar5 = uVar5 & 0xfffd;
  if (-1 < iVar6) {
    iVar6 = FUN_0c1361f0(iStack_58,&uStack_5b,1,iVar7 + -0x11,1);
    if (-1 < iVar6) {
      iVar6 = FUN_0c1361f0(iStack_58,iVar1 + 0x1a,1,iVar7 + -0x12,1);
      if (-1 < iVar6) {
        iVar7 = iVar7 + -0x14;
        iVar6 = iVar7;
        iVar2 = FUN_0c1361f0(iStack_58,&uStack_5a,2,iVar7,1);
        if (-1 < iVar2) {
          if ((int)((uint)*(byte *)(iStack_58 + 5) + iVar7) < 0) {
            uVar8 = 0xc141681;
            puVar3 = (undefined4 *)FUN_0c124180(0x2cb2b478,0xd6,0);
            FUN_0c1392cc(*puVar3,puVar3[2],puVar3[1] + 8,puVar3[1] + 0xc,iVar6,uVar5,&uStack_5c,
                         uVar8,iVar6,uVar5,iVar4,iVar1);
            uVar5 = puVar3[3];
            if (uVar5 != 0) {
              uVar5 = FUN_0c14690c();
            }
            return uVar5;
          }
          FUN_0c136540();
          FUN_0c141c88(iVar4 + 0x38,&iStack_58);
          FUN_0c13cacc(iVar1);
          goto LAB_0c141668;
        }
      }
    }
  }
  FUN_0c13cae0(iVar1);
LAB_0c141668:
  *(undefined2 *)(iVar1 + 0x38) = 0;
  return uVar5;
}



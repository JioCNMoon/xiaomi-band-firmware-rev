// FUN_0c140464 @ 0xc140464  (thumb)

uint FUN_0c140464(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r5;
  uint uVar7;
  int unaff_r6;
  char in_ZR;
  undefined8 uVar8;
  int iStack_4c;
  int iStack_48;
  
  if (param_1 != 0) {
    FUN_0c141b40();
    iVar4 = *(int *)(param_1 + 0x9c);
    if (iVar4 != 0) {
      do {
        FUN_0c1392cc(*(undefined4 *)(param_1 + 0x90),iVar4,param_1 + 0x9c,param_1 + 0xa0);
        iVar4 = *(int *)(param_1 + 0x9c);
      } while (iVar4 != 0);
    }
    uVar1 = truncated();
    return uVar1;
  }
  uVar8 = FUN_0c124180(0x2cb2b330,0x153);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iVar4 = 0;
  if (iVar3 == 0) goto LAB_0c1404f4;
  if (iVar3 != 0) {
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined2 *)(iVar5 + 0x14) = 0;
    }
    if ((int)(param_1 << 0x18) < 0) {
      *(byte *)(iVar3 + 0x24) = *(byte *)(iVar3 + 0x24) & 0xbf | 0x80;
    }
    else if ((param_1 & 0x1200) != 0) {
      *(byte *)(iVar3 + 0x24) = *(byte *)(iVar3 + 0x24) & 0x3f;
    }
    FUN_0c141b40();
    iVar5 = *(int *)(iVar3 + 0x9c);
    if (iVar5 != 0) {
      unaff_r6 = iVar3 + 0xa0;
      unaff_r5 = iVar3 + 0x9c;
      do {
        FUN_0c1392cc(*(undefined4 *)(iVar3 + 0x90),iVar5,unaff_r5,unaff_r6);
        iVar5 = *(int *)(iVar3 + 0x9c);
        in_ZR = iVar5 == 0;
        iVar4 = iVar3;
LAB_0c1404f4:
        iVar3 = iVar4;
      } while (in_ZR == '\0');
    }
    uVar1 = truncated();
    return uVar1;
  }
  iVar4 = iVar3;
  uVar8 = FUN_0c124180(0x2cb2b330,0x174,0);
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  if (iVar5 != 0) {
    iStack_48 = iVar3;
    if ((*(int *)(iVar5 + 0x2c) == 0) && (iVar3 = FUN_0c13ca80(iVar5,0,0), iVar3 != 0)) {
      return 0;
    }
    uVar2 = screen_user_activity(iVar5,iVar4,*(undefined4 *)(uVar1 + 8));
    if ((int)(uVar2 << 0x1e) < 0) {
      uVar6 = (uint)*(ushort *)(iVar5 + 0x38);
      if (uVar6 != 0) {
        iStack_4c = *(int *)(iVar5 + 0x2c);
        if (((*(int *)(iVar5 + 0x34) - (iStack_4c + 0xc)) - (uint)*(byte *)(iStack_4c + 5) & 0xffff)
            != 0) {
          iStack_4c = FUN_0c136450();
          uVar6 = (uint)*(ushort *)(iVar5 + 0x38);
        }
        uVar7 = *(uint *)(iStack_4c + 8);
        if (uVar6 < uVar7) {
          iStack_4c = FUN_0c1364a0(iStack_4c,uVar7 - uVar6);
          uVar7 = *(uint *)(iStack_4c + 8);
        }
        FUN_0c141c88(uVar1 + 0x94,&iStack_4c);
        FUN_0c13cacc(iVar5);
        FUN_0c141acc(uVar1 + 0x30,uVar7 & 0xffff);
      }
      *(undefined2 *)(iVar5 + 0x38) = 0;
      uVar2 = uVar2 & 0xfff9 | 4;
    }
    uVar1 = uVar2;
    unaff_r6 = iVar5;
    if ((uVar1 & 0x13c0) == 0) {
      iVar4 = *(int *)(iVar5 + 0x2c);
      if (iVar4 != 0) {
        return uVar1;
      }
      goto LAB_0c14057a;
    }
  }
  uVar1 = screen_user_activity(unaff_r6,uVar1);
  iVar4 = *(int *)(unaff_r6 + 0x2c);
  if (iVar4 != 0) {
    return uVar1;
  }
LAB_0c14057a:
  FUN_0c13ca80(unaff_r6,iVar4);
  return uVar1;
}



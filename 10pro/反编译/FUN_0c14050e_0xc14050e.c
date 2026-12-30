// FUN_0c14050e @ 0xc14050e  (thumb)

uint FUN_0c14050e(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r6;
  undefined8 uVar7;
  int iStack_1c;
  
  uVar7 = FUN_0c124180(0x2cb2b330,0x174,param_1);
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  if (iVar4 != 0) {
    if ((*(int *)(iVar4 + 0x2c) == 0) && (iVar2 = FUN_0c13ca80(iVar4,0,0), iVar2 != 0)) {
      return 0;
    }
    uVar1 = screen_user_activity(iVar4,param_1,*(undefined4 *)(uVar3 + 8));
    if ((int)(uVar1 << 0x1e) < 0) {
      uVar5 = (uint)*(ushort *)(iVar4 + 0x38);
      if (uVar5 != 0) {
        iStack_1c = *(int *)(iVar4 + 0x2c);
        if (((*(int *)(iVar4 + 0x34) - (iStack_1c + 0xc)) - (uint)*(byte *)(iStack_1c + 5) & 0xffff)
            != 0) {
          iStack_1c = FUN_0c136450();
          uVar5 = (uint)*(ushort *)(iVar4 + 0x38);
        }
        uVar6 = *(uint *)(iStack_1c + 8);
        if (uVar5 < uVar6) {
          iStack_1c = FUN_0c1364a0(iStack_1c,uVar6 - uVar5);
          uVar6 = *(uint *)(iStack_1c + 8);
        }
        FUN_0c141c88(uVar3 + 0x94,&iStack_1c);
        FUN_0c13cacc(iVar4);
        FUN_0c141acc(uVar3 + 0x30,uVar6 & 0xffff);
      }
      *(undefined2 *)(iVar4 + 0x38) = 0;
      uVar1 = uVar1 & 0xfff9 | 4;
    }
    uVar3 = uVar1;
    unaff_r6 = iVar4;
    if ((uVar3 & 0x13c0) == 0) {
      iVar4 = *(int *)(iVar4 + 0x2c);
      if (iVar4 != 0) {
        return uVar3;
      }
      goto LAB_0c14057a;
    }
  }
  uVar3 = screen_user_activity(unaff_r6,uVar3);
  iVar4 = *(int *)(unaff_r6 + 0x2c);
  if (iVar4 != 0) {
    return uVar3;
  }
LAB_0c14057a:
  FUN_0c13ca80(unaff_r6,iVar4);
  return uVar3;
}



// FUN_0c1404a8 @ 0xc1404a8  (FUN_0c3a2658)

uint FUN_0c1404a8(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r6;
  undefined8 uVar8;
  int iStack_34;
  int iStack_30;
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined2 *)(param_2 + 0x14) = 0;
    }
    if ((int)(param_3 << 0x18) < 0) {
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xbf | 0x80;
    }
    else if ((param_3 & 0x1200) != 0) {
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0x3f;
    }
    func_0x0c141b40();
    iVar5 = *(int *)(param_1 + 0x9c);
    if (iVar5 != 0) {
      do {
        func_0x0c1392cc(*(undefined4 *)(param_1 + 0x90),iVar5,param_1 + 0x9c,param_1 + 0xa0);
        iVar5 = *(int *)(param_1 + 0x9c);
      } while (iVar5 != 0);
    }
    uVar1 = func_0x0c141b50();
    return uVar1;
  }
  iVar5 = param_1;
  uVar8 = func_0x0c124180(0x2cb2b330,0x174,0);
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  if (iVar2 != 0) {
    iStack_30 = param_1;
    if ((*(int *)(iVar2 + 0x2c) == 0) && (iVar4 = RL(iVar2,0,0), iVar4 != 0)) {
      return 0;
    }
    uVar3 = screen_user_activity(iVar2,iVar5,*(undefined4 *)(uVar1 + 8));
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar6 = (uint)*(ushort *)(iVar2 + 0x38);
      if (uVar6 != 0) {
        iStack_34 = *(int *)(iVar2 + 0x2c);
        if (((*(int *)(iVar2 + 0x34) - (iStack_34 + 0xc)) - (uint)*(byte *)(iStack_34 + 5) & 0xffff)
            != 0) {
          iStack_34 = func_0x0c136450();
          uVar6 = (uint)*(ushort *)(iVar2 + 0x38);
        }
        uVar7 = *(uint *)(iStack_34 + 8);
        if (uVar6 < uVar7) {
          iStack_34 = func_0x0c1364a0(iStack_34,uVar7 - uVar6);
          uVar7 = *(uint *)(iStack_34 + 8);
        }
        func_0x0c141c88(uVar1 + 0x94,&iStack_34);
        func_0x0c13cacc(iVar2);
        func_0x0c141acc(uVar1 + 0x30,uVar7 & 0xffff);
      }
      *(undefined2 *)(iVar2 + 0x38) = 0;
      uVar3 = uVar3 & 0xfff9 | 4;
    }
    uVar1 = uVar3;
    unaff_r6 = iVar2;
    if ((uVar1 & 0x13c0) == 0) {
      iVar5 = *(int *)(iVar2 + 0x2c);
      if (iVar5 != 0) {
        return uVar1;
      }
      goto LAB_0c14057a;
    }
  }
  uVar1 = screen_user_activity(unaff_r6,uVar1);
  iVar5 = *(int *)(unaff_r6 + 0x2c);
  if (iVar5 != 0) {
    return uVar1;
  }
LAB_0c14057a:
  RL(unaff_r6,iVar5);
  return uVar1;
}



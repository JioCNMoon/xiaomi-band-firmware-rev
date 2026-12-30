// FUN_0c115db0 @ 0xc115db0  (thumb)

undefined4 FUN_0c115db0(int param_1,int *param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  iVar6 = *(int *)(param_1 + 8);
  if (param_2 != (int *)0x0) {
    if (param_3 == 0) {
      iVar7 = 0xf;
      do {
        while( true ) {
          uVar4 = iVar7 * *(uint *)(iVar6 + 0xcc);
          uVar3 = uVar4 >> 5;
          uVar4 = uVar4 & 0x1f;
          uVar2 = 0x20 - uVar4;
          uVar4 = (uint)param_2[uVar3] >> uVar4;
          if (uVar2 < *(uint *)(iVar6 + 0xcc)) {
            uVar4 = uVar4 | param_2[uVar3 + 1] << (uVar2 & 0xff);
          }
          uVar2 = (uVar4 & *(uint *)(iVar6 + 0xd0)) << (*(ushort *)(iVar6 + 0xc4) & 0xff);
          if (uVar2 != 0) break;
LAB_0c115dd2:
          bVar10 = iVar7 == 0;
          iVar7 = iVar7 + -1;
          if (bVar10) {
            return 1;
          }
        }
        if (iRam200c8568 << 0x16 < 0) {
          FUN_0c130d20(6,0x2cb27944,uVar2);
        }
        iVar5 = *(int *)(iVar6 + 0xf4);
        uVar2 = uVar2 / *(uint *)(iVar6 + 0xc);
        if (((int)uVar2 < iVar5) || (*(int *)(iVar6 + 0xf8) < (int)uVar2)) {
          if (iRam200c8568 << 1 < 0) {
            FUN_0c130d20(6,0x2cb2766c,uVar2);
          }
          FUN_0c114418(0x2cb276a8,0x1e);
          iVar5 = *(int *)(iVar6 + 0xf4);
        }
        iVar9 = *(int *)(iVar6 + 0x13c);
        iVar5 = uVar2 - iVar5;
        if (iVar9 + iVar5 * 8 != 0) {
          uVar1 = *(ushort *)(iVar9 + iVar5 * 8);
          *(ushort *)(iVar9 + iVar5 * 8) = uVar1 & 0xfc00 | uVar1 + 1 & 0x3ff;
          *(int *)(iVar6 + 0xd70) = *(int *)(iVar6 + 0xd70) + 1;
          FUN_0c11f640(iVar6,uVar2);
        }
        uVar3 = iVar7 * *(int *)(iVar6 + 0xcc);
        uVar2 = uVar3 >> 5;
        uVar3 = uVar3 & 0x1f;
        param_2[uVar2] = param_2[uVar2] & ~(*(int *)(iVar6 + 0xd0) << uVar3);
        uVar3 = 0x20 - uVar3;
        if (*(uint *)(iVar6 + 0xcc) <= uVar3) goto LAB_0c115dd2;
        bVar10 = iVar7 != 0;
        iVar7 = iVar7 + -1;
        param_2[uVar2 + 1] = param_2[uVar2 + 1] & ~(*(uint *)(iVar6 + 0xd0) >> (uVar3 & 0xff));
      } while (bVar10);
    }
    else {
      piVar8 = param_2 + 8;
      iVar7 = param_4;
      do {
        piVar8 = piVar8 + -1;
        if (*piVar8 != 0) {
          iVar5 = FUN_0c115db0(param_1,*piVar8,param_3 + -1,param_4,iVar7);
          if (iVar5 == 0) {
            return 0;
          }
          FUN_0c114520(iVar6,*piVar8);
          *(undefined4 *)(iVar6 + 0x138) = 0;
          param_4 = *(int *)(iVar6 + 0x164) + -1;
          *(int *)(iVar6 + 0x164) = param_4;
          *piVar8 = 0;
        }
      } while (param_2 != piVar8);
    }
  }
  return 1;
}



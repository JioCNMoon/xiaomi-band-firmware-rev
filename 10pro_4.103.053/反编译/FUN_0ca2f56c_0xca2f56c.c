// FUN_0ca2f56c @ 0xca2f56c  (thumb)

undefined4 FUN_0ca2f56c(int param_1,int *param_2,int param_3,int param_4)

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
          uVar4 = iVar7 * *(uint *)(iVar6 + 0xd4);
          uVar3 = uVar4 >> 5;
          uVar4 = uVar4 & 0x1f;
          uVar2 = 0x20 - uVar4;
          uVar4 = (uint)param_2[uVar3] >> uVar4;
          if (uVar2 < *(uint *)(iVar6 + 0xd4)) {
            uVar4 = uVar4 | param_2[uVar3 + 1] << (uVar2 & 0xff);
          }
          uVar2 = (uVar4 & *(uint *)(iVar6 + 0xd8)) << (*(ushort *)(iVar6 + 0xcc) & 0xff);
          if (uVar2 != 0) break;
LAB_0ca2f590:
          bVar10 = iVar7 == 0;
          iVar7 = iVar7 + -1;
          if (bVar10) {
            return 1;
          }
        }
        if (iRam200ee68c << 0x16 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa794,uVar2);
        }
        iVar5 = *(int *)(iVar6 + 0xfc);
        uVar2 = uVar2 / *(uint *)(iVar6 + 0xc);
        if (((int)uVar2 < iVar5) || (*(int *)(iVar6 + 0x100) < (int)uVar2)) {
          if (iRam200ee68c << 1 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar2);
          }
          FUN_0ca2d04c(0x2ccfa4f8,0x1e);
          iVar5 = *(int *)(iVar6 + 0xfc);
        }
        iVar9 = *(int *)(iVar6 + 0x144);
        iVar5 = uVar2 - iVar5;
        if (iVar9 + iVar5 * 8 != 0) {
          uVar1 = *(ushort *)(iVar9 + iVar5 * 8);
          *(ushort *)(iVar9 + iVar5 * 8) = uVar1 & 0xfc00 | uVar1 + 1 & 0x3ff;
          *(int *)(iVar6 + 0xd78) = *(int *)(iVar6 + 0xd78) + 1;
          FUN_0ca38e48(iVar6,uVar2);
        }
        uVar3 = iVar7 * *(int *)(iVar6 + 0xd4);
        uVar2 = uVar3 >> 5;
        uVar3 = uVar3 & 0x1f;
        param_2[uVar2] = param_2[uVar2] & ~(*(int *)(iVar6 + 0xd8) << uVar3);
        uVar3 = 0x20 - uVar3;
        if (*(uint *)(iVar6 + 0xd4) <= uVar3) goto LAB_0ca2f590;
        bVar10 = iVar7 != 0;
        iVar7 = iVar7 + -1;
        param_2[uVar2 + 1] = param_2[uVar2 + 1] & ~(*(uint *)(iVar6 + 0xd8) >> (uVar3 & 0xff));
      } while (bVar10);
    }
    else {
      piVar8 = param_2 + 8;
      iVar7 = param_4;
      do {
        piVar8 = piVar8 + -1;
        if (*piVar8 != 0) {
          iVar5 = FUN_0ca2f56c(param_1,*piVar8,param_3 + -1,param_4,iVar7);
          if (iVar5 == 0) {
            return 0;
          }
          FUN_0ca2dc30(iVar6,*piVar8);
          *(undefined4 *)(iVar6 + 0x140) = 0;
          param_4 = *(int *)(iVar6 + 0x16c) + -1;
          *(int *)(iVar6 + 0x16c) = param_4;
          *piVar8 = 0;
        }
      } while (param_2 != piVar8);
    }
  }
  return 1;
}



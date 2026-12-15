// FUN_0c5488ac @ 0xc5488ac  (thumb)

bool FUN_0c5488ac(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uStack_98;
  undefined1 auStack_8c [32];
  byte abStack_6c [32];
  int *apiStack_4c [11];
  
  iVar4 = FUN_0ca44174(apiStack_4c);
  piVar3 = apiStack_4c[0];
  if (iVar4 == 0) {
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      abStack_6c[0] = 0;
      iVar4 = func_0x0c597140(piVar3[1],0x2cc91990);
      if (((iVar4 != 0) && (iVar4 = FUN_0c200dc4(piVar3[1],abStack_6c), iVar4 == 0)) &&
         (FUN_0ca4ef40(6,0,0x2cc2d740,0x2cdbbca0,0x6c,piVar3[1],abStack_6c[0]),
         (int)((uint)abStack_6c[0] << 0x1d) < 0)) {
        FUN_0ca44300(apiStack_4c[0]);
        puVar9 = *(uint **)(param_1 + 0x18c8);
        func_0x0c596e18(apiStack_4c,0,0x2c);
        FUN_0c547da0(auStack_8c,0x20);
        iVar4 = FUN_0ca532d8(auStack_8c,0x2cc2d090,apiStack_4c);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc2d75c,0x2cdbbc80,0x20d,auStack_8c);
          return false;
        }
        uStack_98 = FUN_0ca4fa14(0);
        uVar11 = FUN_0ca532a0(apiStack_4c);
        iVar4 = (int)((ulonglong)uVar11 >> 0x20);
        bVar10 = (uint)uStack_98 < (uint)uVar11;
        if ((int)((uStack_98._4_4_ - iVar4) - (uint)bVar10) < 0 !=
            (SBORROW4(uStack_98._4_4_,iVar4) != SBORROW4(uStack_98._4_4_ - iVar4,(uint)bVar10))) {
          uVar5 = FUN_0ca52f6c(&uStack_98);
          FUN_0ca4f288(abStack_6c,0x20,0x2cc2d090,uVar5);
          FUN_0ca4ef40(3,0,0x2cc2d780,0x2cdbbc80,0x214,abStack_6c,auStack_8c);
        }
        if ((puVar9[2] == 0 && puVar9[3] == 0) ||
           (lVar2 = uStack_98 - *(longlong *)(puVar9 + 2), lVar1 = uStack_98,
           -(int)((ulonglong)lVar2 >> 0x20) < (int)(uint)(0x15180 < (uint)lVar2))) {
          puVar9[0xc] = 0;
          FUN_0c54a070(param_1);
          lVar1 = uStack_98;
        }
        uStack_98._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
        uStack_98._0_4_ = (uint)lVar1;
        if (*(uint *)(param_1 + 0xe88) <= puVar9[0xc]) {
          return false;
        }
        uVar7 = *puVar9;
        uVar6 = puVar9[1];
        uVar8 = *(int *)(param_1 + 0xe94) * 0x278d00;
        iVar4 = uVar6 + CARRY4(uVar8,uVar7);
        bVar10 = uVar8 + uVar7 < (uint)uStack_98;
        if ((int)((iVar4 - uStack_98._4_4_) - (uint)bVar10) < 0 !=
            (SBORROW4(iVar4,uStack_98._4_4_) != SBORROW4(iVar4 - uStack_98._4_4_,(uint)bVar10))) {
          uVar8 = *(int *)(param_1 + 0xe9c) * 0x278d00;
          iVar4 = uVar6 + CARRY4(uVar8,uVar7);
          bVar10 = uVar8 + uVar7 < (uint)uStack_98;
          if ((int)((iVar4 - uStack_98._4_4_) - (uint)bVar10) < 0 ==
              (SBORROW4(iVar4,uStack_98._4_4_) != SBORROW4(iVar4 - uStack_98._4_4_,(uint)bVar10))) {
            return *(uint *)(*(int *)(param_1 + 0x18c8) + 0x34) < *(uint *)(param_1 + 0xe98);
          }
          uVar8 = *(int *)(param_1 + 0xea4) * 0x278d00;
          iVar4 = uVar6 + CARRY4(uVar8,uVar7);
          bVar10 = uVar8 + uVar7 < (uint)uStack_98;
          if ((int)((iVar4 - uStack_98._4_4_) - (uint)bVar10) < 0 ==
              (SBORROW4(iVar4,uStack_98._4_4_) != SBORROW4(iVar4 - uStack_98._4_4_,(uint)bVar10))) {
            return *(uint *)(*(int *)(param_1 + 0x18c8) + 0x34) < *(uint *)(param_1 + 0xea0);
          }
          uVar8 = *(int *)(param_1 + 0xe90) * 0x1e13380;
          iVar4 = uVar6 + CARRY4(uVar8,uVar7);
          bVar10 = uVar8 + uVar7 < (uint)uStack_98;
          if ((int)((iVar4 - uStack_98._4_4_) - (uint)bVar10) < 0 ==
              (SBORROW4(iVar4,uStack_98._4_4_) != SBORROW4(iVar4 - uStack_98._4_4_,(uint)bVar10))) {
            return *(uint *)(*(int *)(param_1 + 0x18c8) + 0x34) < *(uint *)(param_1 + 0xea8);
          }
        }
        return true;
      }
    }
    FUN_0ca44300(apiStack_4c[0]);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc2d720,0x2cdbbca0,0x5f);
  }
  return false;
}



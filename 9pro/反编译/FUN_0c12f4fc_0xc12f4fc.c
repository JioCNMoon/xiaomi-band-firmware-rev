// FUN_0c12f4fc @ 0xc12f4fc  (thumb)

undefined4
FUN_0c12f4fc(int param_1,undefined4 param_2,uint param_3,uint *param_4,uint *param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_8;
  uint *puStack_4;
  
  if (-1 < *(int *)(param_1 + 0xec) << 0x1b) {
    iVar1 = *(int *)(param_1 + 0x6ac);
    uVar8 = *(uint *)(param_1 + 0x1f8);
    puVar4 = &uStack_8;
    uStack_8 = param_3;
    puStack_4 = param_4;
    if ((-1 < iVar1) && (*(int *)(param_1 + 0x1fc) != 0)) {
      bVar9 = *(uint *)(param_1 + 0x6a8) < uVar8;
      puVar4 = (uint *)((int)uVar8 >> 0x1f);
      if ((int)((iVar1 - (int)puVar4) - (uint)bVar9) < 0 ==
          (SBORROW4(iVar1,(int)puVar4) != SBORROW4(iVar1 - (int)puVar4,(uint)bVar9))) {
        *(uint *)(param_1 + 0x810) = 0;
        *(undefined4 *)(param_1 + 0x814) = 0;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x810);
        if (uVar2 == 0 && *(int *)(param_1 + 0x814) == 0) {
          *(uint *)(param_1 + 0x810) = param_3;
          *(uint **)(param_1 + 0x814) = param_4;
          *(uint **)(param_1 + 0x818) = param_5;
          *(undefined4 *)(param_1 + 0x81c) = param_6;
          puVar4 = param_4;
        }
        else {
          uVar5 = param_3 - uVar2;
          iVar1 = (int)param_4 + (-(uint)(param_3 < uVar2) - *(int *)(param_1 + 0x814));
          if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar5)) < 0 !=
              (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar5)))) {
LAB_0c12f5be:
            FUN_0c12f298(param_1,0x2c655afd,uVar8);
            return 0x1c;
          }
          puVar4 = param_5;
          if ((int)((iVar1 + 0x20c49c) - (uint)(uVar5 < 0x5a1cac0a)) < 0 ==
              (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar5 < 0x5a1cac0a))))
          {
            uVar2 = ((int)param_5 - *(int *)(param_1 + 0x818)) / 1000;
            uVar6 = (uint)((ulonglong)uVar5 * 1000);
            uVar7 = *(int *)(param_1 + 0x1fc) * 1000;
            iVar3 = iVar1 * 1000 + (int)((ulonglong)uVar5 * 1000 >> 0x20) +
                    ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar6);
            iVar1 = (int)uVar7 >> 0x1f;
            bVar9 = uVar2 + uVar6 < uVar7;
            puVar4 = (uint *)((iVar3 - iVar1) - (uint)bVar9);
            if ((int)puVar4 < 0 == (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar9)))
            goto LAB_0c12f5be;
          }
        }
      }
    }
    if (uVar8 != 0) {
      FUN_0c125168(param_1,puVar4,1000,0,9);
    }
  }
  return 0;
}



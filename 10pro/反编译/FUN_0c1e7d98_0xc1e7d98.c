// FUN_0c1e7d98 @ 0xc1e7d98  (thumb)

ulonglong FUN_0c1e7d98(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar9 = FUN_0c1e452c();
  uVar2 = (undefined4)(uVar9 >> 0x20);
  piVar1 = (int *)uVar9;
  uVar10 = FUN_0c1c7df4(param_1,&uStack_48,piVar1,uVar2);
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    uVar10 = FUN_0c1c58fc(param_1,&uStack_38,*in_stack_00000004,in_stack_00000004[1],0,uStack_48,
                          iStack_44,uStack_48,iStack_44);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      uVar10 = FUN_0c1c58fc(param_1,&uStack_40,in_stack_00000004[2],in_stack_00000004[3],0,uStack_48
                            ,iStack_44,uStack_48,iStack_44);
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        uStack_30 = uStack_48;
        iStack_2c = iStack_44;
        if (2 < in_stack_00000000) {
          if (in_stack_00000004[5] != 3) {
            uVar10 = FUN_0c1c58fc(param_1,&uStack_30,in_stack_00000004[4],in_stack_00000004[5],0,
                                  uStack_48,iStack_44,uStack_48,iStack_44);
            uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 != 0) goto LAB_0c1e7e30;
          }
        }
        uVar4 = uStack_30 - uStack_40;
        iVar3 = (iStack_2c - iStack_3c) - (uint)(uStack_30 < uStack_40);
        uVar5 = uStack_48 - uStack_38;
        iVar7 = (iStack_44 - iStack_34) - (uint)(uStack_48 < uStack_38);
        if ((int)((iVar7 - iVar3) - (uint)(uVar5 < uVar4)) < 0 !=
            (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar5 < uVar4)))) {
          iVar3 = iVar7;
          uVar4 = uVar5;
        }
        if (((int)((iStack_3c - iStack_34) - (uint)(uStack_40 < uStack_38)) < 0 ==
             (SBORROW4(iStack_3c,iStack_34) !=
             SBORROW4(iStack_3c - iStack_34,(uint)(uStack_40 < uStack_38)))) ||
           (iVar7 = iStack_3c + iVar3 + (uint)CARRY4(uStack_40,uVar4),
           bVar8 = uStack_38 < uStack_40 + uVar4,
           (int)((iStack_34 - iVar7) - (uint)bVar8) < 0 ==
           (SBORROW4(iStack_34,iVar7) != SBORROW4(iStack_34 - iVar7,(uint)bVar8)))) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0xffffffff;
        }
        uVar10 = FUN_0c1e7234(param_1,uStack_40,piVar1,uVar2,uStack_38,iStack_34,uStack_40,iStack_3c
                              ,uVar4,iVar3,uVar6);
        uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 == 0) {
          return uVar9;
        }
      }
    }
  }
LAB_0c1e7e30:
  if ((0xfffffff4ffffffff < uVar9) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar1,uVar2);
  }
  return 0x600000000;
}



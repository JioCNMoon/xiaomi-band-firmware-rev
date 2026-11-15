//  @ 0xc125168  (thumb)

void FUN_0c125168(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  uint uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar9 = *(int *)(param_1 + 0x6c);
  if (iVar9 != 0) {
    func_0x0c1309d0(&uStack_48);
    uStack_38._0_4_ = uStack_48;
    uStack_38._4_4_ = uStack_44;
    iStack_30 = iStack_40;
    uStack_2c = uStack_3c;
    iVar5 = 1000;
    lVar12 = func_0x0c486984(param_3,param_4,1000,0);
    uStack_38 = lVar12 + CONCAT44(uStack_38._4_4_,uStack_48);
    iStack_30 = iVar5 * 1000 + iStack_30;
    if (999999 < iStack_30) {
      uStack_38 = uStack_38 + 1;
      iStack_30 = iStack_30 + -1000000;
    }
    iVar5 = (uint)param_5 * 0x28;
    FUN_0c125140(param_1,(uint)param_5);
    func_0x0c4349f0(iVar5 + 0x988 + param_1,&uStack_38,0x10);
    *(byte *)(iVar5 + param_1 + 0x998) = param_5;
    piVar4 = *(int **)(param_1 + 0x974);
    iVar5 = iVar5 + 0x978 + param_1;
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)0x0;
      for (piVar6 = *(int **)(param_1 + 0x968); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
        iVar11 = *piVar6;
        uVar7 = *(uint *)(iVar11 + 0x10) - *(uint *)(iVar5 + 0x10);
        iVar3 = (*(int *)(iVar11 + 0x14) - *(int *)(iVar5 + 0x14)) -
                (uint)(*(uint *)(iVar11 + 0x10) < *(uint *)(iVar5 + 0x10));
        if (((int)((0x20c49b - iVar3) - (uint)(0xa5e353f6 < uVar7)) < 0 !=
             (SBORROW4(0x20c49b,iVar3) != SBORROW4(0x20c49b - iVar3,(uint)(0xa5e353f6 < uVar7)))) ||
           (((int)((iVar3 + 0x20c49c) - (uint)(uVar7 < 0x5a1cac0a)) < 0 ==
             (SBORROW4(iVar3,-0x20c49c) != SBORROW4(iVar3 + 0x20c49c,(uint)(uVar7 < 0x5a1cac0a))) &&
            (uVar10 = (*(int *)(iVar11 + 0x18) - *(int *)(iVar5 + 0x18)) / 1000,
            uVar8 = (uint)((ulonglong)uVar7 * 1000),
            (int)(uint)(uVar10 + uVar8 == 0) <=
            (int)(iVar3 * 1000 + (int)((ulonglong)uVar7 * 1000 >> 0x20) +
                 ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar8)))))) break;
        piVar4 = piVar6;
      }
    }
    func_0x0c12d11a(param_1 + 0x968,piVar4,iVar5,iVar5);
    if ((*(int *)(param_1 + 0x930) != 0 || *(int *)(param_1 + 0x934) != 0) ||
       (*(int *)(param_1 + 0x938) != 0)) {
      uVar1 = uStack_38 - *(longlong *)(param_1 + 0x930);
      uVar7 = (uint)uVar1;
      iVar5 = (int)(uVar1 >> 0x20);
      if ((int)((0x20c49b - iVar5) - (uint)(0xa5e353f6 < uVar7)) < 0 !=
          (SBORROW4(0x20c49b,iVar5) != SBORROW4(0x20c49b - iVar5,(uint)(0xa5e353f6 < uVar7)))) {
        return;
      }
      if (((int)((iVar5 + 0x20c49c) - (uint)(uVar7 < 0x5a1cac0a)) < 0 ==
           (SBORROW4(iVar5,-0x20c49c) != SBORROW4(iVar5 + 0x20c49c,(uint)(uVar7 < 0x5a1cac0a)))) &&
         (uVar7 = (iStack_30 - *(int *)(param_1 + 0x938)) / 1000,
         lVar12 = (uVar1 & 0xffffffff) * 1000, uVar8 = (uint)lVar12,
         (int)(uint)(uVar7 + uVar8 == 0) <=
         (int)(iVar5 * 1000 + (int)((ulonglong)lVar12 >> 0x20) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar8)))) {
        return;
      }
      iVar5 = func_0x0c12d3e8(*(undefined4 *)(iVar9 + 0x5c),param_1 + 0x940,iVar9 + 0x5c);
      if (iVar5 != 0) {
        func_0x0c12d600(param_1,0x2c653e1b,iVar5);
      }
    }
    *(longlong *)(param_1 + 0x930) = uStack_38;
    *(int *)(param_1 + 0x938) = iStack_30;
    *(undefined4 *)(param_1 + 0x93c) = uStack_2c;
    *(int *)(param_1 + 0x960) = param_1;
    uVar2 = func_0x0c12d35c(*(undefined4 *)(param_1 + 0x930),*(undefined4 *)(param_1 + 0x934),
                            *(undefined4 *)(param_1 + 0x938),*(undefined4 *)(param_1 + 0x93c),
                            *(undefined4 *)(iVar9 + 0x5c),param_1 + 0x940);
    *(undefined4 *)(iVar9 + 0x5c) = uVar2;
  }
  return;
}



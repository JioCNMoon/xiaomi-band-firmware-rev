// is_long @ 0xc5281e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int is_long(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar5 = _DAT_0c5283b4;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c5283ac,_DAT_0c5283a4,0x14e,_DAT_0c5283a4);
  }
  else if (param_2 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5283b0,_DAT_0c5283a4,0x153,_DAT_0c5283a4);
  }
  else if (0 < *param_2) {
    iVar7 = 0;
    do {
      puVar6 = (undefined4 *)(param_2[1] + iVar7 * 8);
      uVar8 = *puVar6;
      uVar9 = puVar6[1];
      iVar2 = func_0x0c4c0ef4(uVar8,uVar9);
      if (iVar2 != 0) {
        func_0x0ca4ef40(3,0,_DAT_0c5283a8,_DAT_0c5283a4,0x15a,_DAT_0c5283a4,iVar7);
        return 0;
      }
      uVar10 = func_0x0c4c0fec(uVar8,uVar9);
      iVar2 = (int)uVar10;
      if (iVar2 != 0) {
        uVar10 = func_0x0c4c16a4(*(undefined4 *)(param_1 + 0x14),(int)((ulonglong)uVar10 >> 0x20),
                                 uVar8,uVar9,uVar5);
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar3 = func_0x0c4c0ef4();
        uVar1 = _DAT_0c5283a4;
        if (iVar3 == 0) {
          func_0x0ca4ef40(6,0,_DAT_0c528398,_DAT_0c5283a4,0x162,_DAT_0c5283a4,iVar7);
          uStack_40 = func_0x0c4c1778(*(undefined4 *)(param_1 + 0x14),param_2[3]);
          uStack_38 = func_0x0c4c17a8(*(undefined4 *)(param_1 + 0x14),param_2[2]);
          uVar12 = uRam0c528390;
          uVar11 = func_0x0c4c19b0(*(undefined4 *)(param_1 + 0x14),
                                   (int)((ulonglong)uStack_38 >> 0x20),(int)uVar10,uVar4,
                                   uRam0c528390,2,&uStack_40);
          uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
          func_0x0c4c1044(*(undefined4 *)(param_1 + 0x14),uVar5,(int)uVar11,uVar5);
          func_0x0c4c1044(*(undefined4 *)(param_1 + 0x14),extraout_r1,(int)uVar10,uVar4);
          func_0x0c4c1044(*(undefined4 *)(param_1 + 0x14),extraout_r1_00,(undefined4)uStack_40,
                          uStack_40._4_4_);
          uVar10 = func_0x0c4c16a4(*(undefined4 *)(param_1 + 0x14),extraout_r1_01,uVar8,uVar9,
                                   _DAT_0c52839c);
          uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
          uVar11 = func_0x0c4c0ef4();
          if ((int)uVar11 == 0) {
            uVar12 = func_0x0c4c19b0(*(undefined4 *)(param_1 + 0x14),
                                     (int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar5,uVar12,0,0);
            uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
            func_0x0c4c1044(*(undefined4 *)(param_1 + 0x14),uVar8,(int)uVar12,uVar8);
            func_0x0c4c1044(*(undefined4 *)(param_1 + 0x14),extraout_r1_02,(int)uVar10,uVar5);
            return iVar2;
          }
          func_0x0ca4ef40(4,0,_DAT_0c5283a0,uVar1,0x16d,uVar1,iVar7);
          return iVar2;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *param_2);
  }
  return 0;
}



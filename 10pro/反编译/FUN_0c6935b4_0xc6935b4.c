// FUN_0c6935b4 @ 0xc6935b4  (thumb)

undefined4 FUN_0c6935b4(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    uVar8 = 0xffffff31;
  }
  else if (param_2 == 0) {
    uVar8 = 0xffffff1b;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x58);
    *(undefined1 *)(param_1 + 0x62) = 0;
    *(undefined4 *)(param_1 + 0x5c) = uVar8;
    if (param_2 != param_3) {
      func_0x0c4c8db0(param_3,param_2,(int)*(short *)(param_1 + 0x54) << 1,param_3,param_1,param_2,
                      param_3);
    }
    uVar7 = 0;
    for (iVar6 = 0; iVar6 < (int)*(short *)(param_1 + 0x54) + (int)*(short *)(param_1 + 0x8f8);
        iVar6 = (int)(short)((short)iVar6 + 0x100)) {
      iVar2 = FUN_0c693d5c(param_1 + 0x1e8,param_2,param_2,*(undefined4 *)(param_1 + 0x3c),
                           (int)*(short *)(param_1 + 0x2ec));
      if (iVar2 == -1) {
        return 0xffffff1a;
      }
      if ((*(short *)(param_1 + 0x4c) < 3) &&
         (((*(short *)(param_1 + 0x2ec) == 0 || (*(short *)(param_1 + 0x4c) != 2)) &&
          (iVar2 = FUN_0c692f90(param_1,uVar8,param_1 + 0x5c,(int)*(short *)(param_1 + 0x1d4),
                                (int)*(short *)(param_1 + 0x60),param_1 + 0x62), iVar2 == -1)))) {
        return 0xffffff19;
      }
      sVar1 = *(short *)(param_1 + 0x17e);
      if (sVar1 < 2) {
        if (sVar1 == 1) goto LAB_0c693662;
      }
      else {
        puVar3 = (undefined4 *)(param_1 + 0x114);
        puVar5 = (undefined4 *)(param_1 + 0x13c);
        do {
          puVar4 = puVar5 + 1;
          *puVar3 = *puVar5;
          puVar3 = puVar3 + 1;
          puVar5 = puVar4;
        } while (puVar4 != (undefined4 *)(param_1 + 0x164));
        puVar3 = (undefined4 *)(param_1 + 0xec);
        puVar5 = (undefined4 *)(param_1 + 0x100);
        do {
          puVar4 = puVar5 + 1;
          *puVar3 = *puVar5;
          puVar3 = puVar3 + 1;
          puVar5 = puVar4;
        } while (puVar4 != (undefined4 *)(param_1 + 0x114));
LAB_0c693662:
        *(short *)(param_1 + 0x17e) = sVar1 + -1;
      }
      if (*(char *)(param_1 + 0x62) == '\x01') {
        uVar7 = 1;
      }
      uVar8 = *(undefined4 *)(param_1 + 0x5c);
    }
    uVar8 = 0;
    *(undefined1 *)(param_1 + 0x62) = uVar7;
  }
  return uVar8;
}



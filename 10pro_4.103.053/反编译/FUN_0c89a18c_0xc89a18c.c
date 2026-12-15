// FUN_0c89a18c @ 0xc89a18c  (thumb)

undefined4 FUN_0c89a18c(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_r7;
  int iVar8;
  bool bVar9;
  
  iVar6 = *(int *)(param_1 + 0xb0);
  if (iVar6 == 0) {
    return 0;
  }
  if ((-1 < (int)param_2) && (iVar4 = *(int *)(param_1 + 0x90), (int)param_2 < iVar4)) {
    if (*(char *)(iVar6 + 0x140) != '\x04') {
      FUN_0ca4ef40(3,0,0x2ccc2a98,0x2ccbe4d8,0x2cdfa80c,*(char *)(iVar6 + 0x140));
      return 0;
    }
    if ((*(int *)(iVar6 + 0xe4) != 0) && (iVar4 != 1)) {
      uVar3 = *(undefined4 *)(param_1 + 0x84);
      uVar5 = param_2;
      FUN_0ca4ef40(6,0,0x2ccc2ac8,0x2ccbe4d8,0x2cdfa80c,param_2,iVar4,uVar3);
      iVar6 = *(int *)(param_1 + 0x90);
      if (iVar6 < 1) {
        iVar8 = *(int *)(param_1 + 0xb0);
      }
      else {
        iVar7 = 0;
        iVar8 = *(int *)(param_1 + 0xb0);
        do {
          while (iVar2 = *(int *)(*(int *)(iVar8 + 0xe4) + iVar7 * 4), iVar2 == 0) {
            iVar7 = iVar7 + 1;
            if (iVar6 <= iVar7) goto FUN_0c8970e4;
          }
          func_0x0c5976e8(iVar2,0);
          func_0x0c5962d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar7 * 4),0);
          iVar6 = *(int *)(param_1 + 0x90);
          iVar7 = iVar7 + 1;
          iVar8 = *(int *)(param_1 + 0xb0);
        } while (iVar7 < iVar6);
      }
FUN_0c8970e4:
      *(undefined1 *)(iVar8 + 0x140) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0xb0) + 0x141) = 0;
      iVar6 = *(int *)(param_1 + 0x90);
      if (iVar6 < 2) {
        FUN_0ca4ef40(3,0,0x2ccc2490,0x2ccbe4d8,0x2cdfa840,uVar5,iVar4,uVar3,unaff_r4,unaff_r5,
                     unaff_r6,unaff_r7);
        return 0;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      if (*(int *)(iVar4 + param_2 * 4) != 0) {
        func_0x0c597748();
        iVar6 = *(int *)(param_1 + 0x90);
        iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      }
      if ((int)param_2 < iVar6 + -1) {
        iVar8 = param_2 + 1;
        *(undefined4 *)(iVar4 + param_2 * 4) = *(undefined4 *)(iVar4 + param_2 * 4 + 4);
        iVar6 = *(int *)(param_1 + 0x90);
        if (iVar8 < iVar6 + -1) {
          iVar4 = param_2 * 4 + 8;
          do {
            iVar6 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
            puVar1 = (undefined4 *)(iVar6 + iVar4);
            iVar4 = iVar4 + 4;
            *(undefined4 *)(iVar6 + iVar8 * 4) = *puVar1;
            iVar6 = *(int *)(param_1 + 0x90);
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar6 + -1);
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      }
      *(undefined4 *)(iVar4 + (iVar6 + 0x3fffffff) * 4) = 0;
      if ((((int)param_2 < 0) || (*(int *)(param_1 + 0x90) <= (int)param_2)) ||
         (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f))) {
        func_0x0c596c78(3,0x2ccc21c8,0x202,0x2cdfac04,0x2ccc2480);
      }
      else {
        FUN_0c896a2c(param_1,param_2);
      }
      uVar5 = *(uint *)(*(int *)(param_1 + 0xb0) + 0x54);
      bVar9 = param_2 < uVar5;
      if (bVar9) {
        uVar5 = uVar5 - 1;
      }
      if (bVar9) {
        *(uint *)(*(int *)(param_1 + 0xb0) + 0x54) = uVar5;
      }
      FUN_0c8921a0(param_1,*(undefined4 *)(param_1 + 0x84),1);
      iVar6 = *(int *)(param_1 + 0xb0);
      if (*(code **)(iVar6 + 0xd4) != (code *)0x0) {
        (**(code **)(iVar6 + 0xd4))(param_1,*(undefined4 *)(param_1 + 0x84));
        iVar6 = *(int *)(param_1 + 0xb0);
      }
      FUN_0ca4ef40(6,0,0x2ccc24d0,0x2ccbe4d8,0x2cdfa840,*(undefined4 *)(param_1 + 0x90),
                   *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(iVar6 + 0x54));
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccc2b04,0x2ccbe4d8,0x2cdfa80c,param_2);
  }
  return 0;
}



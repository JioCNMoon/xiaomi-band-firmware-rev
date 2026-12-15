// FUN_0c2b2f8c @ 0xc2b2f8c  (thumb)

uint FUN_0c2b2f8c(int param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  ulonglong uVar13;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 0) {
    switch(*(undefined1 *)(param_1 + 0x34)) {
    case 3:
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1c3) << 0x1d) < 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x928);
      puVar11 = *(undefined4 **)(param_1 + 0x92c);
      if (iVar4 != 0) {
        *param_2 = *(int *)(iVar4 + 0x24);
        *(int *)(iVar4 + 0x20) = param_1;
        return 1;
      }
      FUN_0c2be79c(&uStack_28);
      uVar13 = FUN_0c2be7e4(uStack_28,uStack_24,uStack_20,uStack_1c,*puVar11,puVar11[1],puVar11[2],
                            puVar11[3]);
      uVar6 = (uint)(uVar13 >> 0x20);
      uVar2 = (uint)uVar13;
      iVar4 = 0;
      if ((int)uVar6 < (int)(uint)(uVar2 < 3)) {
        uVar5 = 0;
      }
      else if ((int)uVar6 < (int)(uint)(uVar2 < 0x33)) {
        uVar10 = ((int)(uVar13 & 0xfffffff3fffffff) +
                  (uVar2 >> 0x1e | (int)((uVar13 & 0xfffffff3fffffff) >> 0x20) << 2) +
                 (uVar6 >> 0x1c)) - ((int)uVar6 >> 0x1f);
        uVar10 = (uVar10 - (((uint)((ulonglong)uVar10 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                           uVar10 / 3)) + ((int)uVar6 >> 0x1f & 0xfffffffeU);
        lVar1 = (ulonglong)(uVar2 - uVar10) * 0xaaaaaaab;
        uVar5 = (undefined4)lVar1;
        iVar4 = ((uVar6 - ((int)uVar10 >> 0x1f)) - (uint)(uVar2 < uVar10)) * -0x55555555 +
                (uVar2 - uVar10) * -0x55555556 + (int)((ulonglong)lVar1 >> 0x20);
      }
      else if ((int)uVar6 < (int)(uint)(uVar2 < 0xfb)) {
        uVar5 = 0x32;
      }
      else {
        uVar5 = 200;
      }
      FUN_0c2b4048(param_1,1,uVar5,iVar4,1);
      return 0;
    case 4:
    case 5:
LAB_0c297188:
      piVar7 = *(int **)(*(int *)(param_1 + 0x18) + 0x140);
      if (piVar7 == (int *)0x0) {
        return 0;
      }
      do {
        piVar8 = piVar7;
        piVar7 = (int *)piVar8[1];
        if (piVar7 == (int *)0x0) break;
      } while ((*(byte *)(piVar7 + 5) & 1) == 0);
                    /* WARNING: Could not recover jumptable at 0x0c2971b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*piVar8 + 0x1c))(piVar8,param_1);
      return uVar2;
    case 6:
    case 7:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar4 + 0x1c4) + 0x20);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) goto LAB_0c297188;
      goto code_r0x0c2b2fd6;
    case 8:
    case 9:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar4 + 0x1c4) + 0x24);
      break;
    case 10:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar4 + 0x1c4) + 0x28);
      break;
    case 0xb:
    case 0xc:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar4 + 0x1c4) + 0x2c);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2bfb98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*UNRECOVERED_JUMPTABLE_00)();
        return uVar2;
      }
      uVar2 = *(uint *)(param_1 + 0xe4);
      bVar12 = (uVar2 & 0x15) == 1;
      if (bVar12) {
        uVar6 = 0x10001;
        *param_2 = *(int *)(iVar4 + 0x1e0);
        iVar9 = 4;
        uVar2 = *(uint *)(param_1 + 0xe4);
        uVar10 = 0x20001;
      }
      else {
        uVar6 = 0x10000;
        uVar10 = 0x10000;
        iVar9 = 0;
      }
      uVar3 = (uint)bVar12;
      if ((uVar2 & 0x2a) != 2) {
        return uVar3;
      }
      if (*(int *)(iVar4 + 0x1e0) == *(int *)(iVar4 + 0x1e4)) {
        if (uVar3 != 0) {
          return uVar6;
        }
      }
      else {
        param_2 = (int *)((int)param_2 + iVar9);
        uVar6 = uVar10;
      }
      *param_2 = *(int *)(iVar4 + 0x1e4);
      return uVar6;
    default:
      goto LAB_0c2b2fb6;
    }
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
code_r0x0c2b2fd6:
                    /* WARNING: Could not recover jumptable at 0x0c2b2fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE_00)();
      return uVar2;
    }
  }
LAB_0c2b2fb6:
  return 0;
}



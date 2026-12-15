// ctrl_center_draw_drain @ 0xc6ef065  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ctrl_center_draw_drain(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uStack_24;
  
  if (param_2 != 0) {
    iVar2 = func_0x0c54c764(_DAT_0c6ef0d4,1);
    if (iVar2 == 0) {
      bVar7 = 3;
    }
    else {
      iVar2 = func_0x0c54c764(_DAT_0c6ef0d8,1);
      if (iVar2 != 0) goto LAB_0c6ef086;
      bVar7 = 4;
    }
    uStack_24 = (uint)bVar7;
    *(uint *)(param_1 + 0x50) = uStack_24;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596144)(param_1 + 0x30,param_1 + 0x50);
    return;
  }
LAB_0c6ef086:
  iVar2 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  iVar6 = *(int *)(param_1 + 0x28);
  func_0x0ca4ef40(6,0,_DAT_0c8a337c,_DAT_0c8a3378,_DAT_0c8a3374);
  iVar3 = func_0x0c597308(_DAT_0c8a3380);
  uVar1 = _DAT_0c8a3380;
  if (iVar3 != 0) {
    do {
      piVar4 = (int *)func_0x0c597308(iVar3);
      if ((piVar4 != (int *)0x0) && (iVar5 == piVar4[1] && iVar2 == *piVar4)) {
        iVar2 = func_0x0c597308(iVar3);
        while( true ) {
          if (iVar2 == 0) {
            return;
          }
          if (iVar6 == *(int *)(iVar2 + 8)) break;
          iVar2 = func_0x0c597628(iVar3);
        }
        if (*(code **)(iVar2 + 0x44) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c8a3370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x44))(iVar2,*(undefined4 *)(iVar2 + 0x68));
        return;
      }
      iVar3 = func_0x0c597628(uVar1,iVar3);
    } while (iVar3 != 0);
  }
  return;
}



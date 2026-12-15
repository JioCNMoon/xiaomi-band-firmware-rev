// sedentary_ins_notification @ 0xc38c335  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sedentary_ins_notification(int param_1,undefined2 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  
  iVar2 = _DAT_0c38c3dc;
  pcVar1 = _DAT_0c38c3d8;
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 != *(int *)(param_1 + 0x20)) {
    uVar6 = 0;
    do {
      while( true ) {
        *(undefined2 *)(iVar4 + uVar6 * 0xc) = param_2;
        iVar4 = iVar4 + uVar6 * 0xc;
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1 + 0xc);
        pcVar5 = *(code **)(*(int *)(param_1 + -0x10) + 0x60);
        if (pcVar5 != pcVar1) break;
        func_0x0c381fac(*(undefined4 *)(param_1 + 0x14),iVar4,param_3);
        pcVar5 = *(code **)(param_1 + 8);
        if (pcVar5 != (code *)0x0) goto LAB_0c38c386;
LAB_0c38c3ba:
        iVar4 = *(int *)(param_1 + 0x1c);
        uVar6 = uVar6 + 1;
        if ((uint)(iVar2 * (*(int *)(param_1 + 0x20) - iVar4 >> 2)) <= uVar6) {
          return;
        }
      }
      uVar3 = (*pcVar5)(param_1 + -0x10);
      func_0x0c381fac(uVar3,iVar4,param_3);
      pcVar5 = *(code **)(param_1 + 8);
      if (pcVar5 == (code *)0x0) goto LAB_0c38c3ba;
LAB_0c38c386:
      (*pcVar5)(iVar4,param_3);
      iVar4 = *(int *)(param_1 + 0x1c);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(iVar2 * (*(int *)(param_1 + 0x20) - iVar4 >> 2)));
  }
  return;
}



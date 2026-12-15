// dateWeek @ 0xc7457e9  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dateWeek(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_88;
  undefined1 auStack_7c [104];
  
  piVar1 = _DAT_0c7458ec;
  iVar7 = *_DAT_0c7458ec;
  uVar3 = _DAT_0c745900;
  if (iVar7 == 0) {
    uVar4 = _DAT_0c745920;
  }
  else {
    iVar2 = *(int *)(iVar7 + 0x84);
    if (iVar2 != 0) {
      if (*(int *)(iVar7 + 0x8c) != 0) {
        (**(code **)(iVar2 + 0xc))();
        iVar7 = func_0x0c596428(**(undefined4 **)(*piVar1 + 0x8c));
        if (iVar7 != 0) {
          iVar2 = *(int *)(*piVar1 + 0x84);
          pcVar6 = *(code **)(iVar2 + 0x6c);
          *_DAT_0c7458f0 = iVar7;
          (*pcVar6)(iVar2,0);
          if ((int *)*piVar1 == (int *)0x0) {
            return;
          }
          if (*(int *)*piVar1 == 0) {
            return;
          }
          func_0x0c7449ec();
          func_0x0c744bf4();
          iVar7 = *(int *)(*piVar1 + 4);
          if (iVar7 == 0) {
            return;
          }
          if (*_DAT_0c7458f4 < 1) {
            return;
          }
          func_0x0c88a7c0();
          func_0x0c596038(iVar7);
                    /* WARNING: Could not recover jumptable at 0x0c5974f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*_DAT_0c5974f4)(iVar7);
          return;
        }
        if (*piVar1 == 0) {
          uVar4 = _DAT_0c745920;
          uVar3 = _DAT_0c745924;
          goto LAB_0c745852;
        }
        iVar2 = *(int *)(*piVar1 + 0x84);
      }
      uVar3 = (**(code **)(iVar2 + 0xb0))();
      func_0x0c596e18(auStack_7c,0,100);
      uVar4 = func_0x0c5f91d0(*(undefined4 *)*piVar1,_DAT_0c74590c);
      func_0x0c596e18(auStack_9c,0,0x20);
      uStack_98 = _DAT_0c745910;
      uStack_88 = _DAT_0c745914;
      uVar5 = func_0x0ca41990(_DAT_0c74591c,_DAT_0c745918,uVar3);
      func_0x0ca46938(auStack_7c,100,uVar5,uVar3);
      func_0x0c5f9294(uVar4,1,0,auStack_7c,0,auStack_9c,2);
      return;
    }
    uVar4 = _DAT_0c7458f8;
  }
LAB_0c745852:
  func_0x0ca4ef40(3,0,_DAT_0c745908,_DAT_0c745904,uVar3,_DAT_0c7458fc,uVar4);
  return;
}



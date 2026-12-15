// healthSleepDuration @ 0xc74fda5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthSleepDuration(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r3;
  int iVar8;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  piVar3 = _DAT_0c74fed8;
  iVar8 = *_DAT_0c74fed8;
  if (iVar8 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74fef4,_DAT_0c74fef0,_DAT_0c74feec,_DAT_0c74fee8,_DAT_0c74fee4);
  }
  else if (-1 < param_3) {
    if (*(char *)(iVar8 + 0x41) == '\0') {
      if (2 < param_3) {
        return;
      }
      cVar1 = *(char *)(_DAT_0c74fedc + param_3);
    }
    else {
      if (5 < param_3) {
        return;
      }
      cVar1 = *(char *)(_DAT_0c74fee0 + param_3);
    }
    if (cVar1 == '\x05') {
      func_0x0c596e18(auStack_118,0,0xff);
      if ((*(int *)(iVar8 + 0x28) != 0) && (*(int *)(iVar8 + 0x34) != 0)) {
        (**(code **)(*(int *)(iVar8 + 0x28) + 0xc))();
        iVar8 = func_0x0c595db0(**(undefined4 **)(*piVar3 + 0x34));
        if (iVar8 != 0) {
          func_0x0ca4ee20(auStack_118,iVar8,0xfe);
          uStack_1a = 0;
        }
      }
      iVar8 = func_0x0c54c948(_DAT_0c74ff04,0);
      uVar6 = _DAT_0c74ff08;
    }
    else {
      if (cVar1 != '\x06') {
        if (cVar1 != '\x01') {
          return;
        }
        uVar5 = func_0x0c74f010();
        if (*(int *)(param_2 + 0x54) != 0) {
          uVar4 = func_0x0c5965c0();
          if (uVar5 == 0) {
            func_0x0c596678(*(undefined4 *)(param_2 + 0x54),2);
            func_0x0c595f40(*(undefined4 *)(param_2 + 0x54),1);
            bVar2 = *(byte *)(param_2 + 0x60);
          }
          else {
            func_0x0c596678(*(undefined4 *)(param_2 + 0x54),3);
            bVar2 = *(byte *)(param_2 + 0x60);
          }
          if (((bVar2 == 5) || (bVar2 - 1 < 2)) && (uVar5 != (uVar4 & 1))) {
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*_DAT_0c596a4c)(*(undefined4 *)(param_2 + 0x54),0x21,0,extraout_r3);
            return;
          }
        }
        return;
      }
      func_0x0c596e18(auStack_118,0,0xff);
      if ((*(int *)(iVar8 + 0x28) != 0) && (*(int *)(iVar8 + 0x38) != 0)) {
        (**(code **)(*(int *)(iVar8 + 0x28) + 0xc))();
        iVar8 = func_0x0c595db0(**(undefined4 **)(*piVar3 + 0x38));
        if (iVar8 != 0) {
          func_0x0ca4ee20(auStack_118,iVar8,0xfe);
          uStack_1a = 0;
        }
      }
      iVar8 = func_0x0c54c948(_DAT_0c74fef8,0);
      uVar6 = _DAT_0c74fefc;
    }
    if (iVar8 == 0) {
      uVar6 = func_0x0ca41974(uVar6);
      uVar7 = func_0x0ca41974(_DAT_0c74ff00);
      func_0x0c5f7534(param_2,0,uVar6,uVar7,0,0);
    }
    else {
      uVar6 = func_0x0ca41974(uVar6);
      uVar7 = func_0x0ca41974(auStack_118);
      func_0x0c5f7534(param_2,0,uVar6,uVar7,0,0);
    }
  }
  return;
}



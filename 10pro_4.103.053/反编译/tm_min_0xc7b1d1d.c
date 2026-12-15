// tm_min @ 0xc7b1d1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tm_min(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  longlong lVar6;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  piVar1 = (int *)func_0x0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    uVar3 = _DAT_0c7b1e78;
LAB_0c7b1d9e:
    func_0x0ca4ef40(3,0,_DAT_0c7b1e84,_DAT_0c7b1e7c,uVar3);
  }
  else {
    if (*piVar1 == 0) {
      uVar3 = _DAT_0c7b1e78;
    }
    else {
      iVar2 = piVar1[1];
      if (iVar2 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c7b1e8c,_DAT_0c7b1e7c,_DAT_0c7b1e78);
        return;
      }
      if (*(char *)((int)piVar1 + 0x4d) == '\0') {
        return;
      }
      (**(code **)(iVar2 + 0x1c0))(iVar2,1);
      iVar2 = func_0x0c7b0cb0();
      if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) &&
         (pcVar4 = *(code **)(*(int *)(iVar2 + 4) + 0x17c), pcVar4 != (code *)0x0)) {
        (*pcVar4)();
      }
      func_0x0ca4ef40(6,0,_DAT_0c7b1e80,_DAT_0c7b1e7c,_DAT_0c7b1e78,
                      *(undefined1 *)((int)piVar1 + 0x4e),*(undefined1 *)((int)piVar1 + 0x4b),
                      *(undefined1 *)((int)piVar1 + 0x47));
      if ((*(char *)((int)piVar1 + 0x47) != '\0') ||
         (uVar5 = (uint)*(byte *)(piVar1 + 0x12), uVar5 != 0)) {
        uVar3 = 0x41;
        iVar2 = piVar1[1];
LAB_0c7b1d90:
                    /* WARNING: Could not recover jumptable at 0x0c7b1d9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x68))(iVar2,uVar3,1);
        return;
      }
      if (*(char *)((int)piVar1 + 0x4b) == '\0') {
        uVar3 = 0x3e;
        iVar2 = piVar1[1];
        goto LAB_0c7b1d90;
      }
      lVar6 = func_0x0c76ba24(0);
      if ((lVar6 == 2) || (*(int *)(*piVar1 + 4) == 0)) {
        if (*(char *)((int)piVar1 + 0x4e) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c7b1e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(piVar1[1] + 0x198))(piVar1[1],1);
          return;
        }
        return;
      }
      (**(code **)(piVar1[1] + 0x1c0))(piVar1[1],0xc,1);
      piVar1 = (int *)func_0x0c7b0cb0();
      if (piVar1 == (int *)0x0) {
        uVar3 = _DAT_0c7b1e9c;
        goto LAB_0c7b1d9e;
      }
      if (*piVar1 != 0) {
        iVar2 = *(int *)(*piVar1 + 4);
        if (iVar2 == 0) {
          return;
        }
        uVar3 = func_0x0ca41974(_DAT_0c7b1e90);
        iStack_24 = func_0x0c5f91d0(iVar2,0);
        if (iStack_24 == 0) {
          return;
        }
        uStack_2c = _DAT_0c7b1e94;
        uStack_1c = _DAT_0c7b1e98;
        uStack_30 = uVar5;
        uStack_28 = uVar5;
        uStack_20 = uVar5;
        uStack_18 = uVar5;
        uStack_14 = uVar5;
        func_0x0c5f9294(iStack_24,1,0,uVar3,0,&uStack_30,2);
        return;
      }
      uVar3 = _DAT_0c7b1e9c;
    }
    func_0x0ca4ef40(3,0,_DAT_0c7b1e88,_DAT_0c7b1e7c,uVar3);
  }
  return;
}



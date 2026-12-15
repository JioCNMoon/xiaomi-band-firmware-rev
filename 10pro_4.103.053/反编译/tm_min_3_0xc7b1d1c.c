// tm_min_3 @ 0xc7b1d1c  (thumb)

void tm_min_3(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  longlong lVar6;
  uint auStack_30 [3];
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    uVar3 = 0x2cde4b94;
LAB_0c7b1d9e:
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,uVar3);
  }
  else {
    if (*piVar1 == 0) {
      uVar3 = 0x2cde4b94;
    }
    else {
      iVar2 = piVar1[1];
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4b94);
        return;
      }
      if (*(char *)((int)piVar1 + 0x4d) == '\0') {
        return;
      }
      (**(code **)(iVar2 + 0x1c0))(iVar2,1);
      iVar2 = FUN_0c7b0cb0();
      if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) &&
         (pcVar4 = *(code **)(*(int *)(iVar2 + 4) + 0x17c), pcVar4 != (code *)0x0)) {
        (*pcVar4)();
      }
      FUN_0ca4ef40(6,0,0x2cc9b308,0x2cc93848,0x2cde4b94,*(undefined1 *)((int)piVar1 + 0x4e),
                   *(undefined1 *)((int)piVar1 + 0x4b),*(undefined1 *)((int)piVar1 + 0x47));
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
      lVar6 = FUN_0c76ba24(0);
      if ((lVar6 == 2) || (*(int *)(*piVar1 + 4) == 0)) {
        if (*(char *)((int)piVar1 + 0x4e) != '\0') {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c7b1e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piVar1[1] + 0x198))(piVar1[1],1);
        return;
      }
      (**(code **)(piVar1[1] + 0x1c0))(piVar1[1],0xc,1);
      piVar1 = (int *)FUN_0c7b0cb0();
      if (piVar1 == (int *)0x0) {
        uVar3 = 0x2cde4b78;
        goto LAB_0c7b1d9e;
      }
      if (*piVar1 != 0) {
        iVar2 = *(int *)(*piVar1 + 4);
        if (iVar2 == 0) {
          return;
        }
        uVar3 = FUN_0ca41974(0x2cc9b324);
        iStack_24 = FUN_0c5f91d0(iVar2,0);
        if (iStack_24 == 0) {
          return;
        }
        auStack_30[1] = 0xc7b0f91;
        uStack_1c = 0xc7b15e1;
        auStack_30[0] = uVar5;
        auStack_30[2] = uVar5;
        uStack_20 = uVar5;
        uStack_18 = uVar5;
        uStack_14 = uVar5;
        FUN_0c5f9294(iStack_24,1,0,uVar3,0,auStack_30,2);
        return;
      }
      uVar3 = 0x2cde4b78;
    }
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,uVar3);
  }
  return;
}



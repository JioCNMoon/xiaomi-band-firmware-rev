// FUN_0c645090 @ 0xc645090  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c645090(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_20 [12];
  
  if (*param_1 == 0x3f3f3f3f) {
    FUN_0c129b1c(0x200df010);
    iVar3 = iRam200df00c;
    while( true ) {
      if (iVar3 == 0x200df008) {
        FUN_0c144f08(0x200df010);
        return 0xffffffff;
      }
      if (*(int *)(iVar3 + 0xc) == 0x3f3f3f3f) break;
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_0c144f08(0x200df010);
    uVar6 = *(int *)(iVar3 + 0x20) - *(int *)(iVar3 + 0x24);
    if ((uint)param_1[2] <= uVar6) {
      uVar6 = param_1[2];
    }
    func_0x0c4c8db0(param_1[1],*(int *)(iVar3 + 0x1c) + *(int *)(iVar3 + 0x24),uVar6);
    *(uint *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + uVar6;
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(*param_1,uVar6);
    }
  }
  else {
    piVar1 = (int *)report_screen_on_count_power_event(0x10);
    if (piVar1 == (int *)0x0) {
      FUN_0c124180(0x2cc12258,0x282,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    iVar5 = param_1[3];
    *piVar1 = *param_1;
    piVar1[1] = iVar3;
    piVar1[2] = iVar4;
    piVar1[3] = iVar5;
    FUN_0c21e1a4(auStack_20);
    piRam20126108 = piVar1;
    uVar2 = FUN_0c641480();
    FUN_0c222f0c(uVar2,0x20126108,*piVar1,auStack_20,1);
  }
  return 0;
}



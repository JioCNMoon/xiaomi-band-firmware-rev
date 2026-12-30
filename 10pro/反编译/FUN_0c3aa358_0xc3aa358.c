// FUN_0c3aa358 @ 0xc3aa358  (thumb)

undefined4 * FUN_0c3aa358(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uStack_34;
  undefined4 *puStack_30;
  
  uRam2010b300 = 0;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    uRam2010b300 = 0;
    pcRam2010b2fc = param_2;
    return (undefined4 *)0x0;
  }
  pcRam2010b2fc = param_2;
  pcVar2 = (char *)FUN_0c13083c(param_2,0x2cb66f84);
  pcVar3 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = pcVar2 + 2;
    *pcVar2 = '\0';
  }
  uVar7 = 0;
  uStack_34 = 0;
  uRam2010b300 = 1;
  puStack_30 = (undefined4 *)0x0;
  pcVar2 = param_2;
LAB_0c3aa3a2:
  do {
    pcRam2010b2fc = pcVar3;
    if (uVar7 == 1) {
      puVar4 = (undefined1 *)FUN_0c130bb0(pcVar2,0x2c);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
      }
      iVar5 = sgateway(pcVar2,0,10);
      iVar8 = iVar5 * 0xc + 8;
      puStack_30 = (undefined4 *)async_complete_screen_state_change(iVar8,1);
      if (puStack_30 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb7941c,0x2cb78308,iVar8);
        return (undefined4 *)0x0;
      }
      uVar7 = 2;
      *puStack_30 = param_2;
      puStack_30[1] = iVar5;
LAB_0c3aa3b0:
      if (pcRam2010b2fc == (char *)0x0) {
        return puStack_30;
      }
    }
    else {
      if (uVar7 < 3) {
        uVar7 = uVar7 + 1;
        goto LAB_0c3aa3b0;
      }
      iVar5 = FUN_0c3aa23c(param_1,puStack_30,pcVar2,uStack_34 & 0xff);
      if (iVar5 == 0) {
        uStack_34 = uStack_34 + 1;
      }
      if ((uint)puStack_30[1] <= uStack_34) {
        return puStack_30;
      }
      uVar7 = uVar7 + 1;
      if (uVar7 != 0) goto LAB_0c3aa3b0;
      uRam2010b300 = 0;
      pcRam2010b2fc = param_2;
    }
    cVar1 = *pcRam2010b2fc;
    pcVar2 = pcRam2010b2fc;
    while( true ) {
      if (cVar1 == '\0') {
        pcRam2010b2fc = pcVar2;
        return puStack_30;
      }
      pcRam2010b2fc = pcVar2;
      pcRam2010b2fc = (char *)FUN_0c13083c(pcVar2,0x2cb66f84);
      uVar6 = uRam2010b300 + 1;
      uRam2010b300 = uVar6;
      if (pcRam2010b2fc == (undefined1 *)0x0) break;
      pcVar3 = pcRam2010b2fc + 2;
      *pcRam2010b2fc = 0;
      if (uVar7 <= uVar6) goto LAB_0c3aa3a2;
      if (param_3 <= (int)pcVar3 - (int)param_2) {
        pcRam2010b2fc = pcVar3;
        return puStack_30;
      }
      cVar1 = *pcVar3;
      pcVar2 = pcVar3;
    }
    pcVar3 = (char *)0x0;
    if (uVar6 < uVar7) {
      return puStack_30;
    }
  } while( true );
}



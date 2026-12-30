// FUN_0c108354 @ 0xc108354  (thumb)

undefined4 FUN_0c108354(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  char *apcStack_2c [2];
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2671c,0x6f0,0);
  }
  else {
    apcStack_2c[0] = (char *)0x0;
    iVar1 = FUN_0c130c48(param_1,0x2cb49cb0,4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1496bc();
      apcStack_2c[0] = (char *)(param_1 + 4);
    }
    else {
      iVar1 = FUN_0c12c2f0(param_1,apcStack_2c,10);
      if (apcStack_2c[0] == (char *)0x0) goto LAB_0c10847a;
    }
    if ((*apcStack_2c[0] == '\0') || (*apcStack_2c[0] == '/')) {
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb26764,0x2ccbf8ec,iVar1);
        return 0xfffffffe;
      }
      iVar2 = FUN_0c145910(iVar1);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb26780,0x2ccbf8ec,iVar1);
        return 0xfffffffe;
      }
      iVar2 = screen_init(0x1c);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb267a0,0x2ccbf8ec);
        return 0xfffffff4;
      }
      if ((*apcStack_2c[0] == '\0') || ((*apcStack_2c[0] == '/' && (apcStack_2c[0][1] == '\0')))) {
        uVar4 = 1;
        uVar6 = 7;
        iVar5 = 0x2ccbf9f0;
LAB_0c1083c4:
        *(undefined2 *)(iVar2 + 0xc) = uVar6;
        *(int *)(iVar2 + 0x14) = iVar5;
        *(int *)(iVar2 + 0x18) = iVar1;
        *(undefined1 *)(iVar2 + 8) = uVar4;
        *param_2 = iVar2;
        return 0;
      }
      pcVar11 = apcStack_2c[0] + 1;
      iVar7 = 6;
      uVar8 = 0x2cb5f484;
      piVar9 = (int *)0x2ccbf950;
      apcStack_2c[0] = pcVar11;
      while( true ) {
        piVar10 = piVar9 + 1;
        iVar5 = *piVar9;
        iVar3 = FUN_0c130c48(uVar8,pcVar11,iVar7);
        if (iVar3 == 0) break;
LAB_0c108400:
        if (piVar10 == (int *)0x2ccbf978) goto LAB_0c108456;
        uVar8 = *(undefined4 *)*piVar10;
        iVar7 = func_0x0c4c85b0(uVar8);
        piVar9 = piVar10;
      }
      if (pcVar11[iVar7] == '\0') {
        if (iVar5 == 0) {
LAB_0c108456:
          FUN_0c130d20(3,0x2cb26744,0x2ccbf8ec,param_1);
          aod_alarm_cb(iVar2);
          return 0xfffffffe;
        }
        if (*(char *)(iVar5 + 9) != '\x04') {
          FUN_0c130d20(3,0x2cb267d8,0x2ccbf8ec,param_1);
          aod_alarm_cb(iVar2);
          return 0xffffffec;
        }
      }
      else if (((pcVar11[iVar7] != '/') || (pcVar11[iVar7 + 1] != '\0')) ||
              (*(char *)(iVar5 + 9) != '\x04')) goto LAB_0c108400;
      uVar4 = 2;
      uVar6 = 3;
      goto LAB_0c1083c4;
    }
  }
LAB_0c10847a:
  FUN_0c130d20(3,0x2cb26744,0x2ccbf8ec,param_1);
  return 0xfffffffe;
}



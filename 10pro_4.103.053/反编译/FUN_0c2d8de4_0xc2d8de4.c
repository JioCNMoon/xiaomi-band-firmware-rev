// FUN_0c2d8de4 @ 0xc2d8de4  (thumb)

undefined4 FUN_0c2d8de4(undefined4 *param_1,char *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *apcStack_4c [2];
  undefined1 auStack_44 [16];
  char acStack_34 [20];
  
  uVar7 = 0;
  *param_1 = 0;
  apcStack_4c[0] = param_2;
  FUN_0c29e2c0(auStack_44,0x2800);
  pcVar9 = (char *)0x2ccef414;
  do {
    pcVar10 = apcStack_4c[0];
    if (*apcStack_4c[0] == '\0') {
      iVar5 = FUN_0c29e350(auStack_44,0x2ccef414);
      if (iVar5 != 0) {
        return 0x1b;
      }
      uVar4 = FUN_0c29e4d4(auStack_44);
      *param_1 = uVar4;
      return 0;
    }
    pcVar8 = apcStack_4c[0] + 1;
    if ((((*apcStack_4c[0] == '#') && ((byte)apcStack_4c[0][1] - 0x30 < 10)) &&
        (uVar3 = FUN_0ca48634(pcVar8,apcStack_4c,10), uVar3 != 0)) &&
       (uVar3 < *(uint *)(param_3 + 0x12c0))) {
      uVar6 = 0;
      iVar5 = param_3;
      do {
        piVar1 = (int *)(iVar5 + 4);
        iVar5 = iVar5 + 0x30;
        if (*piVar1 == uVar3 - 1) {
          cVar2 = *(char *)(param_3 + uVar6 * 0x30);
          iVar5 = param_3 + uVar6 * 0x30;
          if (cVar2 == '\x02') {
            acStack_34[0] = *(char *)(iVar5 + 10);
            uVar7 = 1;
            pcVar10 = acStack_34;
            acStack_34[1] = 0;
          }
          else if (cVar2 == '\x03') {
            uVar7 = FUN_0c2b0b2c(acStack_34,0x12,0x2cbf420c,*(undefined4 *)(iVar5 + 0x18),
                                 *(undefined8 *)(iVar5 + 0x20));
            if (0x11 < uVar7) {
              FUN_0c29e2d8(auStack_44);
              return 3;
            }
            pcVar10 = acStack_34;
          }
          else {
            if (cVar2 != '\x01') {
              uVar4 = FUN_0ca47eb0(2);
              FUN_0c2b221c(uVar4,0x2cbf41e0,*(undefined1 *)(param_3 + uVar6 * 0x30));
              FUN_0c29e2d8(auStack_44);
              return 2;
            }
            pcVar10 = pcVar9;
            if (*(int *)(iVar5 + 8) != 0) {
              pcVar10 = *(char **)(*(int *)(iVar5 + 8) + *(int *)(iVar5 + 0x18) * 4);
              uVar7 = func_0x0c5975d8(pcVar10);
            }
          }
          goto LAB_0c2d8e10;
        }
        uVar6 = uVar6 + 1;
      } while (*(uint *)(param_3 + 0x12c0) != uVar6);
    }
    uVar7 = 1;
    apcStack_4c[0] = pcVar8;
LAB_0c2d8e10:
    iVar5 = FUN_0c29e350(auStack_44,pcVar10,uVar7);
    pcVar9 = pcVar10;
    if (iVar5 != 0) {
      return 0x1b;
    }
  } while( true );
}



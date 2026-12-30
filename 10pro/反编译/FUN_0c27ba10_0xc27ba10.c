// FUN_0c27ba10 @ 0xc27ba10  (thumb)

undefined4 FUN_0c27ba10(undefined4 *param_1,char *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *apcStack_4c [2];
  undefined1 auStack_44 [16];
  char acStack_34 [20];
  
  uVar6 = 0;
  *param_1 = 0;
  apcStack_4c[0] = param_2;
  FUN_0c240c3c(auStack_44,0x2800);
  pcVar8 = (char *)0x2cb31d9c;
  do {
    pcVar9 = apcStack_4c[0];
    if (*apcStack_4c[0] == '\0') {
      iVar4 = FUN_0c240ccc(auStack_44,0x2cb31d9c);
      if (iVar4 != 0) {
        return 0x1b;
      }
      uVar6 = FUN_0c240e68(auStack_44);
      *param_1 = uVar6;
      return 0;
    }
    pcVar7 = apcStack_4c[0] + 1;
    if ((((*apcStack_4c[0] == '#') && ((byte)apcStack_4c[0][1] - 0x30 < 10)) &&
        (uVar3 = FUN_0c12c2f0(pcVar7,apcStack_4c,10), uVar3 != 0)) &&
       (uVar3 < *(uint *)(param_3 + 0x12c0))) {
      uVar5 = 0;
      iVar4 = param_3;
      do {
        piVar1 = (int *)(iVar4 + 4);
        iVar4 = iVar4 + 0x30;
        if (*piVar1 == uVar3 - 1) {
          cVar2 = *(char *)(param_3 + uVar5 * 0x30);
          iVar4 = param_3 + uVar5 * 0x30;
          if (cVar2 == '\x02') {
            acStack_34[0] = *(char *)(iVar4 + 10);
            uVar6 = 1;
            pcVar9 = acStack_34;
            acStack_34[1] = 0;
          }
          else if (cVar2 == '\x03') {
            wakeup_next_send(acStack_34,0x12,0x2cb4cb40,*(undefined4 *)(iVar4 + 0x18),
                             *(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
            uVar6 = func_0x0c4c85b0(acStack_34);
            pcVar9 = acStack_34;
          }
          else {
            if (cVar2 != '\x01') {
              FUN_0c254ea8(uRam20103a50,0x2cb4cb14);
              FUN_0c240c54(auStack_44);
              return 2;
            }
            pcVar9 = pcVar8;
            if (*(int *)(iVar4 + 8) != 0) {
              pcVar9 = *(char **)(*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0x18) * 4);
              uVar6 = func_0x0c4c85b0(pcVar9);
            }
          }
          goto LAB_0c27ba3c;
        }
        uVar5 = uVar5 + 1;
      } while (*(uint *)(param_3 + 0x12c0) != uVar5);
    }
    uVar6 = 1;
    apcStack_4c[0] = pcVar7;
LAB_0c27ba3c:
    iVar4 = FUN_0c240ccc(auStack_44,pcVar9,uVar6);
    pcVar8 = pcVar9;
    if (iVar4 != 0) {
      return 0x1b;
    }
  } while( true );
}



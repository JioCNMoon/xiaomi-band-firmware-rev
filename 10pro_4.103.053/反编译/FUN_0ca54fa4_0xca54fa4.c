// FUN_0ca54fa4 @ 0xca54fa4  (thumb)

undefined4 FUN_0ca54fa4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar9;
  
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((char)param_1[0x16] == '\0') {
    pcVar4 = (code *)param_1[9];
    if (((pcVar4 == (code *)0x0) && (param_1[10] == 0)) && (param_1[0xb] == 0)) {
      pcVar4 = (code *)0xca54f95;
      param_1[9] = 0xca54f95;
      param_1[10] = 0xca54f85;
      param_1[0xb] = 0xca54f75;
    }
    uVar2 = param_1[1];
    uVar7 = param_1[2] + 7U & 0xfffffff8;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x11] = 0;
    if (uVar7 + 4 <= uVar2) {
      uVar12 = uVar2 - 4;
      uVar10 = uVar12 / uVar7;
      iVar11 = uVar10 * uVar7;
      if ((*param_1 == 0) && (pcVar4 != (code *)0x0)) {
        iVar5 = (*pcVar4)(param_1);
        if (iVar5 == 0) {
LAB_0ca550ec:
          uVar9 = 0xfffffff4;
          goto LAB_0ca55040;
        }
        iVar3 = uVar10 - 1;
        if (uVar7 <= uVar12) {
          puVar6 = (undefined4 *)((iVar11 - uVar7) + iVar5);
          do {
            while( true ) {
              *puVar6 = 0;
              iVar3 = iVar3 + -1;
              if (param_1[0xc] == 0) break;
              *(undefined4 **)param_1[0xd] = puVar6;
              param_1[0xd] = (int)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 - uVar7);
              if (iVar3 == -1) goto LAB_0ca550a4;
            }
            param_1[0xc] = (int)puVar6;
            param_1[0xd] = (int)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 - uVar7);
          } while (iVar3 != -1);
        }
LAB_0ca550a4:
        param_1[0x10] = uVar10;
        *(undefined4 *)(iVar5 + iVar11) = 0;
        iVar5 = iVar5 + iVar11;
        if (param_1[0xe] == 0) {
          param_1[0xe] = iVar5;
          param_1[0xf] = iVar5;
        }
        else {
          *(int *)param_1[0xf] = iVar5;
          param_1[0xf] = iVar5;
        }
      }
      else {
        if (uVar2 < iVar11 + 4U) {
          FUN_0ca3dfe4(0x2ccfd914,0x219,0,0,param_4);
          goto LAB_0ca550ec;
        }
        iVar5 = uVar10 - 1;
        if (uVar7 <= uVar12) {
          puVar6 = (undefined4 *)(*param_1 + (iVar11 - uVar7));
          do {
            while( true ) {
              *puVar6 = 0;
              iVar5 = iVar5 + -1;
              if (param_1[0xc] == 0) break;
              *(undefined4 **)param_1[0xd] = puVar6;
              param_1[0xd] = (int)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 - uVar7);
              if (iVar5 == -1) goto LAB_0ca55022;
            }
            param_1[0xc] = (int)puVar6;
            param_1[0xd] = (int)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 - uVar7);
          } while (iVar5 != -1);
        }
LAB_0ca55022:
        param_1[0x10] = uVar10;
      }
    }
    if (((char)param_1[6] != '\0') && (param_1[3] == 0)) {
      FUN_0ca46190(param_1 + 0x12,0);
    }
    FUN_0ca56560(param_1 + 0x17,param_1[8]);
    *(undefined1 *)(param_1 + 0x16) = 1;
  }
  uVar9 = 0;
LAB_0ca55040:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return uVar9;
}



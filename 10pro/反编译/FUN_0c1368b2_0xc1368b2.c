// FUN_0c1368b2 @ 0xc1368b2  (thumb)

undefined4 FUN_0c1368b2(uint *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar5 = *param_1;
  param_1[10] = param_3;
  param_1[0xb] = param_3;
  param_1[0xc] = param_3;
  param_1[0xd] = param_3;
  param_1[0xe] = param_3;
  param_1[0xf] = param_3;
  param_1[0x10] = param_3;
  if (param_1[2] < uVar5) {
    param_1[9] = param_3;
LAB_0c13699c:
    uVar2 = param_1[1];
    if (uVar2 < uVar5 + 4) {
      cVar1 = (char)param_1[4];
      *(undefined1 *)(param_1 + 0x11) = 0;
      goto joined_r0x0c1369e0;
    }
LAB_0c136928:
    uVar6 = (uVar2 - 4) / uVar5;
    iVar8 = uVar6 * uVar5;
    iVar7 = (*(code *)param_1[6])(param_1,iVar8 + 4);
    if (iVar7 == 0) {
      if (param_1[9] != 0) {
        (*(code *)param_1[7])(param_1);
      }
      return 0xfffffff4;
    }
    iVar4 = uVar6 - 1;
    if (uVar5 <= uVar2 - 4) {
      puVar3 = (undefined4 *)((iVar8 - uVar5) + iVar7);
      do {
        while (*puVar3 = 0, param_1[10] != 0) {
          iVar4 = iVar4 + -1;
          *(undefined4 **)param_1[0xb] = puVar3;
          param_1[0xb] = (uint)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 - uVar5);
          if (iVar4 == -1) goto LAB_0c13696c;
        }
        iVar4 = iVar4 + -1;
        param_1[10] = (uint)puVar3;
        param_1[0xb] = (uint)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 - uVar5);
      } while (iVar4 != -1);
    }
LAB_0c13696c:
    *(undefined4 *)(iVar7 + iVar8) = 0;
    uVar5 = iVar7 + iVar8;
    if (param_1[0xe] == 0) {
      param_1[0xe] = uVar5;
      param_1[0xf] = uVar5;
      cVar1 = (char)param_1[4];
      *(undefined1 *)(param_1 + 0x11) = 0;
      goto joined_r0x0c1369e0;
    }
    *(uint *)param_1[0xf] = uVar5;
    param_1[0xf] = uVar5;
  }
  else {
    uVar6 = param_1[2] / uVar5;
    iVar7 = uVar6 * uVar5;
    uVar2 = (*(code *)param_1[6])(param_1,iVar7);
    param_1[9] = uVar2;
    if (uVar2 == 0) {
      return 0xfffffff4;
    }
    puVar3 = (undefined4 *)(uVar2 + (iVar7 - uVar5));
    iVar7 = uVar6 - 1;
    do {
      *puVar3 = 0;
      uVar2 = param_1[0xc];
      while (uVar2 != 0) {
        iVar7 = iVar7 + -1;
        *(undefined4 **)param_1[0xd] = puVar3;
        param_1[0xd] = (uint)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 - uVar5);
        if (iVar7 == -1) goto LAB_0c13699c;
        *puVar3 = 0;
        uVar2 = param_1[0xc];
      }
      iVar7 = iVar7 + -1;
      param_1[0xc] = (uint)puVar3;
      param_1[0xd] = (uint)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 - uVar5);
    } while (iVar7 != -1);
    uVar2 = param_1[1];
    if (uVar5 + 4 <= uVar2) goto LAB_0c136928;
  }
  cVar1 = (char)param_1[4];
  *(undefined1 *)(param_1 + 0x11) = 0;
joined_r0x0c1369e0:
  if ((cVar1 != '\0') && (param_1[3] == 0)) {
    FUN_0c12a25c(param_1 + 0x12,0);
  }
  FUN_0c1377e8(param_1 + 0x15,param_2);
  return 0;
}



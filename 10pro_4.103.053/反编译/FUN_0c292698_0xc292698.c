// FUN_0c292698 @ 0xc292698  (thumb)

int FUN_0c292698(undefined4 *param_1,code *param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = 0;
  do {
    *param_4 = 'Q';
    puVar6 = (undefined4 *)param_1[1];
    if (puVar6 == (undefined4 *)0x0) {
LAB_0c2926be:
      puVar6 = (undefined4 *)param_1[2];
      if (puVar6 != (undefined4 *)0x0) {
        param_1[2] = *puVar6;
        puVar6[2] = 0;
        puVar6[3] = 0;
        *puVar6 = 0;
        goto LAB_0c2926d0;
      }
      if (((uint)param_1[4] < (uint)param_1[5]) || ((int)(param_1[7] << 0x1f) < 0)) {
        puVar4 = (undefined4 *)param_1[3];
        if (puVar4 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)(*pcRam200d3008)(1,param_1[6] + 0x14);
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[1] = param_1[6];
            param_1[4] = param_1[4] + 1;
            goto LAB_0c2926d0;
          }
LAB_0c2927c0:
          if ((uint)param_1[4] < (uint)param_1[5]) {
            *param_4 = '\x1b';
            return -1;
          }
        }
        else {
          puVar6 = (undefined4 *)*puVar4;
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)(*pcRam200d3008)(1,puVar4[1] + 0x14);
            if (puVar6 == (undefined4 *)0x0) goto LAB_0c2927c0;
            puVar6[1] = puVar4[1];
            param_1[4] = param_1[4] + 1;
LAB_0c2926d0:
            puVar4 = (undefined4 *)param_1[1];
          }
          else {
            uVar1 = *puVar6;
            puVar4[2] = puVar4[2] + -1;
            *puVar4 = uVar1;
            puVar6[2] = 0;
            puVar6[3] = 0;
            *puVar6 = 0;
            param_1[4] = param_1[4] + 1;
            puVar4 = (undefined4 *)param_1[1];
          }
          if (puVar4 == (undefined4 *)0x0) {
            *param_1 = puVar6;
            param_1[1] = puVar6;
            iVar5 = puVar6[3];
            iVar2 = puVar6[1] - iVar5;
          }
          else {
            *puVar4 = puVar6;
            param_1[1] = puVar6;
            iVar5 = puVar6[3];
            iVar2 = puVar6[1] - iVar5;
          }
          iVar5 = iVar5 + 0x10 + (int)puVar6;
          if (iVar2 != 0) goto LAB_0c2926e8;
        }
      }
      *param_4 = 'Q';
      if (iVar7 == 0) {
        return -1;
      }
LAB_0c292772:
      *param_4 = '\0';
      return iVar7;
    }
    uVar3 = puVar6[3];
    if ((uint)puVar6[1] <= uVar3) goto LAB_0c2926be;
    iVar5 = uVar3 + 0x10 + (int)puVar6;
    iVar2 = puVar6[1] - uVar3;
LAB_0c2926e8:
    iVar2 = (*param_2)(param_3,iVar5,iVar2,param_4);
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        *param_4 = '\0';
        return iVar7;
      }
      if (iVar7 == 0) {
        return -1;
      }
      if (*param_4 != 'Q') {
        return -1;
      }
      goto LAB_0c292772;
    }
    iVar7 = iVar7 + iVar2;
    puVar6[3] = puVar6[3] + iVar2;
    iVar2 = param_1[1];
    if ((iVar2 != 0) && (*(uint *)(iVar2 + 0xc) < *(uint *)(iVar2 + 4))) {
      return iVar7;
    }
  } while( true );
}



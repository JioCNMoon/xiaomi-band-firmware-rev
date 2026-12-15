// FUN_0c2d8c38 @ 0xc2d8c38  (thumb)

undefined4 FUN_0c2d8c38(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  iVar10 = *(int *)(param_2 + 0x12c4);
  pcVar7 = *(char **)(param_2 + 0x12c8);
  *param_1 = 0;
  if (param_2[0x12cc] == '\0') {
    iVar3 = *(int *)(param_2 + 0x12c0);
    param_2[0x12cc] = '\x01';
LAB_0c2d8c94:
    if (iVar3 != 0) {
      uVar9 = 0;
      uVar11 = iVar10 + 1;
      pcVar6 = param_2;
      do {
        while (cVar1 = *pcVar6, cVar1 != '\x02') {
          if (cVar1 == '\x03') {
            uVar4 = FUN_0c2b0b2c(pcVar7,uVar11,0x2cbf420c,*(undefined4 *)(pcVar6 + 0x18),
                                 *(undefined8 *)(pcVar6 + 0x20));
          }
          else {
            if (cVar1 != '\x01') {
LAB_0c2d8c7a:
              FUN_0c2b21e8(0x2cbf41e0);
              return 2;
            }
            if (*(int *)(pcVar6 + 8) == 0) goto LAB_0c2d8cd2;
            uVar4 = FUN_0c2b0b2c(pcVar7,uVar11,0x2cbe8de4,
                                 *(undefined4 *)(*(int *)(pcVar6 + 8) + *(int *)(pcVar6 + 0x18) * 4)
                                );
          }
          if (uVar11 <= uVar4) {
            return 3;
          }
          pcVar7 = pcVar7 + uVar4;
          uVar11 = uVar11 - uVar4;
LAB_0c2d8cd2:
          uVar9 = uVar9 + 1;
          pcVar6 = pcVar6 + 0x30;
          if (*(uint *)(param_2 + 0x12c0) <= uVar9) goto LAB_0c2d8ce2;
        }
        if (uVar11 == 0) goto LAB_0c2d8cd2;
        uVar9 = uVar9 + 1;
        *pcVar7 = pcVar6[10];
        pcVar7[1] = '\0';
        uVar11 = uVar11 - 1;
        pcVar6 = pcVar6 + 0x30;
        pcVar7 = pcVar7 + 1;
      } while (uVar9 < *(uint *)(param_2 + 0x12c0));
    }
LAB_0c2d8ce2:
    iVar10 = FUN_0ca4e878(*(undefined4 *)(param_2 + 0x12c8));
    *param_1 = iVar10;
    if (iVar10 == 0) {
      return 0x1b;
    }
  }
  else {
    iVar3 = *(int *)(param_2 + 0x12c0);
    pcVar6 = param_2 + iVar3 * 0x30;
    for (iVar12 = 0; iVar3 != iVar12; iVar12 = iVar12 + 1) {
      cVar1 = pcVar6[-0x30];
      if (cVar1 == '\x02') {
        bVar2 = pcVar6[-0x26];
        pcVar6[-0x26] = (char)(*(int *)(pcVar6 + -0x24) + (uint)bVar2);
        if ((*(int *)(pcVar6 + -0x24) + (uint)bVar2 & 0xff) <= (uint)(byte)pcVar6[-0x27])
        goto LAB_0c2d8c94;
        pcVar6[-0x26] = pcVar6[-0x28];
      }
      else if (cVar1 == '\x03') {
        uVar9 = *(uint *)(pcVar6 + -0x10);
        uVar11 = uVar9 + *(uint *)(pcVar6 + -8);
        *(uint *)(pcVar6 + -0x10) = uVar11;
        iVar8 = *(int *)(pcVar6 + -0xc) +
                *(int *)(pcVar6 + -4) + (uint)CARRY4(uVar9,*(uint *)(pcVar6 + -8));
        *(int *)(pcVar6 + -0xc) = iVar8;
        iVar5 = *(int *)(pcVar6 + -0x1c);
        if ((int)((iVar5 - iVar8) - (uint)(*(uint *)(pcVar6 + -0x20) < uVar11)) < 0 ==
            (SBORROW4(iVar5,iVar8) !=
            SBORROW4(iVar5 - iVar8,(uint)(*(uint *)(pcVar6 + -0x20) < uVar11)))) goto LAB_0c2d8c94;
        *(undefined4 *)(pcVar6 + -0x10) = *(undefined4 *)(pcVar6 + -0x28);
        *(undefined4 *)(pcVar6 + -0xc) = *(undefined4 *)(pcVar6 + -0x24);
      }
      else {
        if (cVar1 != '\x01') goto LAB_0c2d8c7a;
        if (*(int *)(pcVar6 + -0x28) == 0) goto LAB_0c2d8c94;
        iVar5 = *(int *)(pcVar6 + -0x18) + 1;
        *(int *)(pcVar6 + -0x18) = iVar5;
        if (iVar5 >> 0x1f != *(int *)(pcVar6 + -0x1c) || iVar5 != *(int *)(pcVar6 + -0x20))
        goto LAB_0c2d8c94;
        pcVar6[-0xffffffff00000018] = '\0';
        pcVar6[-0xffffffff00000017] = '\0';
        pcVar6[-0xffffffff00000016] = '\0';
        pcVar6[-0xffffffff00000015] = '\0';
      }
      pcVar6 = pcVar6 + -0x30;
    }
  }
  return 0;
}



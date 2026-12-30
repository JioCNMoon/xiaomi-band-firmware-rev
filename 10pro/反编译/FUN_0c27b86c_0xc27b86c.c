// FUN_0c27b86c @ 0xc27b86c  (thumb)

undefined4 FUN_0c27b86c(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = *(int *)(param_2 + 0x12c4);
  pcVar8 = *(char **)(param_2 + 0x12c8);
  *param_1 = 0;
  if (param_2[0x12cc] == '\0') {
    iVar3 = *(int *)(param_2 + 0x12c0);
    param_2[0x12cc] = '\x01';
LAB_0c27b8c8:
    if (iVar3 != 0) {
      uVar10 = 0;
      iVar11 = iVar11 + 1;
      pcVar5 = param_2;
      do {
        cVar1 = *pcVar5;
        pcVar6 = pcVar8;
        if (cVar1 == '\x02') {
          if (iVar11 != 0) {
            iVar11 = iVar11 + -1;
            pcVar6 = pcVar8 + 1;
            *pcVar8 = pcVar5[10];
            pcVar8[1] = '\0';
          }
        }
        else if (cVar1 == '\x03') {
          wakeup_next_send(pcVar8,iVar11,0x2cb4cb40,*(undefined4 *)(pcVar5 + 0x18),
                           *(undefined8 *)(pcVar5 + 0x20));
          iVar3 = func_0x0c4c85b0(pcVar8);
          iVar11 = iVar11 - iVar3;
          pcVar6 = pcVar8 + iVar3;
        }
        else {
          if (cVar1 != '\x01') {
LAB_0c27b8ae:
            FUN_0c254e74(0x2cb4cb14);
            return 2;
          }
          if (*(int *)(pcVar5 + 8) != 0) {
            wakeup_next_send(pcVar8,iVar11,0x2cb417c4,
                             *(undefined4 *)(*(int *)(pcVar5 + 8) + *(int *)(pcVar5 + 0x18) * 4));
            iVar3 = func_0x0c4c85b0(pcVar8);
            iVar11 = iVar11 - iVar3;
            pcVar6 = pcVar8 + iVar3;
          }
        }
        uVar10 = uVar10 + 1;
        pcVar5 = pcVar5 + 0x30;
        pcVar8 = pcVar6;
      } while (uVar10 < *(uint *)(param_2 + 0x12c0));
    }
    iVar11 = FUN_0c1306b4(*(undefined4 *)(param_2 + 0x12c8));
    *param_1 = iVar11;
    if (iVar11 == 0) {
      return 0x1b;
    }
  }
  else {
    iVar3 = *(int *)(param_2 + 0x12c0);
    pcVar5 = param_2 + iVar3 * 0x30;
    for (iVar12 = 0; iVar3 != iVar12; iVar12 = iVar12 + 1) {
      cVar1 = pcVar5[-0x30];
      if (cVar1 == '\x02') {
        bVar2 = pcVar5[-0x26];
        pcVar5[-0x26] = (char)(*(int *)(pcVar5 + -0x24) + (uint)bVar2);
        if ((*(int *)(pcVar5 + -0x24) + (uint)bVar2 & 0xff) <= (uint)(byte)pcVar5[-0x27])
        goto LAB_0c27b8c8;
        pcVar5[-0x26] = pcVar5[-0x28];
      }
      else if (cVar1 == '\x03') {
        uVar10 = *(uint *)(pcVar5 + -0x10);
        uVar7 = uVar10 + *(uint *)(pcVar5 + -8);
        *(uint *)(pcVar5 + -0x10) = uVar7;
        iVar9 = *(int *)(pcVar5 + -0xc) +
                *(int *)(pcVar5 + -4) + (uint)CARRY4(uVar10,*(uint *)(pcVar5 + -8));
        *(int *)(pcVar5 + -0xc) = iVar9;
        iVar4 = *(int *)(pcVar5 + -0x1c);
        if ((int)((iVar4 - iVar9) - (uint)(*(uint *)(pcVar5 + -0x20) < uVar7)) < 0 ==
            (SBORROW4(iVar4,iVar9) !=
            SBORROW4(iVar4 - iVar9,(uint)(*(uint *)(pcVar5 + -0x20) < uVar7)))) goto LAB_0c27b8c8;
        *(undefined4 *)(pcVar5 + -0x10) = *(undefined4 *)(pcVar5 + -0x28);
        *(undefined4 *)(pcVar5 + -0xc) = *(undefined4 *)(pcVar5 + -0x24);
      }
      else {
        if (cVar1 != '\x01') goto LAB_0c27b8ae;
        if (*(int *)(pcVar5 + -0x28) == 0) goto LAB_0c27b8c8;
        iVar4 = *(int *)(pcVar5 + -0x18) + 1;
        *(int *)(pcVar5 + -0x18) = iVar4;
        if (iVar4 >> 0x1f != *(int *)(pcVar5 + -0x1c) || iVar4 != *(int *)(pcVar5 + -0x20))
        goto LAB_0c27b8c8;
        pcVar5[-0xffffffff00000018] = '\0';
        pcVar5[-0xffffffff00000017] = '\0';
        pcVar5[-0xffffffff00000016] = '\0';
        pcVar5[-0xffffffff00000015] = '\0';
      }
      pcVar5 = pcVar5 + -0x30;
    }
  }
  return 0;
}



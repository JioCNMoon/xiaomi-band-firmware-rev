// battery_screen_timeout @ 0xc142e90  (thumb)

undefined4 battery_screen_timeout(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  
  iVar6 = *(int *)(param_2 + 0xaf4);
  pcVar9 = *(char **)(param_2 + 0xaf8);
  *param_1 = 0;
  if (param_2[0xafc] == '\0') {
    param_2[0xafc] = '\x01';
LAB_0c142ed6:
    iVar6 = iVar6 + 1;
    pcVar7 = param_2;
    for (uVar10 = 0; uVar10 < *(uint *)(param_2 + 0xaf0); uVar10 = uVar10 + 1) {
      cVar1 = *pcVar7;
      pcVar8 = pcVar9;
      if (cVar1 == '\x02') {
        if (iVar6 != 0) {
          iVar6 = iVar6 + -1;
          pcVar8 = pcVar9 + 1;
          *pcVar9 = pcVar7[10];
          pcVar9[1] = '\0';
        }
      }
      else {
        if (cVar1 == '\x03') {
          FUN_0c13665c(pcVar9,iVar6,0x2c65948e,*(undefined4 *)(pcVar7 + 0x10),
                       *(undefined4 *)(pcVar7 + 0x14));
        }
        else {
          if (cVar1 != '\x01') {
LAB_0c142fd6:
            estimate_content_label(0x2c659463);
            return 2;
          }
          if (*(int *)(pcVar7 + 8) == 0) goto LAB_0c142fbc;
          FUN_0c13665c(pcVar9,iVar6,0x2c64bb12,
                       *(undefined4 *)(*(int *)(pcVar7 + 8) + *(int *)(pcVar7 + 0x10) * 4));
        }
        iVar3 = func_0x0c434888(pcVar9);
        iVar6 = iVar6 - iVar3;
        pcVar8 = pcVar9 + iVar3;
      }
LAB_0c142fbc:
      pcVar7 = pcVar7 + 0x1c;
      pcVar9 = pcVar8;
    }
    iVar6 = func_0x0c06756c(*(undefined4 *)(param_2 + 0xaf8));
    *param_1 = iVar6;
    if (iVar6 == 0) {
      return 0x1b;
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 0xaf0);
    pcVar7 = param_2 + iVar4 * 0x1c;
    for (iVar3 = 1; iVar4 + 1 != iVar3; iVar3 = iVar3 + 1) {
      cVar1 = pcVar7[-0x1c];
      if (cVar1 == '\x02') {
        bVar2 = pcVar7[-0x12];
        pcVar7[-0x12] = (char)(*(int *)(pcVar7 + -0x10) + (uint)bVar2);
        if ((*(int *)(pcVar7 + -0x10) + (uint)bVar2 & 0xff) <= (uint)(byte)pcVar7[-0x13])
        goto LAB_0c142ed6;
        pcVar7[-0x12] = pcVar7[-0x14];
      }
      else if (cVar1 == '\x03') {
        iVar5 = *(int *)(pcVar7 + -8);
        *(int *)(pcVar7 + -8) = iVar5 + *(int *)(pcVar7 + -4);
        if ((uint)(iVar5 + *(int *)(pcVar7 + -4)) <= *(uint *)(pcVar7 + -0x10)) goto LAB_0c142ed6;
        *(undefined4 *)(pcVar7 + -8) = *(undefined4 *)(pcVar7 + -0x14);
      }
      else {
        if (cVar1 != '\x01') goto LAB_0c142fd6;
        if ((*(int *)(pcVar7 + -0x14) == 0) ||
           (iVar5 = *(int *)(pcVar7 + -0xc), *(int *)(pcVar7 + -0xc) = iVar5 + 1,
           iVar5 + 1 != *(int *)(pcVar7 + -0x10))) goto LAB_0c142ed6;
        pcVar7[-0xffffffff0000000c] = '\0';
        pcVar7[-0xffffffff0000000b] = '\0';
        pcVar7[-0xffffffff0000000a] = '\0';
        pcVar7[-0xffffffff00000009] = '\0';
      }
      pcVar7 = pcVar7 + -0x1c;
    }
  }
  return 0;
}



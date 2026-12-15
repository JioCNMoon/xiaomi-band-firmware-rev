// FUN_0c2e2108 @ 0xc2e2108  (thumb)

undefined4 FUN_0c2e2108(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  
  pcVar6 = (char *)*param_1;
  if (param_2 <= pcVar6) {
    uVar3 = 3;
LAB_0c2e2162:
    *param_1 = pcVar6;
    return uVar3;
  }
  cVar4 = *pcVar6;
  iVar2 = 0;
  pcVar1 = pcVar6 + 1;
  pcVar7 = pcVar6;
  if (cVar4 == '\\') goto LAB_0c2e213a;
LAB_0c2e2122:
  pcVar6 = pcVar1;
  if (cVar4 == '(') {
    iVar2 = iVar2 + 1;
  }
  else if ((cVar4 == ')') && (iVar2 = iVar2 + -1, iVar2 == 0)) {
    uVar3 = 0;
    goto LAB_0c2e2162;
  }
  while (pcVar6 < param_2) {
    do {
      do {
        do {
          while( true ) {
            cVar4 = *pcVar6;
            pcVar1 = pcVar6 + 1;
            pcVar7 = pcVar6;
            if (cVar4 != '\\') goto LAB_0c2e2122;
LAB_0c2e213a:
            pcVar6 = pcVar1;
            if (param_2 == pcVar6) goto LAB_0c2e2160;
            uVar8 = (uint)(byte)pcVar7[1];
            if (0x29 < uVar8) break;
            if (0x27 < uVar8) {
LAB_0c2e215a:
              pcVar6 = pcVar7 + 2;
            }
joined_r0x0c2e215e:
            if (param_2 <= pcVar6) goto LAB_0c2e2160;
          }
          uVar5 = uVar8 - 0x5c & 0xff;
          if (uVar5 < 0x19) {
            if ((int)((0x1440441U >> uVar5) << 0x1f) < 0) goto LAB_0c2e215a;
            goto joined_r0x0c2e215e;
          }
          if (param_2 <= pcVar6) goto LAB_0c2e2160;
        } while (7 < uVar8 - 0x30);
        pcVar6 = pcVar7 + 2;
        if (param_2 <= pcVar6) goto LAB_0c2e2160;
      } while (7 < (byte)pcVar7[2] - 0x30);
      pcVar6 = pcVar7 + 3;
      if (param_2 <= pcVar6) goto LAB_0c2e2160;
    } while (7 < (byte)pcVar7[3] - 0x30);
    pcVar6 = pcVar7 + 4;
  }
LAB_0c2e2160:
  uVar3 = 3;
  goto LAB_0c2e2162;
}



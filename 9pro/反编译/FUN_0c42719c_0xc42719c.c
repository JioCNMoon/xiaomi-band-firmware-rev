//  @ 0xc42719c  (thumb)

char * FUN_0c42719c(int param_1,char *param_2,char *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *extraout_r1;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)func_0x0c4916d8(4);
  *puVar1 = 0x2c76baec;
  puVar2 = (undefined4 *)func_0x0c4916d8(8);
  *puVar2 = 0x2c742654;
  puVar2[1] = puVar1;
  puVar1 = (undefined4 *)func_0x0c4916d8(0x10);
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = puVar2;
  *puVar1 = 0x2c743330;
  uStack_28 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = puVar2;
  uStack_24 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x20) = puVar1;
  func_0x0c46978e(&uStack_28);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(ushort *)(param_1 + 0xc) & 0x1f0;
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  if (uVar3 != 0x40) {
    if (0x40 < uVar3) goto LAB_0c427210;
    if (uVar3 == 0x10) {
      pcVar6 = (char *)func_0x0c3758c8(param_1,param_2,param_3);
      return pcVar6;
    }
    if (uVar3 != 0x20) {
      if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
        pcVar6 = (char *)func_0x0c376798(param_1,param_2,param_3);
        return pcVar6;
      }
      do {
        func_0x0c064b80();
        param_2 = extraout_r1;
LAB_0c427210:
        pcVar6 = param_2;
        if (uVar3 == 0x80) goto LAB_0c427238;
      } while (uVar3 != 0x100);
      do {
        pcVar4 = pcVar6;
        if (pcVar4 == param_3) break;
        pcVar6 = pcVar4 + 1;
      } while (*pcVar4 != '\n');
      if (param_2 == pcVar4) {
        func_0x0c3754b8(param_1);
      }
      else {
        func_0x0c375e9c(param_1,param_2,pcVar4);
      }
      if (param_3 == pcVar4) {
        return pcVar4;
      }
      pcVar6 = pcVar4 + 1;
      do {
        pcVar4 = pcVar6;
        if (param_3 == pcVar6) {
          return pcVar6;
        }
        do {
          pcVar5 = pcVar4 + 1;
          if (*pcVar4 == '\n') break;
          pcVar4 = pcVar5;
        } while (param_3 != pcVar5);
        uVar8 = *(undefined4 *)(param_1 + 0x24);
        if (pcVar4 == pcVar6) {
          func_0x0c3754b8(param_1);
        }
        else {
          func_0x0c375e9c(param_1,pcVar6,pcVar4);
        }
        func_0x0c3754e0(param_1,uVar7,uVar8);
        pcVar6 = pcVar4;
        if (param_3 != pcVar4) {
          pcVar6 = pcVar4 + 1;
        }
      } while( true );
    }
  }
  pcVar6 = (char *)func_0x0c375e9c(param_1,param_2,param_3);
  return pcVar6;
  while (pcVar6 = pcVar4 + 1, *pcVar4 != '\n') {
LAB_0c427238:
    pcVar4 = pcVar6;
    if (pcVar4 == param_3) break;
  }
  if (param_2 == pcVar4) {
    func_0x0c3754b8(param_1);
  }
  else {
    func_0x0c3758c8(param_1,param_2,pcVar4);
  }
  if (param_3 == pcVar4) {
    return pcVar4;
  }
  pcVar6 = pcVar4 + 1;
  do {
    pcVar4 = pcVar6;
    if (param_3 == pcVar6) {
      return pcVar6;
    }
    do {
      pcVar5 = pcVar4 + 1;
      if (*pcVar4 == '\n') break;
      pcVar4 = pcVar5;
    } while (param_3 != pcVar5);
    uVar8 = *(undefined4 *)(param_1 + 0x24);
    if (pcVar6 == pcVar4) {
      func_0x0c3754b8(param_1);
    }
    else {
      func_0x0c3758c8(param_1,pcVar6,pcVar4);
    }
    func_0x0c3754e0(param_1,uVar7,uVar8);
    pcVar6 = pcVar4;
    if (param_3 != pcVar4) {
      pcVar6 = pcVar4 + 1;
    }
  } while( true );
}



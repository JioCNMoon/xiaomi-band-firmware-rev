// FUN_0c2c8c40 @ 0xc2c8c40  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c8c40(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr4;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x2b0);
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      FUN_0c2c6f60(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x2b0) = iVar5 + -1;
    if (iVar5 + -1 == 1) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4ffb4);
      return;
    }
  }
  uVar6 = *(uint *)(param_1 + 0xa0);
  if (-1 < (int)(uVar6 << 0x1f)) {
    long_page(param_1,0x2cb4fd60);
    coprocessor_moveto(0xc,0,5,param_3,in_cr4,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar9 = (int)(uVar6 << 0x1d) < 0;
  iVar5 = *(int *)(param_1 + 0x2d0);
  if (bVar9) {
    uVar6 = uVar6 | 8;
  }
  if (bVar9) {
    *(uint *)(param_1 + 0xa0) = uVar6;
  }
  uVar6 = param_3 + 1;
  if (iVar5 == 0) {
LAB_0c2c8cfc:
    iVar5 = FUN_0c2be940(param_1,uVar6);
    if (iVar5 == 0) {
      FUN_0c2be33c(param_1,0x2cb4ffcc);
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4f760);
      return;
    }
    func_0x0c4c8980(iVar5,0,uVar6);
    *(int *)(param_1 + 0x2d0) = iVar5;
    *(uint *)(param_1 + 0x2d4) = uVar6;
  }
  else if (*(uint *)(param_1 + 0x2d4) < uVar6) {
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    FUN_0c2bea8c(param_1,iVar5);
    goto LAB_0c2c8cfc;
  }
  FUN_0c2c215c(param_1,iVar5,param_3);
  FUN_0c2bb694(param_1,iVar5,param_3);
  iVar2 = FUN_0c2c6ae0(param_1);
  if (iVar2 != 0) {
    return;
  }
  if (param_3 != 0) {
    pcVar4 = (char *)(iVar5 + -1);
    uVar6 = 0;
    do {
      uVar8 = uVar6;
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\0') {
        uVar3 = uVar8;
        uVar8 = uVar8 - 1;
        break;
      }
      uVar6 = uVar8 + 1;
      uVar3 = param_3;
    } while (param_3 != uVar8 + 1);
    if (uVar8 < 0x4f) {
      if (param_3 < uVar3 + 5) goto LAB_0c2c8cde;
      cVar1 = *(char *)(iVar5 + uVar3 + 1);
      if ((cVar1 != '\0') && ((cVar1 != '\x01' || (*(char *)(iVar5 + uVar3 + 2) != '\0')))) {
        iVar2 = 0x2cb50058;
        goto LAB_0c2c8ce0;
      }
      uVar8 = uVar3 + 3;
      uVar6 = uVar8;
      if (uVar8 < param_3) {
        pcVar4 = (char *)(uVar3 + 2 + iVar5);
        do {
          pcVar4 = pcVar4 + 1;
          uVar3 = uVar6 + 1;
          if (*pcVar4 == '\0') break;
          uVar6 = uVar3;
        } while (uVar3 < param_3);
      }
      uVar7 = uVar6 + 1;
      uVar3 = uVar7;
      if (uVar7 < param_3) {
        pcVar4 = (char *)(uVar6 + iVar5);
        do {
          pcVar4 = pcVar4 + 1;
          uVar6 = uVar3 + 1;
          if (*pcVar4 == '\0') break;
          uVar3 = uVar6;
        } while (uVar6 < param_3);
      }
      uVar3 = uVar3 + 1;
      if (cVar1 == '\0') {
        if (param_3 < uVar3) goto LAB_0c2c8cde;
        *(undefined1 *)(iVar5 + param_3) = 0;
        iStack_48 = param_3 - uVar3;
        uStack_44 = 1;
      }
      else {
        if (param_3 <= uVar3) {
LAB_0c2c8cde:
          iVar2 = 0x2cb4ea88;
          goto LAB_0c2c8ce0;
        }
        iStack_48 = -1;
        iVar2 = FUN_0c2c6b60(param_1,param_3,uVar3,&iStack_48);
        if (iVar2 == 1) {
          iVar5 = *(int *)(param_1 + 0x2d0);
          *(undefined1 *)(iVar5 + iStack_48 + uVar3) = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 200);
          if (iVar2 != 0) goto LAB_0c2c8ce0;
          *(undefined1 *)(iVar5 + iStack_48 + uVar3) = 0;
        }
        uStack_44 = 2;
      }
      iStack_30 = iVar5 + uVar8;
      iStack_3c = iVar5 + uVar3;
      iStack_2c = iVar5 + uVar7;
      uStack_38 = 0;
      iStack_40 = iVar5;
      iStack_34 = iStack_48;
      iVar5 = FUN_0c2ca5e8(param_1,param_2,&uStack_44,1);
      if (iVar5 == 0) {
        return;
      }
      iVar2 = 0x2cb403cc;
      goto LAB_0c2c8ce0;
    }
  }
  iVar2 = 0x2cb4fe04;
LAB_0c2c8ce0:
  FUN_0c2be6bc(param_1,iVar2);
  return;
}



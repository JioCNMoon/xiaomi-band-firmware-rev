// FUN_0c2c8a98 @ 0xc2c8a98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c8a98(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr4;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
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
  bVar8 = (int)(uVar6 << 0x1d) < 0;
  iVar5 = *(int *)(param_1 + 0x2d0);
  if (bVar8) {
    uVar6 = uVar6 | 8;
  }
  if (bVar8) {
    *(uint *)(param_1 + 0xa0) = uVar6;
  }
  if (iVar5 == 0) {
LAB_0c2c8b54:
    iVar5 = FUN_0c2be940(param_1,param_3);
    if (iVar5 == 0) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4f760);
      return;
    }
    func_0x0c4c8980(iVar5,0,param_3);
    *(int *)(param_1 + 0x2d0) = iVar5;
    *(uint *)(param_1 + 0x2d4) = param_3;
  }
  else if (*(uint *)(param_1 + 0x2d4) < param_3) {
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    FUN_0c2bea8c(param_1,iVar5);
    goto LAB_0c2c8b54;
  }
  FUN_0c2c215c(param_1,iVar5,param_3);
  FUN_0c2bb694(param_1,iVar5,param_3);
  iVar3 = FUN_0c2c6ae0(param_1);
  if (iVar3 != 0) {
    return;
  }
  if (param_3 != 0) {
    pcVar4 = (char *)(iVar5 + -1);
    uVar6 = 0;
    do {
      uVar7 = uVar6;
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\0') {
        uVar2 = uVar7;
        uVar7 = uVar7 - 1;
        break;
      }
      uVar6 = uVar7 + 1;
      uVar2 = param_3;
    } while (param_3 != uVar7 + 1);
    if (uVar7 < 0x4f) {
      if (param_3 < uVar2 + 3) {
        iVar5 = 0x2cb4ea88;
      }
      else {
        bVar1 = *(byte *)(iVar5 + uVar2 + 1);
        uVar6 = (uint)bVar1;
        if (uVar6 == 0) {
          iStack_44 = -1;
          iVar5 = FUN_0c2c6b60(param_1,param_3,uVar2 + 2,&iStack_44);
          if (iVar5 == 1) {
            iVar5 = *(int *)(param_1 + 0x2d0);
            if (iVar5 == 0) {
              iVar5 = 0x2cb5001c;
            }
            else {
              iStack_38 = uVar2 + 2 + iVar5;
              *(byte *)(iVar5 + iStack_44 + uVar2 + 2) = bVar1;
              iStack_34 = iStack_44;
              uStack_40 = uVar6;
              iStack_3c = iVar5;
              uStack_30 = uVar6;
              uStack_2c = uVar6;
              uStack_28 = uVar6;
              iVar5 = FUN_0c2ca5e8(param_1,param_2,&uStack_40,1);
              if (iVar5 == 0) {
                return;
              }
              iVar5 = 0x2cb403cc;
            }
          }
          else {
            iVar5 = *(int *)(param_1 + 200);
            if (iVar5 == 0) {
              return;
            }
          }
        }
        else {
          iVar5 = 0x2cb5003c;
        }
      }
      goto LAB_0c2c8b38;
    }
  }
  iVar5 = 0x2cb4fe04;
LAB_0c2c8b38:
  FUN_0c2be6bc(param_1,iVar5);
  return;
}



// FUN_0c2a9788 @ 0xc2a9788  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2a9788(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar6 = *(undefined8 **)(param_1 + 0x11c);
  *puVar6 = 0;
  if (param_3 == 2) {
    if (*(int *)(param_1 + 0xc44) == 0) {
      iVar2 = (*pcRam200d3008)(0x170,1);
      *(int *)(param_1 + 0xc44) = iVar2;
      if (iVar2 == 0) {
        return 0x1b;
      }
      FUN_0c2af400();
      iVar2 = FUN_0c2a04c8(param_1,*(undefined4 *)(param_1 + 0xc44),*(undefined4 *)(param_1 + 0x20c)
                           ,*(undefined4 *)(param_1 + 0xc08));
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(param_1 + 0xc44);
      *(int *)(param_1 + 0xc40) = iVar2;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc40);
    }
    if (iVar2 == 0) goto LAB_0c2a97b2;
LAB_0c2a97ec:
    iVar2 = FUN_0c2bea40(param_1,0x2cbea6b8,0xc);
    *(uint *)(*(int *)(param_1 + 0xc40) + 0xc) = *(uint *)(*(int *)(param_1 + 0xc40) + 0xc) | 2;
    if (iVar2 == 0) {
      iVar4 = *(int *)(param_1 + 0xc40);
      pcVar5 = (char *)0x2cbea6a4;
      if (*(char *)(iVar4 + 8) != '\x04') {
        pcVar5 = (char *)0x0;
      }
    }
    else {
      pcVar5 = (char *)(iVar2 + 0xd);
      iVar4 = *(int *)(param_1 + 0xc40);
      cVar1 = *(char *)(iVar2 + 0xd);
      while (cVar1 == ' ') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
    }
    FUN_0c2af950(iVar4,*(undefined4 *)(param_1 + 0x208),0);
    iVar2 = FUN_0c2afdc8(param_1,*(undefined4 *)(param_1 + 0xc40),pcVar5,0,1);
    FUN_0c2af950(*(undefined4 *)(param_1 + 0xc40),0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c2afb78(*(undefined4 *)(param_1 + 0xc40));
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar7 = FUN_0c2afbe8(*(undefined4 *)(param_1 + 0xc40));
    *puVar6 = uVar7;
    iVar2 = FUN_0c2bea40(param_1,0x2cbed388,0x11);
  }
  else {
    if (param_3 == 3) {
      *(int *)(param_1 + 0xc40) = param_1 + 0x210;
      goto LAB_0c2a97ec;
    }
    *(undefined4 *)(param_1 + 0xc40) = 0;
LAB_0c2a97b2:
    iVar2 = FUN_0c2bea40(param_1,0x2cbed388,0x11);
  }
  if (iVar2 != 0) {
    uVar3 = FUN_0c2a8cd8(iVar2,0x2cbe7d58,0x12,0x2cbe7d88,7);
    *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0x7f | (byte)((uVar3 & 1) << 7);
    return 0;
  }
  if ((*(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 3) != 0) {
    if (param_3 - 2U < 2) {
      if (*(int *)((int)puVar6 + 4) < 0) {
LAB_0c2a98dc:
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f)) {
          if (((*(char *)(param_1 + 0xcdd) == '\n') || (*(byte *)(param_2 + 0x311) == 10)) ||
             (*(char *)(param_1 + 0xcdc) == '\x01')) {
            FUN_0c29cd8c(param_1,0x2cbea6c8);
            return 0x19;
          }
          if (*(byte *)(param_2 + 0x311) < 0x14) {
            *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 0x80;
          }
        }
        goto LAB_0c2a988a;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) goto LAB_0c2a98c8;
    }
    else if (((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) || (param_3 == 1)) {
LAB_0c2a98c8:
      if (*(int *)(param_1 + 0xc04) == -1 && *(int *)(param_1 + 0xc00) == -1) goto LAB_0c2a98dc;
    }
  }
  *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0x7f;
LAB_0c2a988a:
  if (*(char *)(param_1 + 0x126) < '\0') {
    *param_4 = 0x2cbea6f4;
  }
  return 0;
}



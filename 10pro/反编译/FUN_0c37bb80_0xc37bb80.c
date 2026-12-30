// FUN_0c37bb80 @ 0xc37bb80  (thumb)

void FUN_0c37bb80(int *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar5 = *(uint *)(param_2 + 4);
  if (*param_2 != '\x03') {
    return;
  }
  iVar6 = param_1[0x1c];
  bVar1 = param_2[8];
  uVar8 = (uint)bVar1;
  cVar2 = param_2[1];
  piVar9 = param_1 + 0x12;
  if (iVar6 == 0) {
    uVar3 = 0xfffffffe;
    goto LAB_0c37bcc4;
  }
  if (cVar2 == '\x05') {
    FUN_0c130d20(4,0x2cb73a04,0x2cb73764,uVar5);
    uVar3 = 0xfffffffd;
    *(undefined1 *)(param_1 + 0x20) = 0;
    goto LAB_0c37bcc4;
  }
  if (99 < uVar8 - 1) {
    uVar3 = 0xfffffffc;
    goto LAB_0c37bcc4;
  }
  if (cVar2 == '\0') {
    FUN_0c130d20(4,0x2cb73a18,0x2cb73764,uVar5);
    (**(code **)(*param_1 + 0x3c))(param_1,piVar9);
    *(uint *)(iVar6 + 0xc) = uVar5;
    *(undefined1 *)(param_1 + 0x20) = 1;
    uVar10 = *(uint *)(iVar6 + 0xc);
    if (uVar10 <= uVar5) {
      return;
    }
  }
  else {
    uVar10 = *(uint *)(iVar6 + 0xc);
    if (uVar10 == 0) {
      FUN_0c130d20(4,0x2cb73a18,0x2cb73764,uVar5);
      (**(code **)(*param_1 + 0x3c))(param_1,piVar9);
      *(uint *)(iVar6 + 0xc) = uVar5;
      *(undefined1 *)(param_1 + 0x20) = 1;
      uVar10 = *(uint *)(iVar6 + 0xc);
      if (uVar10 <= uVar5) {
        if (cVar2 != '\x01') {
          if (cVar2 != '\x03') {
            return;
          }
LAB_0c37bc00:
          iVar6 = param_1[0x1c];
          uVar3 = FUN_0c3725a0(param_1);
          *(undefined4 *)(iVar6 + 8) = uVar3;
          FUN_0c37205c(param_1,piVar9);
          if (param_1[0x1c] == 0) {
            return;
          }
          FUN_0c37ba30(param_1);
          return;
        }
LAB_0c37bc32:
        uVar7 = uVar5 + (uVar10 / 0x3c) * -0x3c;
        uVar4 = uVar7 / 0x3c;
        uVar11 = uVar5;
        uVar12 = uVar4;
        FUN_0c130d20(6,0x2cb73a60,0x2cb73764,uVar8,uVar10,(uVar10 / 0x3c) * 0x3c,uVar5,uVar4);
        if (uVar7 < 600) {
          iVar6 = iVar6 + (uVar4 * 4 + (uint)(bVar1 >> 5)) * 4;
          *(uint *)(iVar6 + 0x24) = 1 << (uVar8 & 0x1f) | *(uint *)(iVar6 + 0x24);
          return;
        }
        FUN_0c130d20(3,0x2cb73ab4,0x2cb73764,*(undefined4 *)(iVar6 + 0xc),uVar5,uVar4,uVar11,uVar12)
        ;
        uVar3 = 0xfffffffa;
        goto LAB_0c37bcc4;
      }
    }
    else if (cVar2 == '\x03') {
      FUN_0c130d20(4,0x2cb73a2c,0x2cb73764,uVar5);
      uVar8 = *(int *)(iVar6 + 0xc) + 600;
      if (uVar5 <= uVar8) {
        uVar8 = uVar5;
      }
      *(uint *)(iVar6 + 0x10) = uVar8;
      *(undefined1 *)(param_1 + 0x20) = 0;
      uVar10 = *(uint *)(iVar6 + 0xc);
      if (uVar10 <= uVar5) goto LAB_0c37bc00;
    }
    else if (uVar10 <= uVar5) {
      if (cVar2 != '\x01') {
        return;
      }
      goto LAB_0c37bc32;
    }
  }
  FUN_0c130d20(3,0x2cb73a40,0x2cb73764,uVar5,uVar10);
  uVar3 = 0xfffffffb;
LAB_0c37bcc4:
  FUN_0c130d20(3,0x2cb73b98,0x2cb73764,uVar3);
  return;
}



// FUN_0c620c30 @ 0xc620c30  (thumb)

void FUN_0c620c30(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  piVar5 = *(int **)(param_1 + 0x14);
  iVar2 = *piVar5;
  uVar8 = *(uint *)(piVar5[4] + -4);
  switch(uVar8 & 0x7f) {
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x14:
  case 0x31:
  case 0x32:
  case 0x34:
    iVar6 = *(int *)(param_1 + 0xc);
    goto code_r0x0c620c90;
  case 0x2e:
  case 0x2f:
  case 0x30:
    uVar8 = *(uint *)(piVar5[4] + -8);
    iVar6 = *(int *)(param_1 + 0xc);
code_r0x0c620c90:
    *(int *)(param_1 + 0xc) = iVar6 + -0x10;
    puVar7 = (undefined4 *)(iVar2 + 0x10 + ((uVar8 << 0x11) >> 0x18) * 0x10);
    uVar3 = *(undefined4 *)(iVar6 + -0xc);
    *puVar7 = *(undefined4 *)(iVar6 + -0x10);
    puVar7[1] = uVar3;
    *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(iVar6 + -8);
    break;
  case 0x35:
    iVar6 = *(int *)(param_1 + 0xc);
    iVar2 = (iVar6 + -0x20) - (iVar2 + 0x10 + ((uVar8 << 0x11) >> 0x18) * 0x10);
    *(undefined8 *)(iVar6 + -0x30) = *(undefined8 *)(iVar6 + -0x10);
    *(undefined1 *)(iVar6 + -0x28) = *(undefined1 *)(iVar6 + -8);
    if (0x10 < iVar2) {
      *(int *)(param_1 + 0xc) = iVar6 + -0x20;
      FUN_0c6207b4(param_1,iVar2 >> 4);
      return;
    }
    break;
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
    bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + -8);
    if (bVar1 == 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = bVar1 & 0xf;
      if ((bVar1 & 0xf) != 0) {
        uVar4 = 1;
      }
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
    if ((uVar8 << 0x10) >> 0x1f != uVar4) {
      piVar5[4] = piVar5[4] + 4;
      return;
    }
  }
  return;
}



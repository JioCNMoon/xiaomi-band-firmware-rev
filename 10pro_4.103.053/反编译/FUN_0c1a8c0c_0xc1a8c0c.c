// FUN_0c1a8c0c @ 0xc1a8c0c  (thumb)

void FUN_0c1a8c0c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 *puVar5;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar4 = *(byte *)(param_2 + 4) - 4;
  switch(*(byte *)(param_2 + 4)) {
  case 4:
    FUN_0c1b1828();
    uVar1 = (uint)*(byte *)(param_2 + 7);
    goto code_r0x0c1a8c54;
  case 5:
    if (*(int *)(param_2 + 0x14) != 0) {
      FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x10),0x18 << (uint)*(byte *)(param_2 + 7));
    }
    uVar1 = *(uint *)(param_2 + 8);
    uVar4 = (uint)*(char *)(param_2 + 5);
    if (((int)uVar4 < 0) && (uVar4 = uVar1 - 1, (uVar4 & uVar1) != 0)) {
      uVar1 = uVar1 | uVar1 >> 1;
      uVar1 = uVar1 | uVar1 >> 2;
      uVar1 = uVar1 | uVar1 >> 4;
      uVar1 = uVar1 | uVar1 >> 8;
      uVar1 = (uVar1 | uVar1 >> 0x10) + 1;
    }
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0xc),uVar1 << 4);
    iVar2 = 0x20;
    break;
  case 6:
    iVar2 = (*(byte *)(param_2 + 6) + 4) * 4;
    break;
  case 7:
    if (*(ushort *)(param_2 + 6) == 0) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = (uint)*(ushort *)(param_2 + 6) * 0x10 + 0x18;
    }
    iVar2 = *(int *)(param_2 + 8) + uVar4;
    break;
  case 8:
    FUN_0c1a87b4(param_2,*(undefined4 *)(param_2 + 0x20),0xffffffff);
    iVar2 = *(int *)(param_2 + 0x20);
    if (iVar2 != 0) {
      uVar4 = *(uint *)(param_2 + 0x60);
      iVar6 = *(int *)(param_2 + 0x40);
      *(undefined4 *)(param_2 + 0x40) = 0;
      *(int *)(param_2 + 0x14) = param_2 + 0x34;
      *(uint *)(param_2 + 0x60) = *(ushort *)(param_2 + 8) + uVar4;
      if (iVar6 != 0) {
        do {
          iVar2 = *(int *)(iVar6 + 0xc);
          FUN_0c1aca54(param_2,iVar6,0x24);
          uVar3 = *(short *)(param_2 + 8) - 1;
          *(ushort *)(param_2 + 8) = uVar3;
          iVar6 = iVar2;
        } while (iVar2 != 0);
        iVar2 = *(int *)(param_2 + 0x20);
        uVar4 = *(int *)(param_2 + 0x60) - (uint)uVar3;
      }
      *(uint *)(param_2 + 0x60) = uVar4;
      FUN_0c1aca54(param_2,iVar2,*(int *)(param_2 + 100) << 4);
    }
    iVar2 = 0x78;
    param_2 = param_2 + -4;
    break;
  case 9:
    uVar4 = param_2 + 0x10;
    if (*(uint *)(param_2 + 8) != uVar4) {
      FUN_0c1a879c(param_2);
    }
    iVar2 = 0x20;
    break;
  case 10:
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x34),*(int *)(param_2 + 0x14) << 2);
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x38),*(int *)(param_2 + 0x1c) << 2);
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x30),*(int *)(param_2 + 0x10) << 4);
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x18));
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x44),*(int *)(param_2 + 0x24) << 3);
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x48),*(int *)(param_2 + 0x20) * 0xc);
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x3c),*(int *)(param_2 + 0xc) << 3);
    iVar2 = 0x54;
    break;
  default:
    return;
  case 0x14:
    uVar1 = *(uint *)(param_2 + 0xc);
code_r0x0c1a8c54:
    iVar2 = uVar1 + 0x11;
    break;
  case 0x26:
    iVar2 = (*(byte *)(param_2 + 6) + 1) * 0x10;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  (*(code *)*puVar5)(puVar5[1],param_2,iVar2,0,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
  puVar5[3] = puVar5[3] - iVar2;
  return;
}



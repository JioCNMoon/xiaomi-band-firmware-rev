// FUN_0ca5845c @ 0xca5845c  (thumb)

undefined4 FUN_0ca5845c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = param_1 + 0x14;
  FUN_0ca42594(iVar6);
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 == 0) {
    uVar7 = FUN_0ca5c28c(param_1,0xca58355,1);
    FUN_0ca42720(iVar6);
    return uVar7;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x48);
  *(uint *)(param_1 + 0x48) = *(byte *)(iVar5 + 5) + 0x10 + iVar5;
  uVar4 = *(uint *)(param_1 + 0x28) | 0x10;
  iVar8 = *(byte *)(iVar5 + 5) + 0x10;
  *(uint *)(param_1 + 0x28) = uVar4;
  uVar2 = (ushort)*(byte *)(iVar5 + iVar8);
  uVar1 = *(ushort *)(param_1 + 0x50);
  iVar9 = iVar5 + iVar8;
  if ((((uVar2 & 0x70) == 0x40) && (4 < (uVar2 & 0xf))) && ((ushort)((uVar2 & 0xf) * 4) <= uVar1)) {
    uVar2 = (ushort)((*(ushort *)(iVar9 + 2) & 0xff) << 8) | *(ushort *)(iVar9 + 2) >> 8;
    if (uVar2 < uVar1) {
      FUN_0ca54c30(iVar5,uVar2,0,uVar4,param_4);
      *(ushort *)(param_1 + 0x50) = uVar2;
    }
    else if (uVar1 < uVar2) goto LAB_0ca584a4;
    if (((*(byte *)(iVar9 + 6) & 0x3f) == 0) && (*(char *)(iVar9 + 7) == '\0')) {
      pcVar3 = (char *)(iVar9 + 0x14);
      iVar5 = (*(byte *)(iVar5 + iVar8) & 0xf) * 4 + -0x14;
      if (0 < iVar5) {
        do {
          if (*pcVar3 == '\0') break;
          if (*pcVar3 == '\x01') {
            pcVar3 = pcVar3 + 1;
            iVar8 = -1;
          }
          else {
            if ((iVar5 == 1) || (uVar4 = (uint)(byte)pcVar3[1], iVar5 < (int)uVar4))
            goto LAB_0ca584f4;
            iVar8 = -uVar4;
            pcVar3 = pcVar3 + uVar4;
          }
          iVar5 = iVar5 + iVar8;
        } while (iVar5 != 0);
      }
      if (((((*(uint *)(iVar9 + 0xc) != 0xffffffff) && ((*(uint *)(iVar9 + 0xc) & 0xf0) != 0xe0)) &&
           (*(int *)(iVar9 + 0x10) == *(int *)(param_1 + 0x34))) &&
          (((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1d) < 0 ||
           (iVar5 = FUN_0ca6135c(*(int *)(param_1 + 0x44) +
                                 *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10), iVar5 == 0xffff)))
          ) && (*(char *)(iVar9 + 9) == '\x06')) {
        FUN_0ca5fa9c(param_1);
        FUN_0ca58800(param_1);
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffef;
        goto LAB_0ca584b0;
      }
    }
LAB_0ca584f4:
    uVar4 = *(uint *)(param_1 + 0x28);
  }
LAB_0ca584a4:
  *(uint *)(param_1 + 0x28) = uVar4 & 0xffffffef;
  *(undefined2 *)(param_1 + 0x50) = 0;
LAB_0ca584b0:
  *(undefined4 *)(param_1 + 0x48) = uVar7;
  FUN_0ca42720(iVar6);
  return 0;
}



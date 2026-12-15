// FUN_0ca58354 @ 0xca58354  (thumb)

undefined4 FUN_0ca58354(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x44);
  uVar4 = *(uint *)(param_1 + 0x28) | 0x10;
  iVar5 = *(byte *)(iVar6 + 5) + 0x10;
  *(uint *)(param_1 + 0x28) = uVar4;
  uVar2 = (ushort)*(byte *)(iVar6 + iVar5);
  uVar1 = *(ushort *)(param_1 + 0x50);
  iVar7 = iVar6 + iVar5;
  if ((((uVar2 & 0x70) == 0x40) && (4 < (uVar2 & 0xf))) && ((ushort)((uVar2 & 0xf) * 4) <= uVar1)) {
    uVar2 = (ushort)((*(ushort *)(iVar7 + 2) & 0xff) << 8) | *(ushort *)(iVar7 + 2) >> 8;
    if (uVar2 < uVar1) {
      FUN_0ca54c30(iVar6,uVar2,0,uVar4,param_4);
      *(ushort *)(param_1 + 0x50) = uVar2;
    }
    else if (uVar1 < uVar2) goto LAB_0ca58432;
    if (((*(byte *)(iVar7 + 6) & 0x3f) == 0) && (*(char *)(iVar7 + 7) == '\0')) {
      pcVar3 = (char *)(iVar7 + 0x14);
      iVar5 = (*(byte *)(iVar6 + iVar5) & 0xf) * 4 + -0x14;
      if (0 < iVar5) {
        do {
          while( true ) {
            if (*pcVar3 == '\0') goto LAB_0ca583dc;
            if (*pcVar3 == '\x01') break;
            if ((iVar5 == 1) || (uVar4 = (uint)(byte)pcVar3[1], iVar5 < (int)uVar4))
            goto LAB_0ca58430;
            iVar5 = iVar5 - uVar4;
            pcVar3 = pcVar3 + uVar4;
            if (iVar5 == 0) goto LAB_0ca583dc;
          }
          iVar5 = iVar5 + -1;
          pcVar3 = pcVar3 + 1;
        } while (iVar5 != 0);
      }
LAB_0ca583dc:
      if (((((*(uint *)(iVar7 + 0xc) != 0xffffffff) && ((*(uint *)(iVar7 + 0xc) & 0xf0) != 0xe0)) &&
           (*(int *)(param_1 + 0x34) == *(int *)(iVar7 + 0x10))) &&
          (((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1d) < 0 ||
           (iVar5 = FUN_0ca6135c(*(int *)(param_1 + 0x44) +
                                 *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10), iVar5 == 0xffff)))
          ) && (*(char *)(iVar7 + 9) == '\x06')) {
        FUN_0ca5fa9c(param_1);
        FUN_0ca58800(param_1);
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffef;
        return 0;
      }
    }
LAB_0ca58430:
    uVar4 = *(uint *)(param_1 + 0x28);
  }
LAB_0ca58432:
  *(uint *)(param_1 + 0x28) = uVar4 & 0xffffffef;
  *(undefined2 *)(param_1 + 0x50) = 0;
  return 0;
}



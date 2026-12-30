// FUN_0c1395c8 @ 0xc1395c8  (thumb)

undefined4 FUN_0c1395c8(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 == 0) {
    uVar6 = FUN_0c13c9f4(param_1,&UNK_0c1f953d,1);
    return uVar6;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) =
       ((*(byte *)(iVar5 + 5) + 0xc) - (uint)*(byte *)(param_1 + 0x19)) + iVar5;
  iVar4 = *(byte *)(iVar5 + 5) + 0xc;
  bVar1 = *(byte *)(iVar5 + iVar4);
  iVar4 = iVar5 + iVar4;
  if ((((bVar1 & 0x70) == 0x40) && (4 < (bVar1 & 0xf))) &&
     (uVar2 = *(ushort *)(param_1 + 0x38), 0x13 < uVar2)) {
    uVar3 = (ushort)((*(ushort *)(iVar4 + 2) & 0xff) << 8) | *(ushort *)(iVar4 + 2) >> 8;
    if (uVar3 < uVar2) {
      FUN_0c136590(iVar5,uVar3,0);
      *(ushort *)(param_1 + 0x38) = uVar3;
    }
    else if (uVar2 < uVar3) goto LAB_0c1395f4;
    if ((((*(byte *)(iVar4 + 6) & 0x3f) == 0) && (*(char *)(iVar4 + 7) == '\0')) &&
       ((*(int *)(iVar4 + 0x10) == *(int *)(param_1 + 0x20) &&
        (iVar5 = FUN_0c141aa8(*(int *)(param_1 + 0x2c) +
                              *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc), iVar5 == 0xffff)))) {
      if (*(char *)(iVar4 + 9) == '\x06') {
        FUN_0c13f824(param_1);
      }
      else {
        if (*(char *)(iVar4 + 9) != '\x11') goto LAB_0c1395f4;
        FUN_0c141478(param_1);
      }
      FUN_0c13982c(param_1);
      goto LAB_0c1395f8;
    }
  }
LAB_0c1395f4:
  *(undefined2 *)(param_1 + 0x38) = 0;
LAB_0c1395f8:
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  return 0;
}



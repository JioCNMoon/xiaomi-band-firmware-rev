// screen_set_keepon @ 0xc13953c  (FUN_0c3a2658)

undefined4 screen_set_keepon(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  iVar5 = *(byte *)(iVar4 + 5) + 0xc;
  bVar1 = *(byte *)(iVar4 + iVar5);
  iVar5 = iVar4 + iVar5;
  if ((((bVar1 & 0x70) == 0x40) && (4 < (bVar1 & 0xf))) &&
     (uVar2 = *(ushort *)(param_1 + 0x38), 0x13 < uVar2)) {
    uVar3 = (ushort)((*(ushort *)(iVar5 + 2) & 0xff) << 8) | *(ushort *)(iVar5 + 2) >> 8;
    if (uVar3 < uVar2) {
      func_0x0c136590(iVar4,uVar3,0,uVar2,param_4);
      *(ushort *)(param_1 + 0x38) = uVar3;
    }
    else if (uVar2 < uVar3) goto LAB_0c139580;
    if ((((*(byte *)(iVar5 + 6) & 0x3f) == 0) && (*(char *)(iVar5 + 7) == '\0')) &&
       ((*(int *)(param_1 + 0x20) == *(int *)(iVar5 + 0x10) &&
        (iVar4 = func_0x0c141aa8(*(int *)(param_1 + 0x2c) +
                                 *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc), iVar4 == 0xffff))))
    {
      if (*(char *)(iVar5 + 9) == '\x06') {
        func_0x0c13f824(param_1);
      }
      else {
        if (*(char *)(iVar5 + 9) != '\x11') goto LAB_0c139580;
        func_0x0c141478(param_1);
      }
      func_0x0c13982c(param_1);
      return 0;
    }
  }
LAB_0c139580:
  *(undefined2 *)(param_1 + 0x38) = 0;
  return 0;
}



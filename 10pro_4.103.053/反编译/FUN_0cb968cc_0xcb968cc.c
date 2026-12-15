// FUN_0cb968cc @ 0xcb968cc  (thumb)

int FUN_0cb968cc(char *param_1,uint param_2,ushort *param_3,ushort *param_4,undefined1 *param_5)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined1 uVar5;
  short sVar6;
  
  if ((param_2 < 3) || (*param_3 = *(ushort *)(param_1 + 1), param_2 < 5)) {
    *param_5 = 4;
    return 0;
  }
  uVar3 = *(ushort *)(param_1 + 3);
  *param_4 = uVar3;
  uVar2 = *param_3;
  if ((uVar3 < uVar2) || (uVar2 == 0)) {
    uVar5 = 1;
    goto LAB_0cb9696e;
  }
  cVar1 = *param_1;
  sVar6 = uVar2 - 1;
  if (cVar1 == '\x04') {
    if (param_2 != 5) {
LAB_0cb9698e:
      *param_5 = 10;
      return 0;
    }
    iVar4 = FUN_0cb955c8(0,sVar6,uVar3);
    goto LAB_0cb969b8;
  }
  if (cVar1 == '\x06') {
    if (param_2 < 7) goto LAB_0cb9698e;
    iVar4 = FUN_0cb95710(0,sVar6,uVar3,param_1 + 5,param_1 + 7,param_2 - 7 & 0xffff);
    goto LAB_0cb969b8;
  }
  if (param_2 == 7) {
    if ((cVar1 == '\x10') && (1 < *(ushort *)(param_1 + 5) - 0x2800)) {
LAB_0cb969e8:
      uVar5 = 0x10;
LAB_0cb9696e:
      *param_5 = uVar5;
      return 0;
    }
  }
  else {
    if (param_2 != 0x15) goto LAB_0cb9698e;
    if (cVar1 == '\x10') {
      iVar4 = FUN_0ca4ed90(param_1 + 5,0x2ce9d6ec,0xc);
      if ((((iVar4 != 0) || (iVar4 = FUN_0ca4ed90(param_1 + 0x13,0x2ce9d6fa,2), iVar4 != 0)) ||
          (*(short *)(param_1 + 0x11) != 0x2800)) &&
         (((iVar4 = FUN_0ca4ed90(param_1 + 5,0x2ce9d6ec,0xc), iVar4 != 0 ||
           (iVar4 = FUN_0ca4ed90(param_1 + 0x13,0x2ce9d6fa,2), iVar4 != 0)) ||
          (*(short *)(param_1 + 0x11) != 0x2801)))) goto LAB_0cb969e8;
      uVar3 = *param_4;
    }
  }
  iVar4 = FUN_0cb955f4(0,sVar6,uVar3,param_1 + 5,param_2 - 5 & 0xff);
LAB_0cb969b8:
  if (iVar4 == 0) {
    uVar5 = 10;
  }
  else {
    uVar5 = 0;
  }
  *param_5 = uVar5;
  return iVar4;
}



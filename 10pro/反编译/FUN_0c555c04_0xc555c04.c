// FUN_0c555c04 @ 0xc555c04  (thumb)

undefined1 FUN_0c555c04(undefined4 param_1,byte param_2,byte *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char in_ZR;
  
  while (in_ZR == '\0') {
    while (param_4 != 0x20) {
      param_3 = param_3 + 1;
      param_4 = (uint)*param_3;
      if (param_4 == 0) goto LAB_0c555bcc;
    }
    *param_3 = param_2;
    param_3 = param_3 + 1;
    param_4 = (uint)*param_3;
    in_ZR = param_4 == 0;
  }
LAB_0c555bcc:
  uVar4 = 0;
  iVar3 = 0;
  while( true ) {
    uVar2 = FUN_0c557a70();
    if (uVar2 <= uVar4) {
      return 0;
    }
    iVar1 = FUN_0c557a5c();
    iVar1 = FUN_0c130c48(iVar1 + iVar3 + 4);
    if (iVar1 == 0) break;
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0xa0;
  }
  iVar1 = FUN_0c557a5c();
  return *(undefined1 *)(iVar1 + iVar3 + 0x98);
}



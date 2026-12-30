// app_mijia_create_loading_page @ 0xc10e2fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
app_mijia_create_loading_page(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *_FUN_0c10e334 = 0x304;
    piVar2 = piRam200bbd08;
    *piRam200bbd08 = param_4;
    uVar1 = uRam200bbc31;
    iVar3 = *param_2;
    piVar2[3] = iVar3;
    *(undefined1 *)((int)piVar2 + 0xb75) = uVar1;
    if (iVar3 != 0) {
      uRam200bcd4c = (ushort)((*(ushort *)(param_4 + 1) & 0xff) << 8) |
                     *(ushort *)(param_4 + 1) >> 8;
      return 0;
    }
  }
  return 0xff;
}



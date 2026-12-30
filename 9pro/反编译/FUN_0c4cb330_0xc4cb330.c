// FUN_0c4cb330 @ 0xc4cb330  (thumb)

undefined4 FUN_0c4cb330(uint param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(iRam200aef44 + 4);
  iVar2 = iRam200aef44;
  if (iRam200aef44 != 0x200aef40) {
    do {
      iVar2 = *(int *)(iVar2 + 0xc);
      if (*(ushort *)(iVar2 + 6) == param_1) {
        if (*(char *)(iVar2 + 0x47) == '\0') {
          return 0xffffffff;
        }
        *param_2 = *(undefined1 *)(iVar2 + 0x50);
        *param_4 = *(undefined4 *)(iVar2 + 0xd4);
        uVar1 = func_0x0c434888(iVar2 + 0x51);
        func_0x0c4349f0(param_3,iVar2 + 0x51,uVar1);
        return 0;
      }
      bVar4 = iVar3 != 0x200aef40;
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    } while (bVar4);
  }
  return 0xffffffff;
}



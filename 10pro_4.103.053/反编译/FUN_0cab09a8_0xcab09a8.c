// FUN_0cab09a8 @ 0xcab09a8  (thumb)

undefined4 FUN_0cab09a8(uint param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(iRam200ef12c + 4);
  iVar2 = iRam200ef12c;
  if (iRam200ef12c != 0x200ef128) {
    do {
      iVar2 = *(int *)(iVar2 + 0xc);
      if (*(ushort *)(iVar2 + 6) == param_1) {
        if (*(char *)(iVar2 + 0x6b) == '\0') {
          return 0xffffffff;
        }
        *param_2 = *(undefined1 *)(iVar2 + 0x76);
        *param_4 = *(undefined4 *)(iVar2 + 0xf8);
        uVar1 = func_0x0cbbb1f8(iVar2 + 0x77);
        func_0x0cbbb388(param_3,iVar2 + 0x77,uVar1);
        return 0;
      }
      bVar4 = iVar3 != 0x200ef128;
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    } while (bVar4);
  }
  return 0xffffffff;
}



// FUN_0c3008f4 @ 0xc3008f4  (thumb)

undefined4 FUN_0c3008f4(int *param_1)

{
  int iVar1;
  code *pcVar2;
  char cStack_88;
  char cStack_87;
  
  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) {
    iVar1 = FUN_0c064b8a(0x2c6f0d7d,0x360,0);
  }
  if ((char)param_1[2] != '\0') {
    if (((*(ushort *)(iVar1 + 0xe) & 0xf) == 7) ||
       ((((pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 0x10), pcVar2 != (code *)0x0 &&
          (iVar1 = (*pcVar2)(iVar1,&cStack_88), iVar1 == 0)) && (cStack_88 != '\0')) &&
        (cStack_87 == '\0')))) {
      return 0;
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return 0xffffffed;
}



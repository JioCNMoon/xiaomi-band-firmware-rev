// FUN_0c10a4a8 @ 0xc10a4a8  (FUN_0c3a2658)

undefined4 FUN_0c10a4a8(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *unaff_r4;
  char cStack_88;
  char cStack_87;
  
  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, unaff_r4 = param_1, iVar1 == 0)) {
    func_0x0c124180(0x2cb26e1c,0x340,0);
  }
  else {
    if ((char)param_1[2] == '\0') {
      return 0xffffffed;
    }
    pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 0x10);
    if ((((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(iVar1,&cStack_88), -1 < iVar1)) &&
        (cStack_88 != '\0')) && (cStack_87 == '\0')) {
      return 0;
    }
  }
  *(undefined1 *)(unaff_r4 + 2) = 0;
  return 0xffffffed;
}



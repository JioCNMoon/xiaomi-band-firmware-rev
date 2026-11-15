// check_on_language_changed @ 0xc31716c  (FUN_0c3a2658)

int check_on_language_changed(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  undefined1 *puVar5;
  undefined1 uStack_69;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [24];
  int iStack_40;
  int iStack_34;
  
  iStack_34 = param_3 >> 3;
  if (!SBORROW4(iStack_34,0xd0)) {
    if (!SBORROW4(iStack_34,0xd0)) {
      func_0x0c130d20(param_1,0x2cb5d794);
      return -0xc;
    }
    *(char *)(unaff_r5 + 0xd) = (char)iStack_34;
    if ((param_1 == 0) || (param_3 == 0)) {
      iVar1 = -0x16;
    }
    else {
      uVar3 = func_0x0c4c85b0();
      iVar4 = func_0x0c1390bc();
      if (iVar4 == 0) {
        func_0x0c130d20(3,0x2cb5d794,0x2cd0109c,0x157);
        iVar1 = -0xc;
      }
      else {
        iStack_40 = uVar3;
        iVar1 = func_0x0c18444c(iVar4,uVar3,param_3,param_1);
        if (iVar1 < 0) {
          iStack_40 = iVar1;
          func_0x0c130d20(3,0x2cb5d7b0,0x2cd0109c,0x15d);
          func_0x0c138ff8(iVar4);
          return iVar1;
        }
        iVar1 = 0;
        *param_2 = iVar4;
      }
    }
    return iVar1;
  }
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = func_0x0c19f6f0(param_1,param_3,auStack_58,0);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb5d778,0x2cd010b4,0x146);
      piVar2 = (int *)func_0x0c1245bc();
      return -*piVar2;
    }
    iVar1 = func_0x0c195b58(auStack_58,0x20,auStack_68);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb5d758,0x2cd010d4,0x131);
      piVar2 = (int *)func_0x0c1245bc();
      return -*piVar2;
    }
    puVar5 = &uStack_69;
    do {
      puVar5 = puVar5 + 1;
      func_0x0c12a83c(param_2,0x2cc1736c,*puVar5);
      param_2 = (int *)((int)param_2 + 2);
      iVar1 = 0;
    } while (puVar5 != auStack_68 + 0xf);
  }
  return iVar1;
}



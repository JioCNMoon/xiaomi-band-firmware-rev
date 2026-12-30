// FUN_0c317178 @ 0xc317178  (thumb)

int FUN_0c317178(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 uStack_51;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [36];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c19f6f0(param_1,param_3,auStack_40,0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb5d778,0x2cd010b4,0x146);
      piVar2 = (int *)FUN_0c1245bc();
      return -*piVar2;
    }
    iVar1 = FUN_0c195b58(auStack_40,0x20,auStack_50);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb5d758,0x2cd010d4,0x131);
      piVar2 = (int *)FUN_0c1245bc();
      return -*piVar2;
    }
    puVar3 = &uStack_51;
    do {
      puVar3 = puVar3 + 1;
      FUN_0c12a83c(param_2,0x2cc1736c,*puVar3);
      param_2 = param_2 + 2;
      iVar1 = 0;
    } while (puVar3 != auStack_50 + 0xf);
  }
  return iVar1;
}



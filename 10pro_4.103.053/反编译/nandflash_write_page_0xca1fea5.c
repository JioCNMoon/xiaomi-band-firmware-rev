// nandflash_write_page @ 0xca1fea5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_write_page(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x16;
  }
  else {
    piVar3 = param_1 + 3;
    iVar1 = func_0x0ca42594(piVar3);
    if (-1 < iVar1) {
      if (param_1[8] != 0) {
        func_0x0ca4ef40(0xa04,0,_DAT_0ca1ff48,_DAT_0ca1ff44,param_4);
        if (param_3 == 0) {
          iVar1 = -0x10;
        }
        else {
          iVar1 = -0x26;
        }
        func_0x0ca42720(piVar3);
        return iVar1;
      }
      iVar1 = *param_1;
      if (iVar1 != 0) {
        if (((*(ushort *)(iVar1 + 0x10) & 0xf) == 2) &&
           (pcVar2 = *(code **)(*(int *)(iVar1 + 0x14) + 4), pcVar2 != (code *)0x0)) {
          (*pcVar2)(iVar1);
        }
        if (param_2 != (int *)0x0) {
          *param_2 = iVar1;
        }
      }
      if (param_1[0xc] == 0) {
        func_0x0ca57f88(param_1[0xd]);
      }
      func_0x0ca20b0c(param_1[1]);
      func_0x0ca4284c(piVar3);
      func_0x0ca57f88(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}



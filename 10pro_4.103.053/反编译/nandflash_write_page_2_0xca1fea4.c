// nandflash_write_page_2 @ 0xca1fea4  (thumb)

int nandflash_write_page_2(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x16;
  }
  else {
    piVar3 = param_1 + 3;
    iVar1 = FUN_0ca42594(piVar3);
    if (-1 < iVar1) {
      if (param_1[8] != 0) {
        FUN_0ca4ef40(0xa04,0,0x2ccf98e8,0x2ce270c8,param_4);
        if (param_3 == 0) {
          iVar1 = -0x10;
        }
        else {
          iVar1 = -0x26;
        }
        FUN_0ca42720(piVar3);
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
        FUN_0ca57f88(param_1[0xd]);
      }
      FUN_0ca20b0c(param_1[1]);
      FUN_0ca4284c(piVar3);
      FUN_0ca57f88(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}



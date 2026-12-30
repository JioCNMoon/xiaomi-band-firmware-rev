// FUN_0c13a50c @ 0xc13a50c  (thumb)

undefined4 FUN_0c13a50c(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (*param_2 == 1) {
    if (param_3 < 4) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(param_1 + 4);
    FUN_0c141b40();
    iVar1 = format_time(iVar3,param_2);
    if (iVar1 == 0) {
      truncated();
      *(undefined4 *)(iVar3 + 0xdc) = 0xffffffff;
      if ((char)param_2[1] == '\0') {
        iVar1 = 3;
        uVar2 = 2;
      }
      else {
        iVar1 = 2;
        uVar2 = 1;
      }
      *(undefined1 *)(iVar3 + 0x2a) = uVar2;
      FUN_0c130ab8(iVar3 + 0x70,iVar1 + (int)param_2,0x6c);
      *(undefined1 *)(iVar3 + 0x2b) = 1;
      return 0;
    }
  }
  else {
    FUN_0c124180(0x2cb2ace8,0x3a,0);
  }
  truncated();
  return 0xffffff9e;
}



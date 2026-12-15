// FUN_0c6da018 @ 0xc6da018  (thumb)

int FUN_0c6da018(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (iVar1 = ps_record_2(1,0x50), iVar1 == 0))
  {
    iVar2 = -1;
  }
  else {
    FUN_0ca4ecfc(iVar1,param_1,0x40);
    *(undefined4 *)(iVar1 + 0x40) = param_2;
    *(undefined4 *)(iVar1 + 0x44) = param_3;
    *(undefined1 *)(iVar1 + 0x4c) = 0;
    iVar2 = FUN_0c6e325c(0xc6d9c29,0xc6d9be9,iVar1);
    if (iVar2 != 0) {
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}



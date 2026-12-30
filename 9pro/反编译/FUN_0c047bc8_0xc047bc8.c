// FUN_0c047bc8 @ 0xc047bc8  (thumb)

int FUN_0c047bc8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c047be2;
  param_3 = 0;
  uVar2 = 0xea;
  while( true ) {
    while( true ) {
      FUN_0c064b8a(0x2c5dad43,uVar2);
LAB_0c047be2:
      puVar3 = *(undefined4 **)(param_4 + 0x1c);
      if (puVar3 != (undefined4 *)0x0) break;
      uVar2 = 0xee;
      param_3 = 0;
    }
    iVar1 = ftp_entry_path(puVar3 + 1);
    if (iVar1 < 0) {
      return iVar1;
    }
    param_4 = 0x2201;
    if (param_2 != 0x2201) break;
    if (param_3 != 0) {
      iVar1 = FUN_0c044378(*puVar3,param_3);
LAB_0c047c18:
      FUN_0c069e8c(puVar3 + 1);
      return iVar1;
    }
    uVar2 = 0x109;
  }
  iVar1 = -0x19;
  goto LAB_0c047c18;
}



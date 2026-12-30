// FUN_0c9fd428 @ 0xc9fd428  (thumb)

undefined4 FUN_0c9fd428(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_1 + 4);
  uStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  do {
    if (param_1 == iVar3) {
      return 0;
    }
    if ((*(char *)(iVar3 + 8) == '\x02') && (iVar5 = *(int *)(iVar3 + 0xc), 0 < iVar5)) {
      iVar4 = 0;
      iVar2 = *(int *)(iVar3 + 0x10);
      do {
        iVar1 = FUN_0c130b48(iVar2,&uStack_2c,0xc);
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0xc;
        if (iVar1 == 0) {
          return 1;
        }
      } while (iVar5 != iVar4);
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}



// _assert @ 0xc003f5e  (thumb)

byte _assert(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  iVar4 = param_1;
  uStack_1c = param_2;
  do {
    do {
      if (*(char *)(param_1 + 0x200819c6) == '\0') {
        uVar1 = FUN_0c003e7c(param_1);
        uStack_1c._0_3_ = CONCAT12(uVar1,(undefined2)uStack_1c);
      }
      else {
        FUN_0c003f40(param_1,(int)&uStack_1c + 2,(int)&uStack_1c + 3,*(char *)(param_1 + 0x200819c6)
                     ,iVar4);
        uStack_1c._0_3_ = CONCAT12(uStack_1c._2_1_ | uStack_1c._3_1_,(undefined2)uStack_1c);
      }
      bVar3 = uStack_1c._2_1_ & 1;
      if ((uStack_1c & 0x10000) == 0) {
        return bVar3;
      }
    } while (param_2 == 0);
    if (*(char *)(param_1 + 0x200819d8) == '\0') {
      iVar2 = FUN_0c00fb00();
    }
    else {
      iVar2 = FUN_0c00fb18(param_4 * param_1 + 0x200819a8,3);
    }
  } while (iVar2 == 0);
  FUN_0c002b34(param_1);
  FUN_0c002a8c(param_1,0x75,0);
  w11xx_check_dataready(0x28);
  return bVar3;
}



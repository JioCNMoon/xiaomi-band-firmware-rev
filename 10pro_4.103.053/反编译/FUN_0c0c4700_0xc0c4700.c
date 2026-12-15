// FUN_0c0c4700 @ 0xc0c4700  (thumb)

byte FUN_0c0c4700(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar4 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  do {
    do {
      if (*(char *)(param_1 + 0x200b8ef2) == '\0') {
        uVar1 = FUN_0c0c4618(param_1);
        uStack_1c._0_3_ = CONCAT12(uVar1,(undefined2)uStack_1c);
      }
      else {
        FUN_0c0c46e4(param_1,(int)&uStack_1c + 2,(int)&uStack_1c + 3,*(char *)(param_1 + 0x200b8ef2)
                     ,iVar4);
        uStack_1c._0_3_ = CONCAT12(uStack_1c._2_1_ | uStack_1c._3_1_,(undefined2)uStack_1c);
      }
      bVar3 = uStack_1c._2_1_ & 1;
      if ((uStack_1c & 0x10000) == 0) {
        return bVar3;
      }
    } while (param_2 == 0);
    if (*(char *)(param_1 + 0x200b8ed4) == '\0') {
      iVar2 = FUN_0c11428c();
    }
    else {
      iVar2 = FUN_0c1142a4(param_1 * 0xc + 0x200b8ed8,3);
    }
  } while (iVar2 == 0);
  FUN_0c0c3b80(param_1);
  FUN_0c0c3af8(param_1,0x75,0);
  FUN_0c0ee874(0x28);
  return bVar3;
}



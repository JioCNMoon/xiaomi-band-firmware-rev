// FUN_0c9d7a04 @ 0xc9d7a04  (thumb)

void FUN_0c9d7a04(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar4 = 0;
  uStack_24 = param_2;
  uStack_20 = param_3;
  do {
    if ((1 << (uVar4 & 0xff) & param_2) != 0) {
      if (param_1 == 4) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)*(char *)(uVar4 + 0x2ce23b4e);
      }
      uVar2 = FUN_0c9d799c(iVar1);
      uVar3 = uVar4 * 0x10 + 1 & 0xffff | 0x1000;
      func_0x0cbbb058(uVar3,(int)&uStack_24 + 2);
      uStack_24 = CONCAT22(uStack_24._2_2_ & 0xe3ff | (ushort)((uVar2 & 7) << 10),
                           (undefined2)uStack_24);
      func_0x0cbbb098(uVar3);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 3);
  return;
}



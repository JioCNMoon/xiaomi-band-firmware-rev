// FUN_0c6ff310 @ 0xc6ff310  (thumb)

undefined4
FUN_0c6ff310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = param_1;
  iVar1 = FUN_0c703e00();
  uVar5 = 0;
  puVar4 = (undefined *)0xfbce13ea;
LAB_0c6ff334:
  while (puVar4 == (undefined *)0x539a9d13) {
    puVar3 = (undefined *)0x48764fb4;
LAB_0c6ff34c:
    uVar5 = 0;
    puVar4 = puVar3;
  }
  if (puVar4 < (undefined *)0x539a9d14) {
    if (puVar4 != (undefined *)0x48764fb4) {
      puVar3 = (undefined *)0x539a9d13;
      if (puVar4 == (undefined *)0x4becafbe) goto LAB_0c6ff34c;
      if (puVar4 == &UNK_0c51696b) {
        puVar4 = (undefined *)0x539a9d13;
      }
      goto LAB_0c6ff334;
    }
  }
  else {
    if (puVar4 == (undefined *)0x78d40c3c) {
      return uVar5;
    }
    if (puVar4 == (undefined *)0xfbce13ea) {
      puVar4 = &UNK_0c51696b;
      if (iVar1 != 0) {
        puVar4 = (undefined *)0x5f2836ad;
      }
      goto LAB_0c6ff334;
    }
    if (puVar4 != (undefined *)0x5f2836ad) goto LAB_0c6ff334;
    uVar2 = FUN_0c702348();
    FUN_0c70276c(uVar2,param_1);
    uVar5 = FUN_0c6ff214(param_1,uVar2,param_4,param_5,uVar6);
    FUN_0c701d7c(uVar2);
  }
  puVar4 = (undefined *)0x78d40c3c;
  goto LAB_0c6ff334;
}



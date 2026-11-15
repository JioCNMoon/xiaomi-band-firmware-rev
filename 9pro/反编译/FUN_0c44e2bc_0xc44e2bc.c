//  @ 0xc44e2bc  (thumb)

undefined4 FUN_0c44e2bc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = (uint)uRam200bbe3c;
  if (uVar1 == 0x400) {
LAB_0c44e2fe:
    uVar4 = (uint)uRam200bbe3e;
    uVar5 = (uVar4 & 1) << 0x12;
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar5 = uVar5 | 0x100000;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar5 = uVar5 | 0x200000;
    }
    else if (uVar5 == 0) {
      return 0;
    }
    iVar2 = func_0x0c11632c(uVar5,uVar1 & 0xff,&UNK_0c19512d,uVar4 << 0x1d,param_4);
    if (iVar2 == 0xffff) {
      return 3;
    }
    uRam200bbe2e = (undefined2)iVar2;
    uRam200bbe40 = uVar5;
  }
  else {
    bVar6 = (uVar1 & 0xff00) != 0x400;
    if (bVar6) {
      param_1 = uVar1;
    }
    iVar2 = 0;
    iVar3 = 0x200bc0ac;
    if (!bVar6) {
      param_1 = uVar1 & 0xff;
    }
    for (; iVar2 < (int)(uint)bRam200bc1ef; iVar2 = iVar2 + 1) {
      if (*(byte *)(iVar3 + 0x18) == param_1) {
        if (*(char *)(iVar3 + 0x19) != '\0') {
          return 0;
        }
        goto LAB_0c44e2fe;
      }
      iVar3 = iVar3 + 0x3c;
    }
  }
  return 0;
}



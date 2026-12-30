// FUN_0c4b1eb0 @ 0xc4b1eb0  (thumb)

void FUN_0c4b1eb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 < 1) {
LAB_0c4b1eee:
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_3c = 8;
    uStack_38 = 2;
    uStack_40 = 0x20001;
    (*pcRam200eb6e4)(auStack_44);
    FUN_0c4056b0();
    LOG10E(0xf);
  }
  else {
    iVar4 = 0;
    do {
      iVar3 = FUN_0c408c60(*(undefined4 *)(iRam20113558 + (iVar4 + 2) * 4));
      if (iVar2 == iVar3) {
        if (iVar4 != 0) {
          return;
        }
        goto LAB_0c4b1eee;
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
  }
  return;
}



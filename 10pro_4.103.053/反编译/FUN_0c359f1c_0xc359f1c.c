// FUN_0c359f1c @ 0xc359f1c  (thumb)

void FUN_0c359f1c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  puVar4 = puRam20101e28;
  puVar5 = (undefined4 *)*puRam20101e28;
  if (puRam20101e28 != (undefined4 *)0x20101e28) {
    do {
      iVar2 = FUN_0c347bf4(puVar4 + 2,param_1);
      if (iVar2 == 0) {
        if (*(char *)((int)puVar4 + 0xe) == '\0') {
          return;
        }
        if (*(char *)((int)puVar4 + 0xf) == '\x01') {
          return;
        }
        iVar2 = FUN_0c367338(7);
        if (iVar2 != 0) {
          uVar3 = FUN_0c347c5c(param_1);
          FUN_0ca4ef40(7,0,0x2cbfd298,0x2cda01e8,uVar3);
        }
        iVar2 = FUN_0c35f520(0,param_1,&uStack_24);
        if (iVar2 == 0) {
          *(undefined1 *)((int)puVar4 + 0xf) = 1;
          if (puVar4[5] != 0) {
            FUN_0c353264();
          }
          iVar2 = FUN_0ca48458();
          iVar2 = iVar2 % 500 + 0x9c4;
          uVar3 = FUN_0c353188(iVar2,iVar2 >> 0x1f,0,0,&UNK_0c35ac4d,puVar4);
          puVar4[5] = uVar3;
          return;
        }
        iVar1 = FUN_0c367338(3);
        if (iVar1 == 0) {
          return;
        }
        FUN_0ca4ef40(3,0,0x2cbfd2bc,0x2cda01e8,iVar2);
        return;
      }
      bVar6 = puVar5 != (undefined4 *)0x20101e28;
      puVar4 = puVar5;
      puVar5 = (undefined4 *)*puVar5;
    } while (bVar6);
  }
  iVar2 = FUN_0c367338(3);
  if (iVar2 != 0) {
    uVar3 = FUN_0c347c5c(param_1);
    FUN_0ca4ef40(3,0,0x2cbfd264,0x2cda01e8,uVar3);
  }
  return;
}



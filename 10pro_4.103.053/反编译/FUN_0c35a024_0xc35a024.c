// FUN_0c35a024 @ 0xc35a024  (thumb)

void FUN_0c35a024(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 uStack_24;
  
  if (param_2 < 7) {
    puVar5 = puRam20101e28;
    puVar6 = (undefined4 *)*puRam20101e28;
    if (puRam20101e28 != (undefined4 *)0x20101e28) {
      do {
        iVar3 = FUN_0c347bf4(puVar5 + 2,param_1);
        if (iVar3 == 0) {
          if (*(short *)(puVar5 + 7) == 0) {
            uStack_2c = *(uint *)(param_2 * 10 + 0x2cda032c);
            uStack_28 = *(uint *)(param_2 * 10 + 0x2cda0330);
            uStack_24 = *(undefined2 *)(param_2 * 10 + 0x2cda0334);
            cVar1 = *(char *)((int)puVar5 + 0xe);
          }
          else {
            uStack_2c = *(uint *)((int)puVar5 + 0x1a);
            uStack_28 = *(uint *)((int)puVar5 + 0x1e);
            uStack_24 = *(undefined2 *)((int)puVar5 + 0x22);
            cVar1 = *(char *)((int)puVar5 + 0xe);
          }
          if (cVar1 == '\x01') {
            if ((*(ushort *)(puVar5 + 4) <= (ushort)uStack_2c) &&
               (uStack_2c._2_2_ = (ushort)(uStack_2c >> 0x10),
               uStack_2c._2_2_ <= *(ushort *)(puVar5 + 4))) {
              return;
            }
            FUN_0c359f1c(param_1);
            return;
          }
          iVar3 = FUN_0c367338(7);
          if (iVar3 != 0) {
            uVar4 = FUN_0c347c5c(param_1);
            FUN_0ca4ef40(7,0,0x2cbfd348,0x2cda0218,uVar4,uStack_2c & 0xffff,uStack_2c >> 0x10,
                         uStack_28 & 0xffff,uStack_28 >> 0x10);
          }
          iVar3 = FUN_0c35f520(0,param_1,&uStack_2c);
          if (iVar3 == 0) {
            if (puVar5[5] != 0) {
              FUN_0c353264();
            }
            iVar3 = FUN_0ca48458();
            iVar3 = iVar3 % 500 + 0x9c4;
            uVar4 = FUN_0c353188(iVar3,iVar3 >> 0x1f,0,0,&UNK_0c35ac4d,puVar5);
            puVar5[5] = uVar4;
            return;
          }
          iVar2 = FUN_0c367338(3);
          if (iVar2 == 0) {
            return;
          }
          FUN_0ca4ef40(3,0,0x2cbfd394,0x2cda0218,iVar3);
          return;
        }
        bVar7 = puVar6 != (undefined4 *)0x20101e28;
        puVar5 = puVar6;
        puVar6 = (undefined4 *)*puVar6;
      } while (bVar7);
    }
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      uVar4 = FUN_0c347c5c(param_1);
      FUN_0ca4ef40(3,0,0x2cbfd31c,0x2cda0218,uVar4);
    }
  }
  else {
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfd2f0,0x2cda0218,param_2,6);
    }
  }
  return;
}



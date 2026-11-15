// SeApi_ReadCard_upper_layer @ 0xc1b7cb0  (thumb)

void SeApi_ReadCard_upper_layer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined4 auStack_34 [2];
  undefined1 auStack_2c [24];
  
  iVar1 = func_0x0c438760(*(undefined2 *)(param_1 + 0x1c));
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c67c063,0x2c67b13b);
  }
  else {
    func_0x0c4350a8();
    func_0x0c4350bc(*(undefined4 *)(param_1 + 0x10));
    func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
    func_0x0c18795c(param_1,0x2c673044,0,0,0);
    func_0x0c18795c(param_1,0x2c64a5c0,0,0,0);
    func_0x0c18795c(param_1,0x2c63c570,0,0,0);
    if (*(int *)(param_1 + 0x14) < 0) {
      iVar1 = func_0x0c084b84(0x2c6418a8,0,0,1);
      *(int *)(param_1 + 0x14) = iVar1;
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c67c073,0x2c67b13b);
      }
    }
    if (*(int *)(param_1 + 0x18) < 0) {
      iVar1 = func_0x0c084b84(0x2c67a410,0,0,1);
      *(int *)(param_1 + 0x18) = iVar1;
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c67c073,0x2c67b13b);
      }
    }
    parsing_protobuf(param_1,1,0);
    puVar5 = (undefined4 *)0x2c67c081;
    puVar4 = auStack_34;
    do {
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
    } while (puVar5 != (undefined4 *)0x2c67c099);
    *(undefined1 *)puVar4 = uRam2c67c099;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    func_0x0c41d7c0(auStack_34,&uStack_40,0x2c6786c0);
    uVar2 = func_0x0c434888(0x2c6786c0);
    iVar1 = func_0x0c066608(&uStack_40,0x2c6786c0,uVar2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam200bef28 = (undefined1)iVar1;
  }
  return;
}



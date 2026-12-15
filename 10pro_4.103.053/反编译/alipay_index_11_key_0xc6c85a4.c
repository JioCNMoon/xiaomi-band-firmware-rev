// alipay_index_11_key @ 0xc6c85a4  (thumb)

void alipay_index_11_key(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_34 [16];
  
  iVar1 = iRam20108eb4;
  if (iRam20108eb4 == 0) {
    return;
  }
  iVar5 = iRam20108eb4 + 0x70;
  iVar7 = iRam20108eb4 + 0x8c;
  func_0x0c597580(auStack_34,0x81);
  iVar2 = func_0x0c595b18(iVar7);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c6f8,0x2cc6cf4c,0x2cdd1af0);
  }
  else {
    *(undefined4 *)(iVar1 + 0x1a8) = 0;
    *(undefined4 *)(iVar1 + 0x19c) = 0;
    *(undefined4 *)(iVar1 + 0x1a0) = 0;
    *(undefined4 *)(iVar1 + 0x1a4) = 0;
    *(undefined1 *)(iVar1 + 0x19c) = *param_1;
    *(undefined2 *)(iVar1 + 0x1aa) = *(undefined2 *)(param_1 + 0xe);
    *(undefined1 *)(iVar1 + 0x1a8) = param_1[0xc];
    *(undefined1 *)(iVar1 + 0x1a9) = param_1[0xd];
    *(undefined4 *)(iVar1 + 0x1a4) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x1a0) = *(undefined4 *)(param_1 + 4);
    for (puVar3 = (undefined2 *)func_0x0c597308(iVar7); puVar3 != (undefined2 *)0x0;
        puVar3 = (undefined2 *)func_0x0c597628(iVar7,puVar3)) {
      while( true ) {
        iVar2 = (**(code **)(iRam200eb21c + 4))(*puVar3);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6c714,0x2cc6cf4c,0x2cdd1af0,*puVar3);
          goto LAB_0c6c7568;
        }
        iVar4 = func_0x0c5971d0(auStack_34);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1af0);
          goto LAB_0c6c7568;
        }
        FUN_0ca4ecfc(iVar4,*(undefined4 *)(iVar2 + 0xc),0x80);
        *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) & 0xfe | *(byte *)(puVar3 + 10) & 1;
        *(byte *)(iVar4 + 0x80) =
             *(byte *)(iVar4 + 0x80) & 0xfb |
             (byte)((((uint)*(byte *)(puVar3 + 10) << 0x1c) >> 0x1f) << 2);
        uVar6 = *(byte *)(iVar4 + 0x80) & 0xfffffffd |
                (((uint)*(byte *)(puVar3 + 10) << 0x1d) >> 0x1f) << 1;
        if ((*(byte *)(iVar4 + 0x80) & 1) == 0) {
          uVar8 = 0x2cc0915c;
        }
        else {
          uVar8 = 0x2cbf9550;
        }
        *(char *)(iVar4 + 0x80) = (char)uVar6;
        if ((int)(uVar6 << 0x1d) < 0) break;
        FUN_0ca4ef40(6,0,0x2cc6c734,0x2cc6cf4c,0x2cdd1af0,iVar4,uVar8,0x2cc6c760);
        puVar3 = (undefined2 *)func_0x0c597628(iVar7,puVar3);
        if (puVar3 == (undefined2 *)0x0) goto LAB_0c6c74da;
      }
      FUN_0ca4ef40(6,0,0x2cc6c734,0x2cc6cf4c,0x2cdd1af0,iVar4,uVar8,0x2cc6c758);
    }
LAB_0c6c74da:
    iVar2 = FUN_0c6c70e0(auStack_34);
    if (iVar2 != 0) {
      FUN_0c65f394(0x2cc62478,0,0x2cc6249c,5);
      *(undefined1 *)(iVar1 + 0x99) = 1;
      func_0x0c596ba8(iVar1 + 0x80,0);
      while (iVar2 = func_0x0c597308(auStack_34), iVar2 != 0) {
        uVar8 = func_0x0c597308(auStack_34);
        func_0x0c5960c8(auStack_34,iVar1 + 0x80,uVar8,0);
      }
      func_0x0c596ba8(auStack_34,0);
      FUN_0c6c6bd0(iVar5);
      FUN_0c6c882c(iVar5,1,0);
      *(undefined4 *)(iVar1 + 0x19c) = 0;
      *(undefined4 *)(iVar1 + 0x1a0) = 0;
      *(undefined4 *)(iVar1 + 0x1a4) = 0;
      *(undefined4 *)(iVar1 + 0x1a8) = 0;
      return;
    }
  }
LAB_0c6c7568:
  func_0x0c596ba8(auStack_34,0);
  return;
}



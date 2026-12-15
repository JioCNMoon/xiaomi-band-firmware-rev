// alipay_index_10_key @ 0xc6c85cc  (thumb)

void alipay_index_10_key(undefined2 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_34 [16];
  
  iVar5 = iRam20108eb4;
  if (iRam20108eb4 == 0) {
    return;
  }
  iVar6 = iRam20108eb4 + 0x70;
  if ((param_1 != (undefined2 *)0x0) && (param_2 != 0)) {
    func_0x0c597580(auStack_34,0x81);
    iVar7 = 0;
    do {
      iVar4 = (**(code **)(iRam200eb21c + 4))(*param_1);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6c6c4,0x2cc6cf4c,0x2cdd1b18,*param_1);
        goto LAB_0c6c7300;
      }
      iVar3 = func_0x0c5971d0(auStack_34);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1b18);
        goto LAB_0c6c7300;
      }
      *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) & 0xfe | *(byte *)(iVar4 + 0x4c) & 1;
      bVar1 = *(byte *)(iVar3 + 0x80);
      bVar2 = (byte)((((uint)*(byte *)(iVar4 + 0x4c) << 0x1e) >> 0x1f) << 2);
      *(byte *)(iVar3 + 0x80) = bVar1 & 0xfb | bVar2;
      *(byte *)(iVar3 + 0x80) =
           bVar1 & 0xf9 | bVar2 | (byte)((((uint)*(byte *)(iVar4 + 0x16) << 0x1e) >> 0x1f) << 1);
      FUN_0ca4ecfc(iVar3,*(undefined4 *)(iVar4 + 0xc),0x80);
      if ((int)((uint)*(byte *)(iVar3 + 0x80) << 0x1f) < 0) {
        uVar8 = 0x2cbf9550;
      }
      else {
        uVar8 = 0x2cc0915c;
      }
      iVar7 = iVar7 + 1;
      FUN_0ca4ef40(6,0,0x2cc6c6e8,0x2cc6cf4c,0x2cdd1b18,iVar3,uVar8);
      param_1 = param_1 + 1;
    } while (param_2 != iVar7);
    iVar7 = FUN_0c6c70e0(auStack_34);
    if (iVar7 == 0) {
LAB_0c6c7300:
      func_0x0c596ba8(auStack_34,0);
      return;
    }
    iVar7 = iVar5 + 0x80;
    *(undefined1 *)(iVar5 + 0x99) = 1;
    func_0x0c596ba8(iVar7,0);
    while (iVar5 = func_0x0c597308(auStack_34), iVar5 != 0) {
      uVar8 = func_0x0c597308(auStack_34);
      func_0x0c5960c8(auStack_34,iVar7,uVar8,0);
    }
    func_0x0c596ba8(auStack_34,0);
    FUN_0c6c6bd0(iVar6);
  }
  return;
}



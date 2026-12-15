// FUN_0c6c722c @ 0xc6c722c  (thumb)

void FUN_0c6c722c(int param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_34 [16];
  
  if ((param_2 != (undefined2 *)0x0) && (param_3 != 0)) {
    func_0x0c597580(auStack_34,0x81);
    iVar5 = 0;
    do {
      iVar4 = (**(code **)(iRam200eb21c + 4))(*param_2);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6c6c4,0x2cc6cf4c,0x2cdd1b18,*param_2);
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
        uVar6 = 0x2cbf9550;
      }
      else {
        uVar6 = 0x2cc0915c;
      }
      iVar5 = iVar5 + 1;
      FUN_0ca4ef40(6,0,0x2cc6c6e8,0x2cc6cf4c,0x2cdd1b18,iVar3,uVar6);
      param_2 = param_2 + 1;
    } while (param_3 != iVar5);
    iVar5 = FUN_0c6c70e0(auStack_34);
    if (iVar5 == 0) {
LAB_0c6c7300:
      func_0x0c596ba8(auStack_34,0);
      return;
    }
    *(undefined1 *)(param_1 + 0x29) = 1;
    func_0x0c596ba8(param_1 + 0x10,0);
    while (iVar5 = func_0x0c597308(auStack_34), iVar5 != 0) {
      uVar6 = func_0x0c597308(auStack_34);
      func_0x0c5960c8(auStack_34,param_1 + 0x10,uVar6,0);
    }
    func_0x0c596ba8(auStack_34,0);
    FUN_0c6c6bd0(param_1);
  }
  return;
}



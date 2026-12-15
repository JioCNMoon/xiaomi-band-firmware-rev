// FUN_0c6c739c @ 0xc6c739c  (thumb)

void FUN_0c6c739c(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_34 [16];
  
  iVar5 = param_1 + 0x1c;
  func_0x0c597580(auStack_34,0x81);
  iVar1 = func_0x0c595b18(iVar5);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c6f8,0x2cc6cf4c,0x2cdd1af0);
  }
  else {
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined1 *)(param_1 + 300) = *param_2;
    *(undefined2 *)(param_1 + 0x13a) = *(undefined2 *)(param_2 + 0xe);
    *(undefined1 *)(param_1 + 0x138) = param_2[0xc];
    *(undefined1 *)(param_1 + 0x139) = param_2[0xd];
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 4);
    for (puVar2 = (undefined2 *)func_0x0c597308(iVar5); puVar2 != (undefined2 *)0x0;
        puVar2 = (undefined2 *)func_0x0c597628(iVar5,puVar2)) {
      while( true ) {
        iVar1 = (**(code **)(iRam200eb21c + 4))(*puVar2);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6c714,0x2cc6cf4c,0x2cdd1af0,*puVar2);
          goto LAB_0c6c7568;
        }
        iVar3 = func_0x0c5971d0(auStack_34);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1af0);
          goto LAB_0c6c7568;
        }
        FUN_0ca4ecfc(iVar3,*(undefined4 *)(iVar1 + 0xc),0x80);
        *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) & 0xfe | *(byte *)(puVar2 + 10) & 1;
        *(byte *)(iVar3 + 0x80) =
             *(byte *)(iVar3 + 0x80) & 0xfb |
             (byte)((((uint)*(byte *)(puVar2 + 10) << 0x1c) >> 0x1f) << 2);
        uVar4 = *(byte *)(iVar3 + 0x80) & 0xfffffffd |
                (((uint)*(byte *)(puVar2 + 10) << 0x1d) >> 0x1f) << 1;
        if ((*(byte *)(iVar3 + 0x80) & 1) == 0) {
          uVar6 = 0x2cc0915c;
        }
        else {
          uVar6 = 0x2cbf9550;
        }
        *(char *)(iVar3 + 0x80) = (char)uVar4;
        if ((int)(uVar4 << 0x1d) < 0) break;
        FUN_0ca4ef40(6,0,0x2cc6c734,0x2cc6cf4c,0x2cdd1af0,iVar3,uVar6,0x2cc6c760);
        puVar2 = (undefined2 *)func_0x0c597628(iVar5,puVar2);
        if (puVar2 == (undefined2 *)0x0) goto LAB_0c6c74da;
      }
      FUN_0ca4ef40(6,0,0x2cc6c734,0x2cc6cf4c,0x2cdd1af0,iVar3,uVar6,0x2cc6c758);
    }
LAB_0c6c74da:
    iVar1 = FUN_0c6c70e0(auStack_34);
    if (iVar1 != 0) {
      FUN_0c65f394(0x2cc62478,0,0x2cc6249c,5);
      *(undefined1 *)(param_1 + 0x29) = 1;
      func_0x0c596ba8(param_1 + 0x10,0);
      while (iVar1 = func_0x0c597308(auStack_34), iVar1 != 0) {
        uVar6 = func_0x0c597308(auStack_34);
        func_0x0c5960c8(auStack_34,param_1 + 0x10,uVar6,0);
      }
      func_0x0c596ba8(auStack_34,0);
      FUN_0c6c6bd0(param_1);
      FUN_0c6c882c(param_1,1,0);
      *(undefined4 *)(param_1 + 300) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x138) = 0;
      return;
    }
  }
LAB_0c6c7568:
  func_0x0c596ba8(auStack_34,0);
  return;
}



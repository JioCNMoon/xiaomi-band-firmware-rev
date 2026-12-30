// FUN_0c513c94 @ 0xc513c94  (thumb)

void FUN_0c513c94(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((*(ushort *)(param_1 + 0x50) != param_2) || (*(char *)(param_1 + 0x52) == '\0')) {
    *(short *)(param_1 + 0x50) = (short)param_2;
    *(undefined2 *)(param_1 + 0x52) = 0x101;
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar1 = func_0x0c4c9448(param_1,0,1);
      uVar2 = func_0x0c4c9448(param_1,0,2);
      uVar3 = func_0x0c4c8138(param_1);
      func_0x0c4c8628(uVar3,uVar1,uVar2);
      func_0x0c4c8618(uVar3,0x10e);
      func_0x0c4c9428(0,0x43b40000,uVar3);
      func_0x0c4c8028(uVar3,0,100);
      func_0x0c4c91b0(uVar3,2);
      func_0x0c4c8a98(uVar3,9,0);
      func_0x0c4c92f8(uVar3,0x26,0);
      func_0x0c4c82e0(uVar3,0xffe61b,0);
      func_0x0c4c8a98(uVar3,9,0x20000);
      func_0x0c4c92f8(uVar3,0xff,0x20000);
      func_0x0c4c82e0(uVar3,0xffe61b,0x20000);
      func_0x0c4c8a98(uVar3,0,0x30000);
      func_0x0c4c83f8(uVar3,0,0x30000);
      func_0x0c4c80c8(uVar3,1,0);
      func_0x0c4c80c8(uVar3,1,0x20000);
      func_0x0c4c9188(uVar3,9,0,0);
      *(undefined4 *)(param_1 + 0x3c) = uVar3;
      *(undefined4 *)(param_1 + 0x4c) = 9;
    }
    func_0x0c4c9288(param_1,0x1000);
    func_0x0c4c7ef0(*(undefined4 *)(param_1 + 0x3c),*(undefined2 *)(param_1 + 0x50));
  }
  return;
}



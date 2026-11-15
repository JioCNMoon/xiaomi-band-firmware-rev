//  @ 0xc2994cc  (thumb)

void FUN_0c2994cc(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c06b0e8(6,0x2c68e93d,0x2c6c66a1,0x2c6c9ca4);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e968,0x2c6c66a1,0x2c6c9ca4);
  }
  else if (iRam200cec7c == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9ca4,0x2c6c68d7);
  }
  else if (*(int *)(param_1 + 4) == 0x2c64afbc) {
    func_0x0c06b0e8(6,0x2c6c8eb9,0x2c6c66a1,0x2c6c9ca4);
    pcVar4 = *(char **)(param_1 + 0x18);
    if (*pcVar4 == '\x01') {
      func_0x0c4349c0(&uStack_40,0,0x28);
      FUN_0c296ee8(&uStack_40,iRam200cec7c + 0x20);
      iVar2 = iRam200cec7c;
      *(undefined4 *)(iRam200cec7c + 0x20) = uStack_40;
      *(undefined4 *)(iVar2 + 0x24) = uStack_3c;
      *(undefined4 *)(iVar2 + 0x28) = uStack_38;
      *(undefined4 *)(iVar2 + 0x2c) = uStack_34;
      *(undefined4 *)(iVar2 + 0x30) = uStack_30;
      *(undefined4 *)(iVar2 + 0x34) = uStack_2c;
      *(undefined4 *)(iVar2 + 0x38) = uStack_28;
      *(undefined4 *)(iVar2 + 0x3c) = uStack_24;
      *(undefined4 *)(iVar2 + 0x40) = uStack_20;
      *(undefined4 *)(iVar2 + 0x44) = uStack_1c;
      cVar1 = pcVar4[5];
      uVar3 = *(undefined4 *)(iVar2 + 0x2c);
      *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x10) = uVar3;
      FUN_0c2993d8();
      func_0x0c29357c((int)(short)((short)uVar3 + cVar1 * -0xf));
    }
  }
  return;
}



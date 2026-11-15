//  @ 0xc232408  (thumb)

void FUN_0c232408(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 0x1d) {
    iVar4 = *param_1;
    uVar1 = *(ushort *)(iVar4 + 0x20);
    func_0x0c06b0e8(6,0x2c6a2f47,0x2c6a5183,0x2c6a4641,uVar1 & 1);
    iVar2 = iRam200cbafc;
    if ((uVar1 & 1) == 0) {
      if (iRam200cbafc == 0) {
        uVar3 = 0x2c6a2f59;
      }
      else {
        if (*(int *)(iRam200cbafc + 4) != 0) {
          *(undefined1 *)(*(int *)(iRam200cbafc + 0x68) + 0x38) = 2;
          func_0x0c3c2c24(*(undefined4 *)(iVar2 + 4));
          return;
        }
        uVar3 = 0x2c6a2f66;
      }
      func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a4641,uVar3);
    }
    else {
      func_0x0c1bef78(iVar4,1);
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_38 = 0x280005;
      func_0x0c3ca7b4(auStack_3c);
    }
  }
  return;
}



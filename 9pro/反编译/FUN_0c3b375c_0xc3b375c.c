//  @ 0xc3b375c  (thumb)

void FUN_0c3b375c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = *(byte *)(param_2 + 8) & 0x7f;
  iVar3 = *(int *)(param_2 + 4);
  if (bVar2 == 8) {
    uVar4 = *(uint *)(iVar3 + 0x1c) & 8;
    if (uVar4 != 0) {
      func_0x0c1bbaba(iVar3,8,8,*(uint *)(iVar3 + 0x1c),param_4);
      uVar4 = 1;
    }
    func_0x0c1c098c(0x2c68daf8,param_2);
    if (uVar4 != 0) {
      func_0x0c1bba44(iVar3,8);
    }
  }
  else if (bVar2 == 7) {
    iVar1 = func_0x0c1b9f7a(*(undefined4 *)(param_2 + 0x10));
    if ((iVar1 == 0) && (*(int *)(iVar3 + 0x1c) << 0x1c < 0)) {
      if ((int)((uint)*(ushort *)(iVar3 + 0x20) << 0x1f) < 0) {
        func_0x0c1bef78(iVar3,1);
      }
      else {
        func_0x0c1bef54();
      }
      func_0x0c1c0ad4(iVar3,0x1d,0);
    }
  }
  else {
    func_0x0c1c098c(0x2c68daf8);
  }
  return;
}



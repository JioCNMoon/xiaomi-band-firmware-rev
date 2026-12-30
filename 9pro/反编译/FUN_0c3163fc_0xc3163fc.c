// FUN_0c3163fc @ 0xc3163fc  (thumb)

void FUN_0c3163fc(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = FUN_0c315f9c(param_2,0,0x42);
  FUN_0c30fe54(2,uVar2,param_2 + 6,0,0,0);
  cVar1 = *(char *)(param_2 + 9);
  if (cVar1 == '\x01') {
    iVar4 = FUN_0c310aa0(param_1,uVar2);
    if (iVar4 == 0) {
      iVar4 = FUN_0c31013c(param_1);
      *(undefined1 *)(iVar4 + 0x29) = 0x41;
    }
    cVar1 = FUN_0c30dfa8(3);
    *(char *)(iVar4 + 0x2b) = cVar1 + -1;
    uVar3 = (uint)*(byte *)(iVar4 + 0x2b);
    *(byte *)(iVar4 + 0x2a) = *(byte *)(iVar4 + 0x2a) | 8;
  }
  else {
    if (cVar1 == '\x02') {
      iVar4 = FUN_0c30dfa8(0x68);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = FUN_0c071170(7);
      *(undefined1 *)(iVar4 + 6) = 0xd;
      func_0x0c4349f0(iVar4,param_2,6);
      uVar2 = FUN_0c310e10(iVar4,0,0x9197042a);
      FUN_0c312aa4(param_1,uVar2);
      return;
    }
    if (cVar1 != '\0') {
      return;
    }
    uVar3 = FUN_0c30dfa8(0x68);
  }
  if (uVar3 == 0) {
    FUN_0c314f4c(param_1,0,param_2,0x81170409);
  }
  return;
}



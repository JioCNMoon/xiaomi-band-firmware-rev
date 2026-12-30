// FUN_0c5233a0 @ 0xc5233a0  (thumb)

void FUN_0c5233a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c79e0(param_1);
  if (iVar1 == 1) {
    func_0x0c4c8628(uVar2,0x7c,0x72);
    func_0x0c4c9188(uVar2,1,0xce,0x16a);
    iVar1 = func_0x0c4c9578(uVar2);
    if (iVar1 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd2dd44,0x2cb349dc);
      return;
    }
    iVar1 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar2,iVar1 + -1);
    return;
  }
  if (iVar1 != 8) {
    return;
  }
  func_0x0c4c8628(uVar2,0x68,0x60);
  func_0x0c4c9188(uVar2,1,0xe2,0x17c);
  if (bRam20118d23 == 0) goto LAB_0c523410;
  switch(bRam20118d23) {
  case 1:
    puVar3 = (undefined4 *)0x20118da0;
    break;
  case 2:
    puVar3 = (undefined4 *)0x20118d9c;
    break;
  case 3:
    puVar3 = (undefined4 *)0x20118d98;
    break;
  case 4:
    puVar3 = (undefined4 *)0x20118d94;
    break;
  case 5:
    func_0x0c4c7fa0(uRam20118da0,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20118d9c,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20118d98,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20118d94,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20118d90,0x2cbae2d0);
    uVar2 = uRam20118d90;
    goto code_r0x0c523492;
  default:
    goto LAB_0c5234aa;
  }
  uVar2 = *puVar3;
code_r0x0c523492:
  func_0x0c4c8960(uVar2,1);
  func_0x0c4c91b0(*(undefined4 *)((bRam20118d23 - 1) * 4 + 0x20118d5c),1);
LAB_0c5234aa:
  bRam20118d23 = bRam20118d23 - 1;
  *(undefined1 *)(bRam20118d23 + 0x20118d1c) = 0;
  FUN_0c52235c();
  if (bRam20118d23 != 0) {
    return;
  }
LAB_0c523410:
  puVar3 = (undefined4 *)0x20118d5c;
  do {
    puVar3 = puVar3 + 1;
    func_0x0c4c8960(*puVar3,1);
  } while (puVar3 != (undefined4 *)0x20118d70);
  func_0x0c4c91b0(uRam20118d78,1);
  func_0x0c4c8960(uRam20118d74,1);
  iVar1 = FUN_0c46b34c();
  if (iVar1 == 0) {
    FUN_0c125c38(0x2cbc78cc);
    FUN_0c5221fc();
  }
  else {
    FUN_0c125c38(0x2cb8a10c);
    FUN_0c5221fc();
  }
  return;
}



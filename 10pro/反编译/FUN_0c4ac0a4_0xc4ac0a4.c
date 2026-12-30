// FUN_0c4ac0a4 @ 0xc4ac0a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4ac0a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c79e0(param_1);
  if (iVar1 == 1) {
    func_0x0c4c8628(uVar2,0x7c,0x72);
    func_0x0c4c9188(uVar2,1,0xce,0x16a);
    iVar1 = func_0x0c4c9578(uVar2);
    if (iVar1 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd25bbc,0x2cb349dc);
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
  if (bRam201132d9 == 0) goto code_r0x0c4ac114;
  bVar3 = bRam201132d9 - 1;
  switch(bRam201132d9) {
  case 1:
    puVar5 = (undefined4 *)0x2011333c;
    break;
  case 2:
    puVar5 = (undefined4 *)0x20113338;
    break;
  case 3:
    puVar5 = (undefined4 *)0x20113334;
    break;
  case 4:
    puVar5 = (undefined4 *)0x20113330;
    break;
  case 5:
    func_0x0c4c7fa0(uRam2011333c,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20113338,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20113334,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20113330,0x2cbae2d0);
    func_0x0c4c7fa0(uRam2011332c,0x2cbae2d0);
    uVar2 = uRam2011332c;
    goto code_r0x0c4ac1a8;
  default:
    bRam201132d9 = bVar3;
    if (cRam201132d8 == '\0') {
      *(undefined1 *)(bVar3 + 0x201132c8) = 0;
      return;
    }
    *(undefined1 *)(_FUN_0c4ac25c + (uint)bVar3) = 0;
    return;
  }
  uVar2 = *puVar5;
code_r0x0c4ac1a8:
  func_0x0c4c8960(uVar2,1);
  func_0x0c4c91b0(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
  bRam201132d9 = bRam201132d9 - 1;
  uVar4 = (uint)bRam201132d9;
  if (cRam201132d8 == '\0') {
    *(undefined1 *)(uVar4 + 0x201132c8) = 0;
  }
  else {
    *(undefined1 *)(_FUN_0c4ac25c + uVar4) = 0;
  }
  if (uVar4 != 0) {
    return;
  }
code_r0x0c4ac114:
  puVar5 = (undefined4 *)0x20113310;
  do {
    puVar5 = puVar5 + 1;
    func_0x0c4c8960(*puVar5,1);
  } while (puVar5 != (undefined4 *)0x20113324);
  func_0x0c4c91b0(uRam201132f4,1);
  if (cRam201132db == '\x01') {
    if (cRam201132d8 == '\0') {
      FUN_0c4aba30(0x2cbae300);
    }
    else {
      FUN_0c4aba30(0x2cbae318);
    }
  }
  else {
    FUN_0c4aba30(0x2cbae330);
  }
  return;
}



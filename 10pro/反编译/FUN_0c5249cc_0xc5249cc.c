// FUN_0c5249cc @ 0xc5249cc  (thumb)

void FUN_0c5249cc(undefined4 param_1)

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
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd2e014,0x2cb349dc);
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
  if (bRam20118e1b == 0) goto code_r0x0c524a3c;
  bVar3 = bRam20118e1b - 1;
  switch(bRam20118e1b) {
  case 1:
    puVar5 = (undefined4 *)0x20118efc;
    break;
  case 2:
    puVar5 = (undefined4 *)0x20118ef8;
    break;
  case 3:
    puVar5 = (undefined4 *)0x20118ef4;
    break;
  case 4:
    puVar5 = (undefined4 *)0x20118ef0;
    break;
  case 5:
    func_0x0c4c7fa0(uRam20118efc,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20118ef8,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20118ef4,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20118ef0,0x2cbae2d0);
    func_0x0c4c7fa0(uRam20118eec,0x2cbae2d0);
    uVar2 = uRam20118eec;
    goto code_r0x0c524ada;
  default:
    bRam20118e1b = bVar3;
    *(undefined1 *)(bVar3 + 0x20118e14) = 0;
    return;
  }
  uVar2 = *puVar5;
code_r0x0c524ada:
  func_0x0c4c8960(uVar2,1);
  func_0x0c4c91b0(*(undefined4 *)((bRam20118e1b - 1) * 4 + 0x20118e58),1);
  bRam20118e1b = bRam20118e1b - 1;
  uVar4 = (uint)bRam20118e1b;
  *(undefined1 *)(uVar4 + 0x20118e14) = 0;
  if (uVar4 != 0) {
    return;
  }
code_r0x0c524a3c:
  puVar5 = (undefined4 *)0x20118e58;
  do {
    puVar5 = puVar5 + 1;
    func_0x0c4c8960(*puVar5,1);
  } while (puVar5 != (undefined4 *)0x20118e6c);
  func_0x0c4c91b0(uRam20118ec4,1);
  func_0x0c4c8960(uRam20118ec0,1);
  iVar1 = FUN_0c46b34c();
  if (iVar1 == 0) {
    FUN_0c125c38(0x2cbc78cc);
    FUN_0c524254();
  }
  else {
    FUN_0c125c38(0x2cb8a10c);
    FUN_0c524254();
  }
  return;
}



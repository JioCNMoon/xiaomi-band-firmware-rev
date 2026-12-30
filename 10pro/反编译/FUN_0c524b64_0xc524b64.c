// FUN_0c524b64 @ 0xc524b64  (thumb)

void FUN_0c524b64(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (iRam20118ed4 != 0) {
    func_0x0c4c8c08();
    iRam20118ed4 = 0;
  }
  uRam20118e08 = 0;
  uRam20118df9 = 0;
  puVar3 = (undefined4 *)0x20118e70;
  do {
    puVar4 = puVar3 + 1;
    func_0x0c4c8960(*puVar3,1);
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)0x20118e98);
  func_0x0c4c8960(uRam20118e54,1);
  func_0x0c4c91b0(uRam20118e50,1);
  uVar1 = uRam20118e50;
  uVar2 = FUN_0c125c38(0x2cbc7eb0);
  func_0x0c4c9490(uVar1,uVar2);
  return;
}



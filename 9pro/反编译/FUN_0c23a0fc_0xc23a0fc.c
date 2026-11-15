//  @ 0xc23a0fc  (thumb)

void FUN_0c23a0fc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  func_0x0c06b0e8(6,0x2c6a5bde,0x2c68b399,0x2c6a8122);
  uVar1 = func_0x0c2364dc();
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar2 = func_0x0c434888(uVar5);
  iVar3 = func_0x0c066608(uVar5,uVar1,uVar2);
  if (iVar3 == 0) {
    iVar4 = FUN_0c239f60();
    func_0x0c06b0e8(6,0x2c6a5c06,0x2c68b399,0x2c6a8122,
                    *(byte *)(iRam200cb698 + iVar4 * 0x188 + 0x82) - 1);
    iVar3 = 0;
    do {
      if (*(byte *)(iRam200cb698 + iVar4 * 0x188 + 0x82) - 1 == iVar3) {
        func_0x0c3be240(*(undefined4 *)(*(int *)(iVar3 * 4 + 0x200cbe28) + 0x60));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 3);
  }
  return;
}



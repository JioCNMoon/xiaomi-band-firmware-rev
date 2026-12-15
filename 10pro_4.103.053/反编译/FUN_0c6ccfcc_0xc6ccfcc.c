// FUN_0c6ccfcc @ 0xc6ccfcc  (thumb)

void FUN_0c6ccfcc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0ca4ef40(6,0,0x2cc6d8b8,0x2cc6cf4c,0x2cdd2094);
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar2 + 8) = 0;
    if (puVar2[7] != 0) {
      iVar1 = FUN_0c278a10();
      if (iVar1 != 0) {
        FUN_0c280a18(puVar2[7]);
      }
      if ((undefined4 *)puVar2[7] != (undefined4 *)0x0) {
        *(undefined4 *)puVar2[7] = 0;
        FUN_0c278508(puVar2[7],0xc6ccb1d);
        puVar2[7] = 0;
      }
    }
    FUN_0c390d98(0xc6ccb31,puVar2);
    FUN_0c6c9394(*puVar2);
    *puVar2 = 0;
    func_0x0c596b38(puVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



//  @ 0xc22308c  (thumb)

undefined2 * FUN_0c22308c(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(4,0x2c69cc9f,0x2c69c996,0x2c69e703);
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        iVar4 = 0x2c62996e;
      }
      func_0x0c06b0e8(4,0x2c69ccb5,0x2c69c996,0x2c69e703,iVar4);
      return (undefined2 *)0x0;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x38) << 0x1f)) {
      if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1d) < 0) {
        iVar4 = *(int *)(param_1 + 8);
        if (iVar4 == 0) {
          iVar4 = 0x2c62996e;
        }
        func_0x0c06b0e8(6,0x2c69cd08,0x2c69c996,0x2c69e703,iVar4);
      }
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      puVar2 = (undefined2 *)func_0x0c1d7e94(0x200a3938);
      if (puVar2 == (undefined2 *)0x0) {
        func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e703);
        return (undefined2 *)0x0;
      }
      func_0x0c4349c0(puVar2,0,0x18);
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 8);
      uVar3 = (**(code **)(param_1 + 0x1c))(param_1);
      *(undefined4 *)(puVar2 + 2) = uVar3;
      uVar1 = *(undefined2 *)(param_1 + 0x10);
      *(undefined4 *)(puVar2 + 6) = uVar5;
      *puVar2 = uVar1;
      *(byte *)(puVar2 + 10) =
           *(byte *)(puVar2 + 10) & 0xfd |
           (byte)((((uint)*(byte *)(param_1 + 0x12) << 0x1d) >> 0x1f) << 1);
      return puVar2;
    }
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      iVar4 = 0x2c62996e;
    }
    func_0x0c06b0e8(6,0x2c69cce7,0x2c69c996,0x2c69e703,iVar4);
  }
  return (undefined2 *)0x0;
}



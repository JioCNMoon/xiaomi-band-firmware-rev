// FUN_0c453700 @ 0xc453700  (thumb)

undefined4 * FUN_0c453700(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cb99d54,0x2cb999d0,0x2cd1fddc);
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar5 = 0x2cb31d9c;
      if (iVar4 != 0) {
        iVar5 = iVar4;
      }
      FUN_0c130d20(4,0x2cb99d6c,0x2cb999d0,0x2cd1fddc,iVar5);
    }
    else if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      iVar5 = 0x2cb31d9c;
      if (iVar4 != 0) {
        iVar5 = iVar4;
      }
      FUN_0c130d20(6,0x2cb99da0,0x2cb999d0,0x2cd1fddc,iVar5);
    }
    else {
      if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1d) < 0) {
        iVar5 = 0x2cb31d9c;
        if (iVar4 != 0) {
          iVar5 = iVar4;
        }
        FUN_0c130d20(6,0x2cb99dc4,0x2cb999d0,0x2cd1fddc,iVar5);
        iVar4 = *(int *)(param_1 + 8);
      }
      uVar3 = 0x2cb31d9c;
      if (iVar4 == 0) {
        iVar4 = 0x2cb31d9c;
      }
      if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
        uVar3 = (**(code **)(param_1 + 0x1c))(param_1);
      }
      FUN_0c130d20(6,0x2cb99df0,0x2cb999d0,0x2cd1fddc,iVar4,uVar3);
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      puVar2 = (undefined4 *)func_0x0c4c91a0(0x200d0cbc);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[2] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[2] = *(undefined4 *)(param_1 + 8);
        uVar3 = (**(code **)(param_1 + 0x1c))(param_1);
        puVar2[1] = uVar3;
        uVar1 = *(undefined2 *)(param_1 + 0x10);
        puVar2[3] = uVar6;
        *(undefined2 *)puVar2 = uVar1;
        *(byte *)(puVar2 + 5) =
             *(byte *)(puVar2 + 5) & 0xfd |
             (byte)((((uint)*(byte *)(param_1 + 0x12) << 0x1d) >> 0x1f) << 1);
        return puVar2;
      }
      FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fddc,iVar4,uVar3);
    }
  }
  return (undefined4 *)0x0;
}



// FUN_0c9735a8 @ 0xc9735a8  (thumb)

undefined4 FUN_0c9735a8(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 auStack_1a [3];
  
  auStack_1a[0] = 0;
  if (param_1 == 0x488) {
    FUN_0c974168(param_2,0,1,auStack_1a);
    *param_3 = (byte)auStack_1a[0];
    FUN_0c974168(param_2,2,3,auStack_1a);
    if (*param_3 == 0) {
      *param_3 = 0x14;
    }
    else {
      uVar2 = 0;
      uVar3 = 0x14;
      do {
        uVar2 = uVar2 + 1;
        uVar4 = uVar3 << 1;
        uVar3 = uVar4 & 0xff;
      } while (uVar2 != *param_3);
      *param_3 = (byte)uVar4;
    }
    if ((byte)auStack_1a[0] != 0) {
      bVar1 = 0;
      uVar2 = 0x14;
      do {
        bVar1 = bVar1 + 1;
        uVar3 = uVar2 << 1;
        uVar2 = uVar3 & 0xff;
      } while (bVar1 < (byte)auStack_1a[0]);
      param_3[1] = (byte)uVar3;
      return 0;
    }
    param_3[1] = 0x14;
  }
  else {
    if (param_1 == 0x40a) {
      FUN_0c974168(param_2,0,8,auStack_1a);
      *(undefined2 *)(param_3 + 2) = auStack_1a[0];
      return 0;
    }
    if (param_1 == 0x16) {
      FUN_0c974168(param_2,0,0xe,auStack_1a);
      *(undefined2 *)(param_3 + 4) = auStack_1a[0];
      return 0;
    }
  }
  return 0;
}



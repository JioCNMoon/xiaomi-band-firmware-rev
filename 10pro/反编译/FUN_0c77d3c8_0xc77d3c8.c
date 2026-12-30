// FUN_0c77d3c8 @ 0xc77d3c8  (thumb)

undefined4 FUN_0c77d3c8(undefined1 param_1,undefined2 param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined *puStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  puVar4 = (undefined2 *)param_3[2];
  do {
    if (puVar4 == (undefined2 *)0x0) {
      if (param_3[4] != 0) {
        status_init(param_3[4] + -4);
        param_3[4] = 0;
      }
      *(undefined2 *)(param_3 + 1) = 0x180a;
      param_3[7] = &UNK_0c83d19d;
      puStack_30 = &UNK_0c83d19d;
      *param_3 = 0;
      puStack_28 = puRam2cda0468;
      uStack_24 = uRam2cda046c;
      uStack_20 = uRam2cda0470;
      uStack_29 = 1;
      _uStack_1c = CONCAT22((short)((uint)_uRam2cda0474 >> 0x10),0x180a);
      uStack_2c = param_2;
      uStack_2a = param_1;
      FUN_0c763d20(&puStack_30,&puStack_28);
      return 1;
    }
    uVar3 = (uint)(ushort)puVar4[1];
    if ((uVar3 & 7) != 2) goto LAB_0c77d408;
    if (param_3[4] != 0) {
      status_init(param_3[4] + -4);
      param_3[4] = 0;
      uVar3 = (uint)(ushort)puVar4[1];
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      iVar2 = FUN_0c130b48((int)puVar4 + 7,0x2cda0468,0xc);
      if (((iVar2 == 0) && (*(char *)((int)puVar4 + 0x15) == uRam2cda0474._2_1_)) &&
         (*(char *)(puVar4 + 0xb) == cRam2cda0477)) {
        uVar1 = *(ushort *)((int)puVar4 + 0x13);
        goto LAB_0c77d3fe;
      }
    }
    else {
      uVar1 = *(ushort *)((int)puVar4 + 7);
LAB_0c77d3fe:
      if (uVar1 - 0x2a4a < 2) {
LAB_0c77d408:
        param_3[7] = &UNK_0c83d4e9;
        puStack_28 = &UNK_0c83d4e9;
        uStack_24 = CONCAT13(1,CONCAT12(param_1,param_2));
        if ((puVar4[1] & 7) == 2) {
          *puVar4 = puVar4[2];
          FUN_0c763e84(&puStack_28,puVar4[2],0);
          return 1;
        }
        FUN_0c763f8c(&puStack_28,*puVar4);
        return 1;
      }
    }
    param_3[4] = puVar4;
    FUN_0c72aee8(param_3 + 2);
    puVar4 = (undefined2 *)param_3[2];
  } while( true );
}



// FUN_0cbb25d4 @ 0xcbb25d4  (thumb)

undefined4 FUN_0cbb25d4(undefined1 param_1,undefined2 param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uStack_30;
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
        FUN_0cbb5f4c(param_3[4] + -4);
        param_3[4] = 0;
      }
      *(undefined2 *)(param_3 + 1) = 0x180a;
      param_3[7] = 0xcbb23a1;
      uStack_30 = 0xcbb23a1;
      *param_3 = 0;
      puStack_28 = puRam2ce9d6ec;
      uStack_24 = uRam2ce9d6f0;
      uStack_20 = uRam2ce9d6f4;
      uStack_29 = 1;
      _uStack_1c = CONCAT22((short)((uint)uRam2ce9d6f8 >> 0x10),0x180a);
      uStack_2c = param_2;
      uStack_2a = param_1;
      FUN_0cb98ab4(&uStack_30,&puStack_28);
      return 1;
    }
    uVar3 = (uint)(ushort)puVar4[1];
    if ((uVar3 & 7) != 2) goto LAB_0cbb2614;
    if (param_3[4] != 0) {
      FUN_0cbb5f4c(param_3[4] + -4);
      param_3[4] = 0;
      uVar3 = (uint)(ushort)puVar4[1];
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      iVar2 = FUN_0ca4ed90((int)puVar4 + 7,0x2ce9d6ec,0xc);
      if ((iVar2 == 0) && (iVar2 = FUN_0ca4ed90((int)puVar4 + 0x15,0x2ce9d6fa,2), iVar2 == 0)) {
        uVar1 = *(ushort *)((int)puVar4 + 0x13);
        goto LAB_0cbb260a;
      }
    }
    else {
      uVar1 = *(ushort *)((int)puVar4 + 7);
LAB_0cbb260a:
      if (uVar1 - 0x2a4a < 2) {
LAB_0cbb2614:
        param_3[7] = &UNK_0cbb26f5;
        puStack_28 = &UNK_0cbb26f5;
        uStack_24 = CONCAT13(1,CONCAT12(param_1,param_2));
        if ((puVar4[1] & 7) == 2) {
          *puVar4 = puVar4[2];
          FUN_0cb98c18(&puStack_28,puVar4[2],0);
          return 1;
        }
        FUN_0cb98d24(&puStack_28,*puVar4);
        return 1;
      }
    }
    param_3[4] = puVar4;
    FUN_0cb5fec8(param_3 + 2);
    puVar4 = (undefined2 *)param_3[2];
  } while( true );
}



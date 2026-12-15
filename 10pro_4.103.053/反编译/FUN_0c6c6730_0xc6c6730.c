// FUN_0c6c6730 @ 0xc6c6730  (thumb)

void FUN_0c6c6730(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  puVar3 = (undefined2 *)func_0x0c597308(param_2);
  do {
    if (puVar3 == (undefined2 *)0x0) {
      return;
    }
    while ((iVar4 = (**(code **)(iRam200eb21c + 4))(*puVar3), iVar4 != 0 &&
           (*(int *)(iVar4 + 0x24) != 0))) {
      if (((uint)*(byte *)(puVar3 + 10) << 0x1c) >> 0x1f == param_3) {
        puVar5 = (undefined4 *)func_0x0c5971d0(param_1 + 0x1c);
        puVar5[5] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        *(undefined2 *)puVar5 = *puVar3;
        *(byte *)(puVar5 + 5) = *(byte *)(puVar5 + 5) & 0xfe | *(byte *)(puVar3 + 10) & 1;
        uVar6 = (**(code **)(iVar4 + 0x24))(iVar4);
        FUN_0c6c6424(puVar5,uVar6);
        bVar1 = *(byte *)(puVar5 + 5);
        puVar5[3] = *(undefined4 *)(puVar3 + 6);
        bVar2 = (byte)((((uint)*(byte *)(puVar3 + 10) << 0x1d) >> 0x1f) << 2);
        *(byte *)(puVar5 + 5) = bVar1 & 0xfb | bVar2;
        *(byte *)(puVar5 + 5) =
             bVar1 & 0xf3 | bVar2 | (byte)((((uint)*(byte *)(puVar3 + 10) << 0x1c) >> 0x1f) << 3);
      }
      puVar3 = (undefined2 *)func_0x0c597628(param_2,puVar3);
      if (puVar3 == (undefined2 *)0x0) {
        return;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc6c394,0x2cc6cf4c,0x2cdd1ae0,*puVar3);
    puVar3 = (undefined2 *)func_0x0c597628(param_2,puVar3);
  } while( true );
}



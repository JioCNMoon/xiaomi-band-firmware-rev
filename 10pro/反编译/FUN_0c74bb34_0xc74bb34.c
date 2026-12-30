// FUN_0c74bb34 @ 0xc74bb34  (thumb)

void FUN_0c74bb34(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  if (((piRam2013c118 != (int *)0x0) && (uVar3 = (uint)(param_3 << 0x10) >> 0x18, uVar3 < 2)) &&
     (puVar1 = *(uint **)(*piRam2013c118 + 0x20), puVar1 != (uint *)0x0)) {
    do {
      uVar2 = *puVar1;
      if ((uVar2 & 0xff00) == *(uint *)(uVar3 * 4 + 0x2cd9ff10)) {
        if (((uVar2 & 0xf000000) == 0x3000000) || (*(char *)(param_4 + 2) != '\0')) {
          (**(code **)(uVar3 * 4 + 0x2cd9ff00))();
          status_init(param_4);
          return;
        }
        *puVar1 = uVar2 & 0xf0ffffff | 0x2000000;
        uStack_28 = *(undefined4 *)(uVar3 * 4 + 0x2cd9ff08);
        *(undefined2 *)(puVar1[4] + 8) = param_1;
        uStack_22 = (undefined1)((uint)param_3 >> 8);
        uStack_21 = 1;
        uStack_20 = uRam2cda0468;
        uStack_1c = uRam2cda046c;
        uStack_18 = uRam2cda0470;
        _uStack_14 = CONCAT22((short)((uint)uRam2cda0474 >> 0x10),
                              *(undefined2 *)(uVar3 * 2 + 0x2cd9ff18));
        uStack_24 = param_1;
        FUN_0c763e40(&uStack_28,1,0xffff,&uStack_20);
        break;
      }
      puVar1 = (uint *)puVar1[-2];
    } while (puVar1 != (uint *)0x0);
  }
  status_init(param_4);
  return;
}



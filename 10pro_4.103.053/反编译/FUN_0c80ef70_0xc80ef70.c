// FUN_0c80ef70 @ 0xc80ef70  (thumb)

void FUN_0c80ef70(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  FUN_0ca4ef40(6,0,0x2ccac118,0x2ccab48c,0x2cdeaf78);
  if (param_1 == 0) {
    return;
  }
  uRam201143a8 = *(undefined4 *)(param_1 + 0x30);
  uRam201143ac = *(undefined4 *)(param_1 + 0x34);
  uRam20114380 = *(undefined4 *)(param_1 + 8);
  FUN_0ca4ef40(6,0,0x2ccac144,0x2ccab48c,0x2cdeaf78,uRam20114380);
  if (iRam20114370 != 0) {
    FUN_0c80c0ac();
    iRam20114370 = 0;
    puRam20114374 = (undefined4 *)0x0;
  }
  iRam20114370 = FUN_0c80bfdc();
  if (iRam20114370 != 0) {
    puRam20114374 = (undefined4 *)(**(code **)(iRam20114370 + 0x44))(iRam20114370,0xc80e95d,0);
  }
  iVar5 = *(int *)(param_1 + 8);
  if (puRam20114374 != (undefined4 *)0x0) {
    puVar2 = (ushort *)func_0x0c595db0(*puRam20114374);
    if ((puVar2 != (ushort *)0x0) && (uVar1 = *puVar2, uVar1 != 0)) {
      uVar4 = 0;
      do {
        puVar2 = puVar2 + 2;
        uVar4 = uVar4 + 1;
        if ((*(int **)puVar2 != (int *)0x0) && (iVar5 == **(int **)puVar2)) {
          FUN_0c80ead4(param_2);
          goto LAB_0c80f020;
        }
      } while (uVar4 != uVar1);
    }
    iVar5 = *(int *)(param_1 + 8);
  }
  FUN_0ca4ef40(4,0,0x2ccac160,0x2ccab48c,0x2cdeaf78,iVar5);
LAB_0c80f020:
  FUN_0c8da010(0xc80ea15);
  puVar3 = (undefined4 *)ps_record_2(1,0x18);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = 0xc80ea15;
    *puVar3 = 0x20117cac;
    puVar3[1] = puRam20117cb0;
    *puRam20117cb0 = puVar3;
    puRam20117cb0 = puVar3;
  }
  return;
}



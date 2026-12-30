// FUN_0c0928c4 @ 0xc0928c4  (thumb)

void FUN_0c0928c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (param_3 + 1 < 0 != SCARRY4(param_3,1)) {
    param_3 = 0;
    uVar2 = FUN_0c064b8a(0x2c62466a,0x372);
  }
  puVar1 = (undefined4 *)uVar2;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[3] = puVar1 + 3;
  puVar1[4] = puVar1 + 3;
  puVar1[5] = puVar1 + 5;
  puVar1[6] = puVar1 + 5;
  puVar1[7] = 0;
  puVar1[8] = 0;
  *puVar1 = (int)((ulonglong)uVar2 >> 0x20);
  puVar1[9] = param_3;
  return;
}



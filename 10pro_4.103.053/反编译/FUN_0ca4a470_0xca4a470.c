// FUN_0ca4a470 @ 0xca4a470  (thumb)

void FUN_0ca4a470(uint *param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  code *pcVar6;
  
  uVar1 = param_1[7];
  puVar2 = param_1 + 8;
  if (0x80 - uVar1 >> 1 == 0) {
    param_1[7] = uVar1 + 2;
  }
  else {
    bVar4 = param_2 & 0xf;
    if (param_2 < 0xa0) {
      cVar3 = (param_2 >> 4) + 0x30;
    }
    else {
      cVar3 = (param_2 >> 4) + 0x37;
    }
    if (bVar4 < 10) {
      cVar5 = bVar4 + 0x30;
    }
    else {
      cVar5 = bVar4 + 0x37;
    }
    *(char *)((int)puVar2 + uVar1) = cVar3;
    *(char *)((int)puVar2 + uVar1 + 1) = cVar5;
    uVar1 = param_1[7];
    param_1[7] = uVar1 + 2;
    if (uVar1 + 2 == 0x80) {
      *(undefined1 *)(param_1 + 0x28) = 10;
      pcVar6 = *(code **)(param_1[6] + 0xc);
      (*pcVar6)(param_1[6],puVar2,0x81,pcVar6,param_4);
      param_1[7] = 0;
      uVar1 = *param_1;
      *param_1 = uVar1 + 1;
      param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar1);
      return;
    }
  }
  uVar1 = *param_1;
  *param_1 = uVar1 + 1;
  param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar1);
  return;
}



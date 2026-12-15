// FUN_0c2be41c @ 0xc2be41c  (thumb)

uint FUN_0c2be41c(byte *param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  
  do {
    pbVar1 = param_2;
    if (*pbVar1 == 0) {
      uVar3 = 1;
      bVar2 = 0;
      goto LAB_0c2be440;
    }
    if (*(char *)(param_4 + 0x2cd976c0) != *(char *)(*pbVar1 + 0x2cd976c0)) {
      return 0;
    }
    param_1 = param_1 + 1;
    param_4 = (uint)*param_1;
    param_2 = pbVar1 + 1;
  } while (param_4 != 0);
  bVar2 = pbVar1[1];
  uVar3 = 0;
LAB_0c2be440:
  if (bVar2 == 0) {
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}



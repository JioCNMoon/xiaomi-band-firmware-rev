// FUN_0cb928d8 @ 0xcb928d8  (thumb)

undefined4 FUN_0cb928d8(uint param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (0x38 < (param_1 & 0x3e) - 1) {
    return 0x106;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x24);
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    param_2 = puVar1;
  }
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[6] = param_2;
  *(short *)((int)puVar1 + 0x16) = (short)(param_1 & 0x3e) + 1;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb91a6d,&UNK_0cb60d7d,puVar1,param_3);
    return 0;
  }
  FUN_0cbb5f4c(puVar1,0xcb91a6d,puVar1,puVar1,param_4);
  return 0x101;
}



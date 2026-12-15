// FUN_0cb90cc0 @ 0xcb90cc0  (thumb)

void FUN_0cb90cc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0cb5fd00(0x2014f99c,param_1,param_3,param_4,param_4);
  if (param_1 == puRam2014f9a4) {
    puVar4 = puRam2014f99c;
    if (puRam2014f99c == (undefined4 *)0x0) goto LAB_0cb90cec;
    do {
      if ((-1 < (int)((uint)*(byte *)(puVar4 + 1) << 0x1f)) && ((int)(puVar4[2] << 0x1f) < 0)) {
        FUN_0cb5f1e4(0x2cd74480,puVar4,*puVar4);
        puVar2 = puVar4;
        puRam2014f9a4 = puVar4;
        if (puRam2014f99c != puVar4) {
          FUN_0cb5fd00(0x2014f99c);
          FUN_0cb5fc38(0x2014f99c,puVar4);
          goto LAB_0cb90cdc;
        }
        break;
      }
      puVar4 = (undefined4 *)puVar4[-2];
      puVar2 = puRam2014f99c;
    } while (puVar4 != (undefined4 *)0x0);
  }
  else {
LAB_0cb90cdc:
    puVar2 = puRam2014f99c;
    if (puRam2014f99c == (undefined4 *)0x0) goto LAB_0cb90cec;
  }
  do {
    if (-1 < (int)(puVar2[2] << 0x1f)) goto FUN_0cb5fc68;
    piVar1 = puVar2 + -2;
    puVar2 = (undefined4 *)*piVar1;
  } while ((undefined4 *)*piVar1 != (undefined4 *)0x0);
LAB_0cb90cec:
  puVar2 = (undefined4 *)0x0;
FUN_0cb5fc68:
  if (puVar2 == (undefined4 *)0x0) {
    puVar4 = param_1;
    if (puRam2014f9a0 != (undefined4 *)0x0) {
      *(undefined4 **)((int)puRam2014f9a0 + -8) = param_1;
      param_1[-2] = 0;
      param_1[-1] = puRam2014f9a0;
      puVar4 = puRam2014f99c;
    }
    puRam2014f99c = puVar4;
    puRam2014f9a0 = param_1;
    return;
  }
  iVar3 = puVar2[-1];
  puVar4 = param_1;
  if (iVar3 != 0) {
    *(undefined4 **)(iVar3 + -8) = param_1;
    puVar4 = puRam2014f99c;
  }
  puRam2014f99c = puVar4;
  param_1[-2] = puVar2;
  param_1[-1] = iVar3;
  puVar2[-1] = param_1;
  return;
}



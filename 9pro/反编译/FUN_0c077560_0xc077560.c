// FUN_0c077560 @ 0xc077560  (thumb)

undefined4 FUN_0c077560(undefined4 param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uStack_24;
  undefined1 auStack_23 [10];
  undefined1 auStack_19 [5];
  
  if ((int)param_2 < 0) {
    param_4 = 0x2d;
    puVar2 = auStack_23;
  }
  else {
    puVar2 = &uStack_24;
  }
  puVar1 = auStack_19;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    uStack_24 = param_4;
  }
  if ((int)puVar1 - (int)puVar2 < 10) {
    iVar3 = (0x20 - LZCOUNT(param_2 | 1)) * 0x4d1 >> 0xc;
    if (param_2 < *(uint *)(iVar3 * 4 + 0x2c5e7548)) {
      iVar3 = iVar3 + -1;
    }
    if ((int)puVar1 - (int)puVar2 <= iVar3) goto LAB_0c0775b0;
  }
  puVar1 = (undefined1 *)FUN_0c077058(param_2);
LAB_0c0775b0:
  getOwnPropertyDescriptors(param_1,&uStack_24,puVar1);
  return param_1;
}



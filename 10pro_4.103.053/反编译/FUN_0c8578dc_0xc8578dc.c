// FUN_0c8578dc @ 0xc8578dc  (thumb)

undefined4 * FUN_0c8578dc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint auStack_18 [2];
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (iRam20116620 == 0) {
    param_1 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf60c0,0x2ccbdbe4);
  }
  else if (param_2 == (undefined4 *)0x2) {
    param_1 = (undefined4 *)
              (**(code **)(*(int *)(iRam20116620 + 4) + 4))(auStack_18,*(int *)(iRam20116620 + 4),0)
    ;
    auStack_18[0] = auStack_18[0] & 0xff;
    if (auStack_18[0] == 5) {
      pcVar3 = pcRam20101308 + 0x10;
      if (*pcRam20101308 == '\0') {
        FUN_0c390c28();
      }
      puVar1 = (undefined4 *)func_0x0c5971d0(pcVar3);
      puVar2 = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x1;
        *puVar1 = 0xc8576e1;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
      }
      return puVar2;
    }
  }
  return param_1;
}



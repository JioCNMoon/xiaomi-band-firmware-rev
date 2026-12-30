// FUN_0c281aec @ 0xc281aec  (thumb)

int FUN_0c281aec(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iStack_24;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x25;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*param_1;
    iVar3 = param_1[0x12];
    if (puVar5 == (undefined4 *)0x0) {
      return 6;
    }
    if (iVar3 == 0x62697473) {
      uVar4 = 0x34;
      iVar3 = 0x2ccf87d8;
    }
    else if (iVar3 == 0x6f75746c) {
      uVar4 = 0x28;
      iVar3 = 0x2ccf87b8;
    }
    else {
      iVar3 = FUN_0c27f0b4(puVar5,iVar3,0);
      if (iVar3 == 0) {
        return 0x12;
      }
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
      iVar3 = iVar3 + 0x14;
    }
    puVar1 = (undefined4 *)FUN_0c280d98(*puVar5,uVar4,&iStack_24);
    iVar2 = iStack_24;
    if (iStack_24 == 0) {
      *puVar1 = puVar5;
      puVar1[1] = iVar3;
      puVar1[2] = *(undefined4 *)(iVar3 + 4);
      if ((param_1[0x10] + 0x1fffff < 0x3fffff) && (param_1[0x11] + 0x1fffff < 0x3fffff)) {
        puVar1[3] = param_1[0x10] << 10;
        puVar1[4] = param_1[0x11] << 10;
        iVar2 = (**(code **)(iVar3 + 8))(puVar1,param_1);
        if (iVar2 == 0) {
          *param_2 = puVar1;
          return 0;
        }
        puVar5 = (undefined4 *)*puVar1;
        iVar3 = puVar1[1];
      }
      else {
        iVar2 = 6;
      }
      uVar4 = *puVar5;
      if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xc))(puVar1);
      }
      FUN_0c2812cc(uVar4,puVar1);
    }
    return iVar2;
  }
  return 6;
}



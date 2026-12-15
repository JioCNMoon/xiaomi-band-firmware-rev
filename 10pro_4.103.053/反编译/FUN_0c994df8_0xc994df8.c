// FUN_0c994df8 @ 0xc994df8  (thumb)

undefined4 FUN_0c994df8(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = iRam2011e200;
  if (iRam2011e200 == 0) {
    return 0xff;
  }
  switch(param_1) {
  case 0x8001:
    puVar1 = (undefined4 *)(iRam2011e200 + 0x38);
    *(undefined1 *)(iRam2011e200 + 0x10) = 0;
    FUN_0c9953a0(*puVar1,1);
    FUN_0c9953a0(*(undefined4 *)(iRam2011e200 + 0x38),0);
    FUN_0c991af0(0x14);
    FUN_0c9953a0(*(undefined4 *)(iRam2011e200 + 0x38),1);
    goto LAB_0c994e50;
  case 0x8002:
    pcVar2 = (char *)(iRam2011e200 + 0x10);
    uVar4 = *(undefined4 *)(iRam2011e200 + 0x38);
    *(undefined1 *)(iRam2011e200 + 9) = 1;
    if (*pcVar2 == '\0') {
      FUN_0c9953a0(uVar4,2);
      iVar3 = FUN_0c99556c();
      if (iVar3 == 1) {
        return 0;
      }
      goto LAB_0c994e70;
    }
    *(undefined1 *)(iVar3 + 0x10) = 0;
    FUN_0c9953a0(uVar4,2);
    iVar3 = FUN_0c99556c();
    if (iVar3 != 1) {
      FUN_0c991af0(100);
    }
    goto LAB_0c994e50;
  case 0x8003:
    puVar1 = (undefined4 *)(iRam2011e200 + 0x38);
    if (*(char *)(iRam2011e200 + 0x10) == '\0') {
      FUN_0c9953a0(*puVar1,0);
      FUN_0c991af0(10);
      FUN_0c9953a0(*(undefined4 *)(iRam2011e200 + 0x38),1);
      FUN_0c991af0(100);
      iVar3 = FUN_0c99556c();
      if (iVar3 != 1) {
        return 0;
      }
      FUN_0c995608();
      return 0;
    }
    *(undefined1 *)(iRam2011e200 + 0x10) = 0;
    FUN_0c9953a0(*puVar1);
    FUN_0c991af0(10);
    FUN_0c9953a0(*(undefined4 *)(iRam2011e200 + 0x38),1);
    FUN_0c991af0(100);
    iVar3 = FUN_0c99556c();
    if (iVar3 == 1) {
      FUN_0c995608();
    }
    goto LAB_0c994e50;
  case 0x8004:
    puVar1 = (undefined4 *)(iRam2011e200 + 0x38);
    if (*(char *)(iRam2011e200 + 0x10) == '\0') {
      FUN_0c9953a0(*puVar1,3);
      FUN_0c991af0(0x14);
      return 0;
    }
    *(undefined1 *)(iRam2011e200 + 0x10) = 0;
    FUN_0c9953a0(*puVar1,3);
    FUN_0c991af0(0x14);
LAB_0c994e50:
    puVar1 = (undefined4 *)(iRam2011e200 + 0x44);
    *(undefined1 *)(iRam2011e200 + 0x10) = 1;
    FUN_0c991860(*puVar1);
    break;
  case 0x8005:
    FUN_0c9953a0(*(undefined4 *)(iRam2011e200 + 0x38),0);
    break;
  case 0x8006:
    FUN_0c9953a0(*(undefined4 *)(iRam2011e200 + 0x38),1);
LAB_0c994e70:
    FUN_0c991af0(100);
    break;
  case 0x8007:
    FUN_0c9954fc(*(undefined4 *)(iRam2011e200 + 0x38),0);
    break;
  case 0x8008:
    FUN_0c9954fc(*(undefined4 *)(iRam2011e200 + 0x38),1);
    break;
  case 0x8009:
    FUN_0c995510(*(undefined4 *)(iRam2011e200 + 0x38),1);
    break;
  default:
    return 1;
  }
  return 0;
}



// FUN_0c65a310 @ 0xc65a310  (thumb)

undefined4 FUN_0c65a310(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = iRam2012760c;
  if (iRam2012760c == 0) {
    return 0xff;
  }
  switch(param_1) {
  case 0x8001:
    puVar1 = (undefined4 *)(iRam2012760c + 0x38);
    *(undefined1 *)(iRam2012760c + 0x10) = 0;
    FUN_0c65a824(*puVar1,1);
    FUN_0c65a824(*(undefined4 *)(iRam2012760c + 0x38),0);
    FUN_0c6563f8(0x14);
    FUN_0c65a824(*(undefined4 *)(iRam2012760c + 0x38),1);
    goto code_r0x0c65a368;
  case 0x8002:
    pcVar2 = (char *)(iRam2012760c + 0x10);
    uVar4 = *(undefined4 *)(iRam2012760c + 0x38);
    *(undefined1 *)(iRam2012760c + 9) = 1;
    if (*pcVar2 == '\0') {
      FUN_0c65a824(uVar4,2);
      FUN_0c6563f8(100);
    }
    else {
      *(undefined1 *)(iVar3 + 0x10) = 0;
      FUN_0c65a824(uVar4,2);
      FUN_0c6563f8(100);
      puVar1 = (undefined4 *)(iRam2012760c + 0x44);
      *(undefined1 *)(iRam2012760c + 0x10) = 1;
      FUN_0c65616c(*puVar1);
    }
    break;
  case 0x8003:
    puVar1 = (undefined4 *)(iRam2012760c + 0x38);
    if (*(char *)(iRam2012760c + 0x10) == '\0') {
      FUN_0c65a824(*puVar1,0);
      FUN_0c6563f8(10);
      FUN_0c65a824(*(undefined4 *)(iRam2012760c + 0x38),1);
      FUN_0c6563f8(100);
      return 0;
    }
    *(undefined1 *)(iRam2012760c + 0x10) = 0;
    FUN_0c65a824(*puVar1);
    FUN_0c6563f8(10);
    FUN_0c65a824(*(undefined4 *)(iRam2012760c + 0x38),1);
    uVar4 = 100;
    goto code_r0x0c65a3de;
  case 0x8004:
    puVar1 = (undefined4 *)(iRam2012760c + 0x38);
    if (*(char *)(iRam2012760c + 0x10) == '\0') {
      FUN_0c65a824(*puVar1,3);
      FUN_0c6563f8(0x14);
      return 0;
    }
    *(undefined1 *)(iRam2012760c + 0x10) = 0;
    FUN_0c65a824(*puVar1,3);
    uVar4 = 0x14;
code_r0x0c65a3de:
    FUN_0c6563f8(uVar4);
code_r0x0c65a368:
    puVar1 = (undefined4 *)(iRam2012760c + 0x44);
    *(undefined1 *)(iRam2012760c + 0x10) = 1;
    FUN_0c65616c(*puVar1);
    break;
  case 0x8005:
    FUN_0c65a824(*(undefined4 *)(iRam2012760c + 0x38),0);
    break;
  case 0x8006:
    FUN_0c65a824(*(undefined4 *)(iRam2012760c + 0x38),1);
    FUN_0c6563f8(100);
    break;
  case 0x8007:
    FUN_0c65a8f4(*(undefined4 *)(iRam2012760c + 0x38),0);
    break;
  case 0x8008:
    FUN_0c65a8f4(*(undefined4 *)(iRam2012760c + 0x38),1);
    break;
  case 0x8009:
    FUN_0c65a904(*(undefined4 *)(iRam2012760c + 0x38),1);
    break;
  default:
    return 1;
  }
  return 0;
}



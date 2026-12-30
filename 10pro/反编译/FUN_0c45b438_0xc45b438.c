// FUN_0c45b438 @ 0xc45b438  (thumb)

void FUN_0c45b438(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_20 = 0x2cb9af80;
  puStack_1c = &UNK_0c4c3319;
  uStack_28 = 0x300150000;
  uStack_14 = 0;
  uStack_10 = 0;
  puStack_18 = &UNK_0c4c32ed;
  uStack_c = 0;
  switch(param_2) {
  case 0:
  case 2:
  case 4:
    FUN_0c4033fc(0x150000);
    uRam20110910 = 0;
    uRam20110911 = 0;
    return;
  case 1:
    pcVar2 = (char *)FUN_0c4599b0();
    if (pcVar2 == (char *)0x0) {
      return;
    }
    if (*pcVar2 != '\x02') {
      return;
    }
    iVar1 = WaitObjHolder(0x150000);
    if (iVar1 == 0) {
      Waitobj(&uStack_28);
      uRam20110910 = 1;
      uRam20110911 = 1;
      return;
    }
    break;
  case 3:
    iVar1 = FUN_0c9aeddc();
    if (iVar1 != 0) {
      return;
    }
    pcVar2 = (char *)FUN_0c4599b0();
    if (pcVar2 == (char *)0x0) {
      return;
    }
    if (*pcVar2 != '\x02') {
      return;
    }
    iVar1 = WaitObjHolder(0x150000);
    if (iVar1 == 0) {
      Waitobj(&uStack_28);
      uRam20110911 = 1;
      return;
    }
    break;
  default:
    goto LAB_0c45b47a;
  }
  FUN_0c130d20(6,0x2cb9afa8,0x2cb8629c,0x2cd20814);
LAB_0c45b47a:
  return;
}



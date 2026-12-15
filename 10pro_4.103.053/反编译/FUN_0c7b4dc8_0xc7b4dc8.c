// FUN_0c7b4dc8 @ 0xc7b4dc8  (thumb)

void FUN_0c7b4dc8(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_2c,0x14,0x2cca9584,*(undefined1 *)(param_2 + 8));
  iVar2 = FUN_0c7ac9fc(param_1);
  if (iVar2 == 0) {
    if (*(char *)(param_2 + 8) == '\0') goto LAB_0c7b4e08;
  }
  else {
    iVar2 = func_0x0c5971a8();
    if (*(char *)(param_2 + 8) == '\0') {
      if ((iVar2 != 0) && (iVar2 = func_0x0c597140(0x2cbd9654,iVar2), iVar2 == 0)) {
        return;
      }
LAB_0c7b4e08:
      FUN_0c7ac76c(param_1,0x2cbd9654);
      FUN_0c7ac8c4(param_1,0x2cc9ba34);
      FUN_0c7ac954(param_1,0);
      FUN_0c7b4d28(param_1);
      return;
    }
    if ((iVar2 != 0) && (iVar2 = func_0x0c597140(&uStack_2c,iVar2), iVar2 == 0)) {
      return;
    }
  }
  bVar1 = *(byte *)(param_2 + 9);
  bVar5 = bVar1;
  if (4 < bVar1) {
    bVar5 = 5;
  }
  lVar6 = FUN_0c76ba24(2);
  if (lVar6 == 0) {
    FUN_0c7ac76c(param_1,&uStack_2c);
joined_r0x0c7b4e9a:
    if (bVar1 != 0) {
      uVar3 = FUN_0c7782f4(bVar5);
      FUN_0c7ac8c4(param_1,uVar3);
      goto LAB_0c7b4e64;
    }
  }
  else {
    uVar7 = FUN_0c76ba24(2);
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    if (uVar4 != 0 || uVar4 < (10 < (uint)uVar7)) {
      FUN_0c7ac76c(param_1,&uStack_2c);
      goto joined_r0x0c7b4e9a;
    }
    FUN_0c7ac76c(param_1,&uStack_2c);
    if (bVar1 != 0) {
      uVar3 = FUN_0c778330(bVar5);
      FUN_0c7ac8c4(param_1,uVar3);
      goto LAB_0c7b4e64;
    }
  }
  FUN_0c7ac8c4(param_1,0x2cc9ba34);
LAB_0c7b4e64:
  FUN_0c7ac954(param_1,bVar5);
  FUN_0c7b4d28(param_1);
  return;
}



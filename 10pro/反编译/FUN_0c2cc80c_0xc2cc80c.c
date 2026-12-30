// FUN_0c2cc80c @ 0xc2cc80c  (thumb)

void FUN_0c2cc80c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [20];
  
  uVar1 = FUN_0c2cbd70();
  puVar2 = (undefined4 *)FUN_0c129d74();
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c12a8bc(auStack_50,9,0x2cbbd668,uVar1);
  }
  else {
    FUN_0c130ab8(auStack_50,*puVar2,9);
  }
  uVar1 = FUN_0c2cbda4(param_1);
  puVar2 = (undefined4 *)FUN_0c125168();
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c12a8bc(auStack_44,9,0x2cbbd668,uVar1);
  }
  else {
    FUN_0c130ab8(auStack_44,*puVar2,9);
  }
  uVar1 = FUN_0c2cbdd8(param_1);
  FUN_0c2cb498(uVar1,auStack_38);
  FUN_0c12a810(0x2cb506dc,auStack_38,auStack_50,auStack_44);
  if (*(char *)(param_1 + 0xb0) == '3') {
LAB_0c2cc8a8:
    uVar1 = FUN_0c2ccc0c(param_1 + 0x15d);
    uVar4 = FUN_0c2ccc0c(param_1 + 0x165);
    FUN_0c12a810(0x2cb506f4,uVar1,uVar4);
  }
  else {
    uVar3 = FUN_0c2ccc0c(param_1 + 0x78);
    if ((((uVar3 & 0xf000) == 0x2000) || (*(char *)(param_1 + 0xb0) == '4')) ||
       (uVar3 = FUN_0c2ccc0c(param_1 + 0x78), (uVar3 & 0xf000) == 0x6000)) goto LAB_0c2cc8a8;
    uVar1 = FUN_0c2ccc0c(param_1 + 0x90);
    FUN_0c12a810(0x2cb50700,uVar1);
  }
  iStack_58 = FUN_0c2ccc0c(param_1 + 0x9c);
  iStack_54 = iStack_58 >> 0x1f;
  uVar1 = FUN_0c134990(&iStack_58);
  FUN_0c130f94(auStack_2c,0x12,0x2cb50708,uVar1);
  FUN_0c12a810(0x2cb417c4,auStack_2c);
  uVar1 = Eyb(param_1);
  FUN_0c12a810(0x2cb4c0ac,uVar1);
  if (*(char *)(param_1 + 0xb0) == '2') {
LAB_0c2cc908:
    FUN_0c12a810(0x2cb429e8);
  }
  else {
    uVar3 = FUN_0c2ccc0c(param_1 + 0x78);
    if ((uVar3 & 0xf000) == 0xa000) {
      if (*(char *)(param_1 + 0xb0) == '2') goto LAB_0c2cc908;
    }
    else if (*(char *)(param_1 + 0xb0) != '1') goto LAB_0c2cc92c;
    uVar3 = FUN_0c2ccc0c(param_1 + 0x78);
    if ((uVar3 & 0xf000) == 0xa000) goto LAB_0c2cc908;
    FUN_0c12a810(0x2cb50718);
  }
  if ((*(int *)(param_1 + 0x10) << 0x1f < 0) && (*(int *)(param_1 + 0x218) != 0)) {
    FUN_0c12a810(0x2cb417c4);
  }
  else {
    FUN_0c12a810(0x2cb50684,param_1 + 0xb1);
  }
LAB_0c2cc92c:
  FUN_0c12ab18(10);
  return;
}



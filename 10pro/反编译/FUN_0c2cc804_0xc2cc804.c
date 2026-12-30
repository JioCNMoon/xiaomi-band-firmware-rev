// FUN_0c2cc804 @ 0xc2cc804  (thumb)

void FUN_0c2cc804(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint unaff_r7;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [20];
  
  uVar1 = unaff_r7 >> 0x10;
  uVar2 = FUN_0c2cbd70(uVar1,*(undefined2 *)(unaff_r7 + 0x3e));
  puVar3 = (undefined4 *)FUN_0c129d74();
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c12a8bc(auStack_70,9,0x2cbbd668,uVar2);
  }
  else {
    FUN_0c130ab8(auStack_70,*puVar3,9);
  }
  uVar2 = FUN_0c2cbda4(uVar1);
  puVar3 = (undefined4 *)FUN_0c125168();
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c12a8bc(auStack_64,9,0x2cbbd668,uVar2);
  }
  else {
    FUN_0c130ab8(auStack_64,*puVar3,9);
  }
  uVar2 = FUN_0c2cbdd8(uVar1);
  FUN_0c2cb498(uVar2,auStack_58);
  FUN_0c12a810(0x2cb506dc,auStack_58,auStack_70,auStack_64);
  if (*(char *)(uVar1 + 0xb0) == '3') {
LAB_0c2cc8a8:
    uVar2 = FUN_0c2ccc0c(uVar1 + 0x15d);
    uVar5 = FUN_0c2ccc0c(uVar1 + 0x165);
    FUN_0c12a810(0x2cb506f4,uVar2,uVar5);
  }
  else {
    uVar4 = FUN_0c2ccc0c(uVar1 + 0x78);
    if ((((uVar4 & 0xf000) == 0x2000) || (*(char *)(uVar1 + 0xb0) == '4')) ||
       (uVar4 = FUN_0c2ccc0c(uVar1 + 0x78), (uVar4 & 0xf000) == 0x6000)) goto LAB_0c2cc8a8;
    uVar2 = FUN_0c2ccc0c(uVar1 + 0x90);
    FUN_0c12a810(0x2cb50700,uVar2);
  }
  iStack_78 = FUN_0c2ccc0c(uVar1 + 0x9c);
  iStack_74 = iStack_78 >> 0x1f;
  uVar2 = FUN_0c134990(&iStack_78);
  FUN_0c130f94(auStack_4c,0x12,0x2cb50708,uVar2);
  FUN_0c12a810(0x2cb417c4,auStack_4c);
  uVar2 = Eyb(uVar1);
  FUN_0c12a810(0x2cb4c0ac,uVar2);
  if (*(char *)(uVar1 + 0xb0) == '2') {
LAB_0c2cc908:
    FUN_0c12a810(0x2cb429e8);
  }
  else {
    uVar4 = FUN_0c2ccc0c(uVar1 + 0x78);
    if ((uVar4 & 0xf000) == 0xa000) {
      if (*(char *)(uVar1 + 0xb0) == '2') goto LAB_0c2cc908;
    }
    else if (*(char *)(uVar1 + 0xb0) != '1') goto LAB_0c2cc92c;
    uVar4 = FUN_0c2ccc0c(uVar1 + 0x78);
    if ((uVar4 & 0xf000) == 0xa000) goto LAB_0c2cc908;
    FUN_0c12a810(0x2cb50718);
  }
  if ((*(int *)(uVar1 + 0x10) << 0x1f < 0) && (*(int *)(uVar1 + 0x218) != 0)) {
    FUN_0c12a810(0x2cb417c4);
  }
  else {
    FUN_0c12a810(0x2cb50684,uVar1 + 0xb1);
  }
LAB_0c2cc92c:
  FUN_0c12ab18(10);
  return;
}



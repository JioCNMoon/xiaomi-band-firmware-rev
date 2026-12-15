// FUN_0c329ffc @ 0xc329ffc  (thumb)

void FUN_0c329ffc(int param_1)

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
  
  uVar1 = FUN_0c3294ec();
  puVar2 = (undefined4 *)FUN_0ca45bdc();
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca46938(auStack_50,9,0x2cc8e008,uVar1);
  }
  else {
    FUN_0ca4ecfc(auStack_50,*puVar2,9);
  }
  uVar1 = FUN_0c329520(param_1);
  puVar2 = (undefined4 *)FUN_0ca40e10();
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca46938(auStack_44,9,0x2cc8e008,uVar1);
  }
  else {
    FUN_0ca4ecfc(auStack_44,*puVar2,9);
  }
  uVar1 = FUN_0c329554(param_1);
  FUN_0c328c04(uVar1,auStack_38);
  FUN_0ca4688c(0x2cbf7d8c,auStack_38,auStack_50,auStack_44);
  if (*(char *)(param_1 + 0xb0) == '3') {
LAB_0c32a098:
    uVar1 = FUN_0c32a3c4(param_1 + 0x15d);
    uVar4 = FUN_0c32a3c4(param_1 + 0x165);
    FUN_0ca4688c(0x2cbf7da4,uVar1,uVar4);
  }
  else {
    uVar3 = FUN_0c32a3c4(param_1 + 0x78);
    if ((((uVar3 & 0xf000) == 0x2000) || (*(char *)(param_1 + 0xb0) == '4')) ||
       (uVar3 = FUN_0c32a3c4(param_1 + 0x78), (uVar3 & 0xf000) == 0x6000)) goto LAB_0c32a098;
    uVar1 = FUN_0c32a3c4(param_1 + 0x90);
    FUN_0ca4688c(0x2cbf7db0,uVar1);
  }
  iStack_58 = FUN_0c32a3c4(param_1 + 0x9c);
  iStack_54 = iStack_58 >> 0x1f;
  uVar1 = FUN_0ca52f6c(&iStack_58);
  FUN_0ca4f288(auStack_2c,0x12,0x2cbf7db8,uVar1);
  FUN_0ca4688c(0x2cbe8de4,auStack_2c);
  uVar1 = FUN_0c329484(param_1);
  FUN_0ca4688c(0x2cbf3794,uVar1);
  if (*(char *)(param_1 + 0xb0) == '2') {
LAB_0c32a0f8:
    FUN_0ca4688c(0x2cbea028);
  }
  else {
    uVar3 = FUN_0c32a3c4(param_1 + 0x78);
    if ((uVar3 & 0xf000) == 0xa000) {
      if (*(char *)(param_1 + 0xb0) == '2') goto LAB_0c32a0f8;
    }
    else if (*(char *)(param_1 + 0xb0) != '1') goto LAB_0c32a11c;
    uVar3 = FUN_0c32a3c4(param_1 + 0x78);
    if ((uVar3 & 0xf000) == 0xa000) goto LAB_0c32a0f8;
    FUN_0ca4688c(0x2cbf7dc8);
  }
  if ((*(int *)(param_1 + 0x10) << 0x1f < 0) && (*(int *)(param_1 + 0x218) != 0)) {
    FUN_0ca4688c(0x2cbe8de4);
  }
  else {
    FUN_0ca4688c(0x2cbf7d34,param_1 + 0xb1);
  }
LAB_0c32a11c:
  FUN_0ca46b9c(10);
  return;
}



//  @ 0xc3fada8  (thumb)

int FUN_0c3fada8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x2a4);
  if (*(char *)(iVar2 + 0x21) != '\0') {
    uVar1 = *(uint *)(param_1 + 0x10);
    if (4 < (int)uVar1) {
      uVar1 = (uint)*(byte *)(iVar2 + 8);
    }
    if (1 < (int)uVar1) {
      uVar3 = 0;
      goto LAB_0c3fadd4;
    }
  }
  uVar3 = func_0x0c485d6c(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                          *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),param_4);
LAB_0c3fadd4:
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  if (*(char *)(iVar2 + 0x18) == '\0') {
    uVar4 = func_0x0c485d6c(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                            *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),param_4)
    ;
  }
  else {
    uVar4 = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  iVar2 = func_0x0c4865e4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40ac2000);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4865e4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40a2c000);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}



// FUN_0c3868e2 @ 0xc3868e2  (thumb)

void FUN_0c3868e2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if ((*(byte *)(param_1 + 600) & 0xfd) == 0) {
    iVar1 = FUN_0c1bbd02();
    uVar3 = FUN_0c1c1d68(uVar2);
  }
  else {
    iVar1 = interconnect_state_set(uVar2);
    uVar3 = FUN_0c1c0824(*(undefined4 *)(param_1 + 0x14));
  }
  if (iVar1 == 0) {
    uVar2 = 0x40000;
  }
  else if ((int)uVar3 == 0) {
    uVar2 = 0x20000;
  }
  else {
    uVar2 = 0x10000;
  }
  FUN_0c3867e8(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,0,param_4);
  return;
}



// delete_nonexistent_watchface_config @ 0xc5c3ee0  (thumb)

void delete_nonexistent_watchface_config(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iStack_28;
  undefined *puStack_24;
  int *piStack_20;
  int iStack_1c;
  
  uVar1 = FUN_0cad8548();
  FUN_0ca4ef40(6,0,0x2cc3a4ac,0x2cc3a494,uVar1);
  iStack_1c = param_1[2];
  if (iStack_1c != 0) {
    return;
  }
  iVar2 = FUN_0cad83b0();
  param_1[2] = iVar2;
  FUN_0cad843c(0x3f59999a,iVar2,0x10);
  iStack_28 = iStack_1c;
  iVar2 = FUN_0c287824(0x2ce0a760,0,&iStack_28,3,0);
  param_1[3] = iVar2;
  puStack_24 = &UNK_0c5c409d;
  piStack_20 = param_1;
  FUN_0c560f54(param_1 + 1,0x2cd80e50,&puStack_24,0,0,0);
  if (cRam20104d54 == '\0') {
    uVar3 = param_1[5] | 2;
  }
  else {
    uVar3 = param_1[5] & 0xfffffffd;
  }
  param_1[5] = uVar3 | 4;
  if (cRam201041cd == '\0') {
    uVar3 = uVar3 & 0xfffffffe | 4;
  }
  else {
    uVar3 = uVar3 | 5;
  }
  param_1[5] = uVar3;
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}



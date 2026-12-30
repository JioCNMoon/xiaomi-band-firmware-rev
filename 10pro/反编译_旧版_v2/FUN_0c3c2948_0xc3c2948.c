// FUN_0c3c2948 @ 0xc3c2948  (FUN_0c3a2658)

void FUN_0c3c2948(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uStack_14;
  
  cVar1 = cRam2010a15f;
  cVar3 = cRam2010a15f;
  if (cRam2010a15f != '\0') {
    cVar3 = '\x01';
  }
  *(char *)(param_1 + 0x43) = cVar3;
  if (*(char *)(param_1 + 0x45) == '\0') {
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x20) == 0)) goto LAB_0c3c297c;
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    func_0x0c130d20(6,0x2cb7b900,0x2cb7b804);
LAB_0c3c297c:
    func_0x0c130d20(6,0x2cb7b918,0x2cb7b804);
    uVar2 = func_0x0c6a0e3c();
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    func_0x0c6a0ec8(0x3f59999a,uVar2,0x10);
    func_0x0c360e14(param_1,0x2ccf2e2c,0x19,200000,0);
    func_0x0c360e14(param_1,0x2ccdb8c8,0,0,0);
    *(undefined1 *)(param_1 + 0x41) = 0;
    uVar2 = func_0x0c360e9c(param_1,0x2cd4641c,0,3);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    uStack_14 = 0;
    uVar2 = func_0x0c22965c(0x2cd464f4,0,&uStack_14,1,0);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    return;
  }
  return;
}



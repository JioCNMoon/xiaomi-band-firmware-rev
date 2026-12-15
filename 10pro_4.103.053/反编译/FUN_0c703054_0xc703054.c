// FUN_0c703054 @ 0xc703054  (thumb)

void FUN_0c703054(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  uRam20109c68 = 0;
  if (iRam200ddf60 != 0) {
    func_0x0c596ec8();
    iRam200ddf60 = 0;
  }
  if (iRam200ddf4c != 0) {
    func_0x0c597748();
    iRam200ddf4c = 0;
  }
  if (iRam200ddf58 != 0) {
    func_0x0c597748();
    iRam200ddf58 = 0;
  }
  if (iRam200ddf5c != 0) {
    func_0x0c597748();
    iRam200ddf5c = 0;
  }
  if (iRam200ddf50 != 0) {
    func_0x0c597748();
    iRam200ddf50 = 0;
  }
  if (iRam200ddf54 != 0) {
    func_0x0c597748();
    iRam200ddf54 = 0;
  }
  uRam200ddf48 = 0;
  FUN_0c90099c(0xe,0,0);
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_0c1ffa50(piVar1,0x2cbeab10,0);
  (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc79558,piVar1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar3 = (int *)*piVar1;
    if (-1 < iVar2 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar1[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
}



// FUN_0c7544a4 @ 0xc7544a4  (thumb)

void FUN_0c7544a4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 auStack_68 [4];
  int iStack_64;
  undefined1 uStack_60;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  code *pcStack_18;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    func_0x0c597408(param_1);
    iVar1 = FUN_0c7540f4();
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
      if (iVar1 == 0x20001) {
        func_0x0c596e18(auStack_68,0,0x2c);
        uStack_60 = 8;
        iStack_64 = iVar1;
        (*pcRam200eae94)(auStack_68);
        func_0x0c596e18(auStack_3c,0);
        uStack_36 = 0x16;
        uStack_30 = 0x200eaec8;
        (*pcRam200eae90)(auStack_3c);
      }
      else {
        if (iVar1 != 0x5f) {
          func_0x0c596e18(auStack_3c,0,0x2c);
          uStack_38 = (undefined2)iVar1;
          uStack_36 = 0x16;
          (*pcRam200eae94)(auStack_3c);
          return;
        }
        piVar2 = (int *)FUN_0c20010c();
        if (piVar2 != (int *)0x0) {
          pcVar3 = *(code **)(iRam200eb21c + 0xb0);
          (*pcVar3)(0x2cc44488,0x2cc88dec,piVar2);
          pcStack_18 = pcVar3;
          if (piVar2 == (int *)0x0) {
            return;
          }
          do {
            iVar1 = piVar2[3];
            piVar4 = (int *)*piVar2;
            if (-1 < iVar1 << 0x17) {
              if (piVar2[2] != 0) {
                FUN_0c1feff0();
                iVar1 = piVar2[3];
                if (iVar1 << 0x17 < 0) goto LAB_0c1ff01c;
              }
              if (piVar2[4] != 0) {
                (*pcRam200d2c80)();
                iVar1 = piVar2[3];
              }
            }
LAB_0c1ff01c:
            if ((-1 < iVar1 << 0x16) && (piVar2[10] != 0)) {
              (*pcRam200d2c80)();
            }
            (*pcRam200d2c80)(piVar2);
            piVar2 = piVar4;
            if (piVar4 == (int *)0x0) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  return;
}



// FUN_0c73984c @ 0xc73984c  (thumb)

void FUN_0c73984c(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  if (param_2 == 9) {
    FUN_0c9005fc(&uStack_34,0x15);
    if ((uStack_34 & 0xff) != 0) {
      piVar2 = (int *)FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc71240,piVar2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      do {
        iVar1 = piVar2[3];
        piVar3 = (int *)*piVar2;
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
        piVar2 = piVar3;
        if (piVar3 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    iVar1 = FUN_0c8fb694(9);
    FUN_0c8f7474(0x160009,0,1);
    FUN_0c8f7474(0x160008,0,1);
    if (iVar1 != 0) {
      func_0x0c596508(param_1 + 0x94,9);
      uStack_28 = 0x2cc85584;
      goto LAB_0c73989a;
    }
  }
  else {
    iVar1 = FUN_0c8fb694(param_2 & 0xff);
    FUN_0c8f7474(0x160009,0,1);
    FUN_0c8f7474(0x160008,0,1);
    if (iVar1 != 0) {
      func_0x0c596508(param_1 + 0x94,param_2);
      uStack_28 = 0x2cc85594;
LAB_0c73989a:
      uStack_24 = 0;
      uStack_34 = uStack_24;
      uStack_30 = uStack_24;
      uStack_2c = uStack_24;
      FUN_0c8fb0e8(&uStack_34);
      return;
    }
  }
  return;
}



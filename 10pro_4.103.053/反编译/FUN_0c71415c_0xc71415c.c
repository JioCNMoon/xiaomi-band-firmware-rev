// FUN_0c71415c @ 0xc71415c  (thumb)

void FUN_0c71415c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [72];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  piVar4 = (int *)FUN_0c714bc8();
  uStack_4c = param_1;
  if (piVar4 == (int *)0x0) {
    uStack_50 = 0x2cdd6644;
    FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0);
  }
  else {
    if (*(char *)((int)piVar4 + 0x3b) == '\0') {
      piVar1 = piVar4 + 1;
      FUN_0ca4ecfc(auStack_98,*piVar1,0x80);
      (**(code **)(iRam200eb21c + 0xc))(auStack_98);
      iVar2 = (**(code **)(iRam200eb21c + 0x3c))();
      FUN_0c717800(piVar1);
      FUN_0ca4ef40(6,0,0x2cc7be6c,0x2cc452d0,0x2cdd6658);
      iVar3 = FUN_0c7189a0(piVar1,iVar2);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cc7be8c,0x2cc452d0,0x2cdd6658,auStack_98);
      }
      FUN_0ca4ef40(6,0,0x2cc7beb4,0x2cc452d0,0x2cdd6658);
      *(undefined2 *)((int)piVar4 + 0x3a) = 0;
      if (iVar2 == 0) {
        FUN_0c715978(piVar4);
        FUN_0ca4ef40(6,0,0x2cc7becc,0x2cc452d0,0x2cdd6658,auStack_98);
        iStack_a0 = iVar2;
        iStack_9c = iVar2;
        iVar2 = FUN_0c712f00(0,&iStack_a0);
        if (iVar2 != 0) {
          iStack_a0 = FUN_0c901054();
          iStack_a0 = iStack_a0 + 0x60;
        }
        iStack_9c = CONCAT31(iStack_9c._1_3_,1);
        FUN_0c712f94(auStack_98,&iStack_a0);
      }
      if (pcRam2010a388 != (code *)0x0) {
        (*pcRam2010a388)(auStack_98,1);
      }
      return;
    }
    *(undefined1 *)((int)piVar4 + 0x3a) = 1;
    if (*piVar4 == 0) {
      uStack_50 = 0x2cdd6644;
      FUN_0ca4ef40(3,0,0x2cc7bf1c,0x2cc452d0);
      return;
    }
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = *(undefined2 *)(*piVar4 + 0x16);
    uStack_38 = 0x200eaec8;
    uStack_50 = 0x2cdd6644;
    FUN_0ca4ef40(4,0,0x2cc7bf34,0x2cc452d0);
    (*pcRam200eae90)(auStack_44);
  }
  return;
}



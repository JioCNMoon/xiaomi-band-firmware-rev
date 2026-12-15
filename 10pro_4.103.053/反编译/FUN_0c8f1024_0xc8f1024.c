// FUN_0c8f1024 @ 0xc8f1024  (thumb)

void FUN_0c8f1024(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  piVar2 = (int *)ps_record_2(1,0x2b8);
  piRam20118708 = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd246c,0x2ccd2460,0x2ce03584);
  }
  else {
    uStack_138 = 0x2ccd2498;
    uStack_134 = 0x2ccd24ac;
    uStack_12c = 0x800;
    uStack_128 = 0x10000;
    uStack_130 = 0x2ccd2460;
    uStack_124 = 10;
    iVar3 = FUN_0c8f0328(&uStack_138);
    piVar1 = piRam20118708;
    *piVar2 = iVar3;
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd24b8,0x2ccd2460,0x2ce03584);
      FUN_0ca57f88(piRam20118708);
      piRam20118708 = (int *)iVar3;
      return;
    }
    func_0x0c596e18(auStack_120,0,0xff);
    FUN_0c914cf8(auStack_120,0xff);
    piVar2 = piRam20118708 + 1;
    uVar5 = FUN_0c8fadf4();
    uVar6 = FUN_0ca4fa14(0);
    uVar4 = FUN_0ca46938(piVar2,0x100,0x2ccd243c,0x2ccd24e8,uVar5,0x2ccd24e8,auStack_120,uVar6);
    FUN_0c8f07b4(*piRam20118708,piRam20118708 + 1,uVar4);
    uRam2011870c = 1;
  }
  return;
}



// FUN_0c762bf0 @ 0xc762bf0  (thumb)

void FUN_0c762bf0(int param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)func_0x0c596910(0xc);
  piRam2010dffc = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbad0,0x2cc52434);
    return;
  }
  iVar2 = FUN_0c7626fc(1);
  piVar4 = piRam2010dffc;
  piVar1[1] = iVar2;
  iVar2 = piVar4[1];
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbad0,0x2cc6581c);
    func_0x0c596b38(piRam2010dffc);
    piRam2010dffc = (int *)iVar2;
    return;
  }
  *piVar4 = param_1;
  uRam2010e014 = param_2;
  FUN_0c8da45c(0x2cbe2cf8,0x10);
  FUN_0c8f7474(0x2d,1);
  func_0x0c595e50(uRam2010e014,&UNK_0c762fc9,1,0);
  if ((piRam2010dffc != (int *)0x0) && (*piRam2010dffc != 0)) {
    (*(code *)*puRam200eade4)(*piRam2010dffc,0);
  }
  FUN_0c8abb98(0);
  func_0x0c596cf0(uRam2010e014,0x10);
  uRam2010e010 = func_0x0c595bb0(param_2);
  func_0x0c5964b8(param_2,0x10);
  FUN_0c909258(uRam2010e010);
  func_0x0c596f60(uRam2010e010,0);
  func_0x0c596248(uRam2010e010,0x150,0x1e0);
  (**(code **)(piRam2010dffc[1] + 0x88))(piRam2010dffc[1],0xc762969,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0x8c))(piRam2010dffc[1],&UNK_0c763049,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0x90))(piRam2010dffc[1],0xc762b15,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0x94))(piRam2010dffc[1],0xc762f29,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0x98))(piRam2010dffc[1],0xc762915,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0x9c))(piRam2010dffc[1],0xc7628c1,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0xa0))(piRam2010dffc[1],0xc762869,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0xac))(piRam2010dffc[1],&UNK_0c7638dd,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0xa8))(piRam2010dffc[1],0xc762815,uRam2010e014);
  (**(code **)(piRam2010dffc[1] + 0xb0))(piRam2010dffc[1],0xc7627c9,uRam2010e014);
  piVar1 = piRam2010dffc + 1;
  *(undefined1 *)(piRam2010dffc + 2) = 1;
  (**(code **)(*piVar1 + 0x3c))();
  (**(code **)(piRam2010dffc[1] + 0x34))();
  if (piRam2010dffc == (int *)0x0) {
    uVar3 = 0x2cc52434;
  }
  else {
    if (piRam2010dffc[1] != 0) {
      (**(code **)(piRam2010dffc[1] + 0xc))();
      goto LAB_0c762d54;
    }
    uVar3 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbaf8,uVar3);
LAB_0c762d54:
  (**(code **)(piRam2010dffc[1] + 0x6c))();
  (**(code **)(piRam2010dffc[1] + 0x78))();
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    FUN_0c763ba8(0);
    piVar1 = (int *)FUN_0c20010c();
  }
  else {
    (**(code **)(piRam2010dffc[1] + 0x30))(piRam2010dffc[1],1);
    FUN_0c763ba8(2,0);
    (**(code **)(piRam2010dffc[1] + 0x14))();
    piVar1 = (int *)FUN_0c20010c();
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_0c1ffa50(piVar1,0x2cbc9800,0);
  (**(code **)(iRam200eb21c + 0xa8))(0x2cc4ae1c,0x2cc73b9c,piVar1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar4 = (int *)*piVar1;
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
    piVar1 = piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
}



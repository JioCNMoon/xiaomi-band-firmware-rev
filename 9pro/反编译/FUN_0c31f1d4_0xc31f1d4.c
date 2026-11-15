//  @ 0xc31f1d4  (thumb)

void FUN_0c31f1d4(uint param_1,uint *param_2,short *param_3,short param_4)

{
  int iVar1;
  short sVar2;
  uint *puStack_34;
  short sStack_2e;
  uint uStack_2c;
  uint uStack_28;
  short *psStack_24;
  
  sStack_2e = 0;
  puStack_34 = param_2;
  if (((piRam200d4eac != (int *)0x0) &&
      (iVar1 = func_0x0c46a716(*(undefined4 *)(*piRam200d4eac + 0x20)), iVar1 != 0)) &&
     (sVar2 = (short)(*param_2 & 0xff00), (*param_2 & 0xff00) == 0x400)) {
    if (param_4 == 0x70) {
      sVar2 = *param_3;
    }
    if (param_4 == 0x70) {
      sStack_2e = sVar2;
    }
    func_0x0c310374(param_2[2]);
    func_0x0c30ef08(piRam200d4eac,&UNK_0c39f2e5,&UNK_0c39f2e5,param_2[2],1);
    func_0x0c46a6f2(*piRam200d4eac + 0x20,param_2);
    if (sStack_2e == 0) {
      if (param_2[5] == 0x30821009) {
        func_0x0c4349f0(*piRam200d4eac + 0x2c,(int)param_3 + 1,6);
      }
      else if (param_2[5] == 0x3b820c14) {
        *(undefined1 *)(param_3 + 0x7c) = 0;
        FUN_0c31eca0((int)param_3 + 1);
      }
    }
    param_1 = param_1 >> 0x10;
    if ((int)(*param_2 << 3) < 0) {
      if ((code *)param_2[6] != (code *)0x0) {
        uStack_2c = param_2[5];
        psStack_24 = param_3;
        if (sStack_2e != 0) {
          param_1 = 0;
          psStack_24 = (short *)0x0;
        }
        uStack_28 = param_1;
        (*(code *)param_2[6])(param_2[1],sStack_2e,&uStack_2c);
      }
      func_0x0c070790(param_2 + -2);
    }
    else {
      if ((sStack_2e == 0) && (param_2[6] != 0)) {
        func_0x0c4349f0(param_2[6],param_3);
      }
      func_0x0c42b460(0x1000,&puStack_34,2,&sStack_2e);
    }
  }
  func_0x0c070790(param_3);
  return;
}



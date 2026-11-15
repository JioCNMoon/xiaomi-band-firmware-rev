//  @ 0xc2d7110  (thumb)

void FUN_0c2d7110(undefined2 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  char acStack_28 [8];
  char acStack_20 [8];
  
  *(undefined2 *)(unaff_r6 + param_3) = param_1;
  func_0x0c06b0e8(7,0x2c6e2731);
  func_0x0c1bc880(param_2);
  uVar1 = func_0x0c1deba0(param_2);
  func_0x0c1e17d8(uVar1,0x2c6e2758);
  func_0x0c1bafe2(uVar1,2,0);
  uVar1 = func_0x0c1bf09c(param_2);
  func_0x0c2f3a00();
  func_0x0c1c2f4a(uVar1,0);
  func_0x0c1be9ee(uVar1,0);
  func_0x0c1c2efa(uVar1,4,0);
  func_0x0c1baf58(uVar1,(int)(short)((*(short *)(param_2 + 0x18) + 1) - *(short *)(param_2 + 0x14)),
                  (int)(short)((*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16)));
  func_0x0c1c1158(uVar1,&UNK_0c3557c9,0);
  uRam200d06ac = uVar1;
  func_0x0c06b0e8(6,0x2c6e2774);
  func_0x0c2ea340(acStack_28,2);
  func_0x0c2ea340(acStack_20,1);
  cRam200abce4 = acStack_20[0];
  cRam200abce5 = acStack_28[0];
  func_0x0c06b0e8(6,0x2c6e2226);
  if (iRam200d0660 == 0) {
    iRam200d0660 = func_0x0c071170(0x58);
    func_0x0c09993c(uRam200c8d8c,iRam200d0660);
  }
  if (iRam200d0664 == 0) {
    iRam200d0664 = func_0x0c071170(0x58);
    func_0x0c09993c(uRam200c8d8c,iRam200d0664);
  }
  if (iRam200d0310 == 0) {
    iRam200d0310 = func_0x0c3b4534(0x220002,&UNK_0c356729,0);
  }
  if (iRam200d0664 != 0) {
    func_0x0c06b0e8(6,0x2c6e2792);
    func_0x0c09996e(iRam200d0664);
  }
  iVar2 = func_0x0c3c8910();
  if ((cRam200abce5 == '\x02') && (cRam200abce4 == '\x02')) {
    FUN_0c2d6f98(0,1);
  }
  if (iVar2 == 2) {
    (*pcRam200abc90)();
    (*pcRam200abc98)();
  }
  else {
    func_0x0c3ce76c(0x2c6e494b,0x10);
    if (iRam200d0664 != 0) {
      func_0x0c06b0e8(6,0x2c6e27ab);
      func_0x0c099a74(iRam200d0664,&UNK_0c3566d1,0,0,100,0);
    }
  }
  return;
}



// FUN_0c351d24 @ 0xc351d24  (thumb)

int FUN_0c351d24(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  
  if (cRam200cc453 == '\x02') {
    cRam200cc453 = '\x01';
  }
  puRam20107dfc = &UNK_0c1ea8bd;
  func_0x0c4c8980(&uStack_d4,0,0xb4);
  FUN_0c12a8bc(&uStack_d4,0xb4,0x2cb6ef18,0x2cd0b3d0,0x2cb6e5c4);
  electronic(&uStack_d4);
  func_0x0c4c8980(&uStack_d4,0,0xb4);
  uVar1 = FUN_0c34f390();
  FUN_0c12a8bc(&uStack_d4,0xb4,0x2cb6ef40,0x2cd0b3d0,uVar1);
  electronic(&uStack_d4);
  func_0x0c4c8980(&uStack_d4,0,0xb4);
  uVar1 = FUN_0c34e3a4();
  FUN_0c12a8bc(&uStack_d4,0xb4,0x2cb6ef64,0x2cd0b3d0,uVar1);
  electronic(&uStack_d4);
  if (cRam20107183 == '\0') {
    FUN_0c352650();
    FUN_0c34ed28(&UNK_0c41265d,&UNK_0c4126d9,&UNK_0c412755);
  }
  FUN_0c34eda0(&UNK_0c412079,&UNK_0c41208d,&UNK_0c412099,&UNK_0c4120a5,&UNK_0c4120b1,&UNK_0c4124c5,
               &UNK_0c4124f9,&UNK_0c412505,&UNK_0c412515);
  FUN_0c34eb08(&UNK_0c412821);
  FUN_0c34eb30(0);
  if (cRam20107183 == '\0') {
    FUN_0c352790();
  }
  FUN_0c34f1d0(&UNK_0c41279d);
  handball();
  draughts(0x1e);
  martial_arts();
  uRam20107179 = 0;
  iVar2 = FUN_0c34eeb0(0x2cd0b728);
  func_0x0c4c8980(&uStack_d4,0,0xb4);
  FUN_0c12a8bc(&uStack_d4,0xb4,0x2cb6eb6c,0xffffffff);
  electronic(&uStack_d4);
  FUN_0c351a14(0xffffffff,1);
  FUN_0c34f6b4();
  if (iVar2 != 0) {
    uRam20107179 = 0;
    func_0x0c4c8980(&uStack_d4,0,0xb4);
    FUN_0c12a8bc(&uStack_d4,0xb4,0x2cb6efb0,iVar2);
    electronic(&uStack_d4);
    return iVar2;
  }
  FUN_0c350564(0x2cd0b728);
  func_0x0c4c8980(&uStack_d4,0,0xb4);
  uStack_d4 = uRam2cb6ef88;
  uStack_d0 = uRam2cb6ef8c;
  uStack_cc = uRam2cb6ef90;
  uStack_c8 = uRam2cb6ef94;
  uStack_c4 = uRam2cb6ef98;
  uStack_c0 = uRam2cb6ef9c;
  uStack_bc = uRam2cb6efa0;
  uStack_b8 = uRam2cb6efa4;
  uStack_b4 = uRam2cb6efa8;
  uStack_b0 = (undefined2)uRam2cb6efac;
  electronic(&uStack_d4);
  FUN_0c34f3a4(0x200);
  softball();
  if ((cRam200cc453 == '\0') && (cRam20107181 = cRam200cc453, cRam20107183 == '\0')) {
    FUN_0c3527c0();
  }
  FUN_0c34f780();
  uRam20107b9c = 0;
  cRam20107183 = 1;
  return 0;
}



//  @ 0xc20009c  (thumb)

void FUN_0c20009c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  undefined8 unaff_d9;
  undefined8 in_d23;
  undefined4 auStack_e0 [2];
  undefined2 *puStack_d8;
  
  VectorMultiply(unaff_d9,in_d23,2,1);
  *(undefined4 *)(unaff_r4 + 0x2c) = 0xdb;
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c694a75);
  uRam200ca33c = 0;
  if (piRam200ca338 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c691d7e,0x2c68a8b2,0x2c694a75);
    return;
  }
  iVar4 = piRam200ca338[1];
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c691d96,0x2c68a8b2,0x2c694a75,piRam200ca338);
    func_0x0c070790(piRam200ca338);
    piRam200ca338 = (int *)0x0;
    return;
  }
  if (*piRam200ca338 != 0x13) {
    func_0x0c06b0e8(3,0x2c691dbc,0x2c68a8b2,0x2c694a75,*piRam200ca338,piRam200ca338);
LAB_0c200118:
    func_0x0c070790(iVar4);
    piRam200ca338[1] = 0;
    func_0x0c070790();
    piRam200ca338 = (int *)0x0;
    return;
  }
  func_0x0c06b0e8(4,0x2c691de5,0x2c68a8b2,0x2c694a75,0x13);
  iVar2 = FUN_0c200024(0);
  iVar4 = iVar2;
  func_0x0c06b0e8(4,0x2c691df9,0x2c68a8b2,0x2c694a75,iVar2);
  if (iVar2 == 0) {
    func_0x0c06b0e8(4,0x2c691e4c,0x2c68a8b2,0x2c694a75,iVar4);
    iVar4 = piRam200ca338[1];
    goto LAB_0c200118;
  }
  if (iRam200ca308 == 0) {
    iRam200ca308 = func_0x0c434594(7,&UNK_0c27ff61);
  }
  piVar1 = piRam200ca338;
  if (piRam200ca338 == (int *)0x0) {
    uVar3 = 0x2c691e0f;
  }
  else {
    func_0x0c4349c0(auStack_e0,0,200);
    auStack_e0[0] = 0x90007;
    puStack_d8 = (undefined2 *)func_0x0c071170(*piVar1 + 4);
    if (puStack_d8 != (undefined2 *)0x0) {
      *puStack_d8 = (short)*piVar1;
      func_0x0c4349f0(puStack_d8 + 1,piVar1[1],*piVar1);
      func_0x0c433d4c(auStack_e0,0);
      func_0x0c070790(puStack_d8);
      func_0x0c06b0e8(4,0x2c649110,0x2c68a8b2,0x2c694dd0,0x2c694f37);
      goto LAB_0c200170;
    }
    uVar3 = 0x2c691e2b;
  }
  func_0x0c06b0e8(3,uVar3,0x2c68a8b2,0x2c694dd0,iVar4);
LAB_0c200170:
  func_0x0c070790(piRam200ca338[1]);
  piRam200ca338[1] = 0;
  func_0x0c070790();
  piRam200ca338 = (int *)0x0;
  if (iRam200c9cc0 != 0) {
    func_0x0c1d8698();
    iRam200c9cc0 = 0;
  }
  iRam200c9cc0 = FUN_0c1da288(&UNK_0c2839a5,20000,0);
  return;
}



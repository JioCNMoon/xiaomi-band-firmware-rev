// FUN_0c72ff40 @ 0xc72ff40  (thumb)

void FUN_0c72ff40(void)

{
  char cVar1;
  int iVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_160 = 0x1000001;
  uStack_15c = 0x1000100;
  uStack_168 = 0x23;
  auStack_170[0] = 0x40e02;
  uStack_158 = FUN_0c8f69e0();
  cVar1 = FUN_0c901284(0,0,1);
  uStack_160._0_2_ = CONCAT11('\x02' - cVar1,(undefined1)uStack_160);
  cVar1 = FUN_0c901284(1,0);
  uStack_160._0_3_ = CONCAT12('\x02' - cVar1,(undefined2)uStack_160);
  cVar1 = FUN_0c901284(2,0,1);
  uStack_15c._0_3_ = CONCAT12('\x02' - cVar1,(undefined2)uStack_15c);
  iVar2 = FUN_0c8a9f40();
  if (iVar2 != 1) {
    iVar2 = 2;
  }
  uStack_15c = CONCAT31(uStack_15c._1_3_,(char)iVar2);
  iVar2 = FUN_0c8ee6ac(auStack_170,0);
  if (-1 < iVar2) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc756d0,0x2cc87ddc,0x2cdd8820);
  return;
}



/* ssuperior @ 0xc7c341e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ssuperior(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined8 in_d6;
  undefined8 in_d19;
  
  VectorMax(in_d6,in_d19,2,1);
  iVar3 = func_0x0c224aec();
  if (iVar3 != 0) {
    isuperior(3,uRam0c7c345c);
  }
  func_0x0c2249f8(unaff_r7 + 4);
  iVar3 = func_0x0c4c8604(unaff_r7 + 4);
  uVar1 = func_0x0c7a1cac(iVar3 + 1,0x36);
  func_0x0c4c7f64(uVar1,unaff_r7 + 4);
  iVar3 = func_0x0c4c8604(unaff_r7 + 0xe);
  uVar2 = func_0x0c7a1cac(iVar3 + 1,0x36);
  func_0x0c4c7f64(uVar2,unaff_r7 + 0xe);
  *unaff_r5 = uVar1;
  unaff_r5[1] = uVar2;
  return;
}


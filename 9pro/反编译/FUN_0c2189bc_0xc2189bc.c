//  @ 0xc2189bc  (thumb)

int FUN_0c2189bc(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_r5;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r7;
  int unaff_r8;
  char cVar7;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar8;
  int iVar9;
  
  iVar2 = func_0x0c1f02b4();
  piVar4 = (int *)0x2c69c368;
  iVar9 = 0;
  do {
    if (unaff_r5[7] == piVar4[1] && unaff_r5[6] == *piVar4) {
      uVar8 = *(undefined4 *)(iVar9 * 0x10 + 0x2c69c370);
      goto LAB_0c2189e4;
    }
    iVar9 = iVar9 + 1;
    piVar4 = piVar4 + 4;
  } while (iVar9 != 10);
  uVar8 = 0x2c69a17a;
LAB_0c2189e4:
  if (unaff_r10 == 0 && *(int *)(unaff_r7 + 4) == 0) {
    bVar1 = false;
    cVar7 = '\0';
  }
  else if (unaff_r9 == unaff_r5[1] && unaff_r8 == *unaff_r5) {
    bVar1 = false;
    cVar7 = '\x01';
  }
  else {
    bVar1 = true;
    cVar7 = '\0';
  }
  func_0x0c06b0e8(6,0x2c69a1bd,0x2c69a05d,0x2c69ba19);
  func_0x0c1f5ad4(iVar2,uVar8,unaff_r5[2],0);
  func_0x0c1f67f8(iVar2,2);
  func_0x0c1c1158(iVar2,&UNK_0c298921,7);
  if (bVar1) {
    uVar8 = 0x66;
  }
  else {
    uVar8 = 0xff;
  }
  uVar6 = *(undefined4 *)(iVar2 + 0x48);
  uVar5 = *(undefined4 *)(iVar2 + 0x60);
  uVar3 = *(undefined4 *)(iVar2 + 0x50);
  *(undefined4 *)(unaff_r7 + 4) = uVar8;
  func_0x0c1c304a(uVar3,uVar8,0);
  func_0x0c1c2fca(uVar6,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c44f140(uVar5,0xffffffff);
  func_0x0c44f130(uVar5,0xff);
  func_0x0c1c2fca(uVar5,-cVar7,0);
  return iVar2;
}



//  @ 0xc3729e8  (thumb)

void FUN_0c3729e8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int ***pppiVar4;
  int ***pppiVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int ****ppppiVar9;
  int iVar10;
  int iVar11;
  int ****ppppiVar12;
  int ***pppiStack_214;
  int ***pppiStack_210;
  undefined1 auStack_20c [8];
  undefined4 uStack_204;
  undefined1 auStack_200 [480];
  
  uVar6 = 0x2c740141;
  if (*(char *)(*(int *)(param_1 + 4) + 1) == '\0') {
    uVar6 = 0x2c674d43;
  }
  func_0x0c35e5e0(1,0x2c740147,0x2c6ba000,0x14c,uVar6);
  iVar7 = *(int *)(param_1 + 4);
  if (*(int *)(*(int *)(iVar7 + 0xfc) + 0x2c) != 0) goto LAB_0c372a46;
  iVar7 = 0x14d;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x14d,0x2c7401b6,0x2c740191,0x2c5e8ede,0x2c74016e);
  uVar6 = 0x14d;
LAB_0c372a40:
  func_0x0c064b8a(0x2c73ea37,uVar6,0);
LAB_0c372a46:
  *(undefined1 *)(iVar7 + 0x14c) = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x100) != 0) {
    func_0x0c094f54(*(int *)(param_1 + 4) + 200);
    iVar7 = *(int *)(param_1 + 4);
    piVar1 = *(int **)(iVar7 + 0x108);
    piVar2 = *(int **)(iVar7 + 0x104);
    do {
      piVar3 = piVar2;
      if (piVar1 == piVar3) goto LAB_0c372a66;
      piVar2 = piVar3 + 1;
    } while (*piVar3 != *(int *)(iVar7 + 0x100));
    while (piVar2 != piVar1) {
      piVar8 = piVar2 + 1;
      iVar7 = *piVar2;
      piVar2 = piVar8;
      if (iVar7 != *(int *)(*(int *)(param_1 + 4) + 0x100)) {
        *piVar3 = iVar7;
        piVar3 = piVar3 + 1;
      }
    }
LAB_0c372a66:
    if (*(int **)(*(int *)(param_1 + 4) + 0x108) != piVar3) {
      func_0x0c35d4cc(*(int *)(param_1 + 4) + 0x104);
    }
    func_0x0c094f70(*(int *)(param_1 + 4) + 200);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x100);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x100) = 0;
  }
  uVar6 = func_0x0c4916d8(0x240);
  FUN_0c36bc84(uVar6,*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xfc) + 0x2c));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x100) = uVar6;
  iVar7 = *(int *)(param_1 + 4);
  func_0x0c364848(iVar7 + 0x104,*(undefined4 *)(iVar7 + 0x104),iVar7 + 0x100);
  iVar7 = *(int *)(param_1 + 4);
  if (*(char *)(iVar7 + 1) == '\0') {
    (**(code **)(**(int **)(iVar7 + 0x100) + 8))
              (*(int **)(iVar7 + 0x100),*(undefined4 *)(iVar7 + 0xfc));
    iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x24))();
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar7 + 0x18;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x10))();
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x100);
    (**(code **)(*piVar2 + 0x44))(piVar2,2);
    *(int *)(*(int *)(param_1 + 4) + 0x48) = param_1;
    decoder_open(param_1,1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x100));
    if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 0xfc) + 0x28) == '\0') {
      func_0x0c35e5e0(1,0x2c7401d6,0x2c6ba000,0x177);
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
      func_0x0c398e48(1,0x2c740205,0x2c7401fb,uVar6);
      func_0x0c1e0e2c(uVar6);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x24))();
      func_0x0c3615fc();
      func_0x0c3a0a84();
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x100);
    (**(code **)(*piVar2 + 0x44))(piVar2,3);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x20))();
    decoder_open(param_1,3,*(undefined4 *)(*(int *)(param_1 + 4) + 0x100));
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x4c))();
    goto LAB_0c372b92;
  }
  *(undefined1 **)(iVar7 + 4) = auStack_200;
  iVar7 = func_0x0c0966e8(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  if (iVar7 != 0) {
    iVar7 = 0x18e;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x18e,0x2c74023f,0x2c740191,0x2c5e8ede,0x2c740214);
    uVar6 = 0x18e;
    goto LAB_0c372a40;
  }
  iVar7 = func_0x0c09bc3c(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4) + 8,
                          &UNK_0c3edfb9);
  if (iVar7 != 0) {
    iVar7 = 399;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,399,0x2c7402b0,0x2c740191,0x2c5e8ede,0x2c74025f);
    uVar6 = 399;
    goto LAB_0c372a40;
  }
  iVar7 = func_0x0c09bc3c(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4) + 0x48,
                          &UNK_0c3f2469);
  if (iVar7 != 0) {
    iVar7 = 400;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,400,0x2c7402d0,0x2c740191,0x2c5e8ede,0x2c70d2f4);
    uVar6 = 400;
    goto LAB_0c372a40;
  }
  iVar7 = func_0x0c09bc3c(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4) + 0x88,
                          &UNK_0c3efd49);
  if (iVar7 != 0) {
    iVar7 = 0x191;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x191,0x2c7402f0,0x2c740191,0x2c5e8ede,0x2c70d3a0);
    uVar6 = 0x191;
    goto LAB_0c372a40;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x48) = param_1;
  *(int *)(*(int *)(param_1 + 4) + 0x88) = param_1;
  iVar7 = func_0x0c094e58(*(int *)(param_1 + 4) + 200);
  if (iVar7 != 0) {
    iVar7 = 0x194;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x194,0x2c74033e,0x2c740191,0x2c5e8ede,0x2c740310);
    uVar6 = 0x194;
    goto LAB_0c372a40;
  }
  iVar7 = func_0x0c454ce8(*(int *)(param_1 + 4) + 0xf0);
  if (iVar7 != 0) {
    iVar7 = 0x195;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x195,0x2c74035e,0x2c740191,0x2c5e8ede,0x2c6aafbe);
    uVar6 = 0x195;
    goto LAB_0c372a40;
  }
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  func_0x0c064744(auStack_20c);
  uStack_204 = 0x20000;
  auStack_20c[0] = 100;
  uVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x3c))();
  iVar7 = func_0x0c066a00(uVar6,auStack_20c,&UNK_0c3f285d,
                          *(undefined4 *)(*(int *)(param_1 + 4) + 0x100));
  if (iVar7 != 0) {
    iVar7 = 0x1a5;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x1a5,0x2c74037e,0x2c740191,0x2c5e8ede,0x2c6ab09a);
    uVar6 = 0x1a5;
    goto LAB_0c372a40;
  }
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  func_0x0c398e48(1,0x2c740205,0x2c7401fb,uVar6);
  func_0x0c1e0e2c(uVar6);
  iVar7 = *(int *)(param_1 + 4) + 0xf0;
  func_0x0c35e5e0(2,0x2c74039e,0x2c6ba000,0x1a9,iVar7);
  func_0x0c0958d4(*(int *)(param_1 + 4) + 0xf0);
  func_0x0c35e5e0(2,0x2c7403cf,0x2c6ba000,0x1ab);
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 0xfc) + 0x28) == '\0') {
    func_0x0c35e5e0(1,0x2c7403fc,0x2c6ba000,0x1ae,iVar7);
    func_0x0c095054(*(undefined4 *)(*(int *)(param_1 + 4) + 4),0);
    func_0x0c35e5e0(1,0x2c74041f,0x2c6ba000,0x1b0);
  }
  func_0x0c3a0a84();
  func_0x0c0961e8(*(int *)(param_1 + 4) + 8,0);
  func_0x0c0961e8(*(int *)(param_1 + 4) + 0x48,0);
  func_0x0c0961e8(*(int *)(param_1 + 4) + 0x88,0);
  func_0x0c094f0c(*(int *)(param_1 + 4) + 200);
  func_0x0c092e64(*(int *)(param_1 + 4) + 0xf0);
  iVar7 = *(int *)(*(int *)(param_1 + 4) + 4);
  ppppiVar9 = *(int *****)(iVar7 + 8);
  ppppiVar12 = (int ****)(iVar7 + 8);
  pppiStack_214 = (int ***)&pppiStack_214;
  pppiStack_210 = (int ***)&pppiStack_214;
  if (ppppiVar12 != ppppiVar9) {
    pppiStack_210 = *(int ****)(iVar7 + 0xc);
    *pppiStack_210 = (int **)&pppiStack_214;
    pppiVar5 = ppppiVar9[1];
    *(int ****)(iVar7 + 0xc) = pppiVar5;
    *pppiVar5 = (int **)ppppiVar12;
    ppppiVar9[1] = (int ***)&pppiStack_214;
    pppiStack_214 = (int ***)ppppiVar9;
  }
  while (pppiVar5 = pppiStack_214, (int ****)pppiStack_214 != &pppiStack_214) {
    pppiVar4 = (int ***)*pppiStack_214;
    *pppiStack_214[1] = (int *)pppiVar4;
    pppiVar4[1] = pppiStack_214[1];
    *pppiStack_214 = (int **)ppppiVar12;
    pppiVar4 = *(int ****)(iVar7 + 0xc);
    pppiVar5[1] = (int **)pppiVar4;
    *pppiVar4 = (int **)pppiVar5;
    *(int ****)(iVar7 + 0xc) = pppiVar5;
    if (-1 < (int)pppiVar5[7] << 0x1b) {
      func_0x0c35e5e0(1,0x2c740444,0x2c711f91,0x1bf,*(undefined1 *)(pppiVar5 + -2));
    }
  }
  iVar7 = 5;
  do {
    iVar10 = func_0x0c096a00(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
    if (iVar10 == 0) goto LAB_0c372b92;
    func_0x0c095054(*(undefined4 *)(*(int *)(param_1 + 4) + 4),2);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  func_0x0c35e5e0(3,0x2c74045f,0x2c6ba000,0x1cc);
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  iVar7 = func_0x0c06f4ac();
  func_0x0c09695c(uVar6,iVar7 + 0x1ac);
LAB_0c372b92:
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x100);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x100) = 0;
  iVar10 = *(int *)(param_1 + 4);
  iVar11 = *(int *)(iVar10 + 0x134);
  for (iVar7 = *(int *)(iVar10 + 0x138); iVar11 != iVar7; iVar7 = iVar7 + -0x10) {
    func_0x0c0761d8(iVar7 + -0xc);
  }
  *(int *)(iVar10 + 0x138) = iVar11;
  return;
}



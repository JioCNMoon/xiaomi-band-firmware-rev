// imagesImageFrame2Json @ 0xc36c208  (thumb)

undefined4 *
imagesImageFrame2Json(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  *param_1 = 0x2c714944;
  param_1[1] = 0x2c7149bc;
  FUN_0c36bc48();
  piVar4 = (int *)param_1[0x51];
  if (piVar4 == (int *)0x0) {
    uVar1 = 2;
    uVar2 = 0x2c7148a7;
  }
  else {
    func_0x0c398e48(1,0x2c7148b7,0x2c7148cb,piVar4,param_4);
    if (piVar4 == piRam200d5a14) {
      piRam200d5a14 = (int *)0x0;
    }
    func_0x0c3a5d42(piVar4 + 0x6b);
    func_0x0c3a5d42(piVar4 + 0x68);
    func_0x0c0761d8(piVar4 + 100);
    func_0x0c3643f4(piVar4 + 0x5f);
    piVar7 = (int *)piVar4[0x5c];
    while (piVar7 != (int *)0x0) {
      iVar5 = *piVar7;
      func_0x0c187518(piVar7 + 5);
      func_0x0c0761d8(piVar7 + 2);
      func_0x0c4908d4(piVar7,0x20);
      piVar7 = (int *)iVar5;
    }
    iVar5 = piVar4[0x5a];
    piVar4[0x5a] = 0;
    if (iVar5 != 0) {
      func_0x0c4908d4(iVar5,piVar4[0x5b] << 2);
    }
    func_0x0c19fa88(piVar4 + 0x51);
    func_0x0c3a5d42(piVar4 + 0x43);
    if (piVar4[0x41] != 0) {
      piVar4[0x41] = 0;
      func_0x0c0961e8(piVar4 + 0x1d);
      func_0x0c0961e8(piVar4 + 0x2e,0);
    }
    if (piVar4[0x42] != 0) {
      piVar4[0x42] = 0;
      func_0x0c0961e8(piVar4[0x2d],&UNK_0c3dd109);
    }
    if (piVar4[0x15] != 0) {
      piVar7 = (int *)piVar4[0x14];
      piVar3 = *(int **)(piVar4[0x13] + 4);
      *(int **)(*piVar7 + 4) = piVar3;
      *piVar3 = *piVar7;
      piVar4[0x15] = 0;
      while (piVar4 + 0x13 != piVar7) {
        piVar3 = (int *)piVar7[1];
        func_0x0c3a5d42(piVar7 + 3);
        func_0x0c4908d4(piVar7,0x18);
        piVar7 = piVar3;
      }
    }
    piVar7 = (int *)piVar4[0x10];
    while (piVar7 != (int *)0x0) {
      iVar5 = *piVar7;
      func_0x0c4908d4(piVar7,0xc);
      piVar7 = (int *)iVar5;
    }
    iVar5 = piVar4[0xe];
    piVar4[0xe] = 0;
    if (iVar5 != 0) {
      func_0x0c4908d4(iVar5,piVar4[0xf] << 2);
    }
    func_0x0c3a5d42(piVar4 + 1);
    if (*piVar4 != 0) {
      func_0x0c477184();
    }
    func_0x0c4908d4(piVar4,0x1d0);
    uVar1 = 1;
    uVar2 = 0x2c6849b1;
  }
  func_0x0c398e48(uVar1,0x2c7148b7,uVar2);
  iVar5 = param_1[0x74];
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) != 0) {
      func_0x0c4908d4(*(int *)(iVar5 + 0xc),0xc);
    }
    iVar6 = *(int *)(iVar5 + 0x10);
    if (iVar6 != 0) {
      func_0x0c474e56(iVar6 + 0x10);
      func_0x0c4908d4(iVar6,0x1c);
    }
    func_0x0c469306(*(undefined4 *)(iVar5 + 4));
    func_0x0c4908d4(iVar5,0x14);
    param_1[0x74] = 0;
  }
  func_0x0c03cd1c(param_1 + 0x89);
  func_0x0c187518(param_1 + 0x86);
  func_0x0c187518(param_1 + 0x70);
  func_0x0c187518(param_1 + 0x6b);
  func_0x0c4696cc(param_1[0x53]);
  func_0x0c187518(param_1 + 0x4e);
  func_0x0c0761d8(param_1 + 3);
  return param_1;
}



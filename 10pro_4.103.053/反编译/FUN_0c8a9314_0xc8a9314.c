// FUN_0c8a9314 @ 0xc8a9314  (thumb)

undefined1 FUN_0c8a9314(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc4e3c,0x2cc8ce00,0x2cdfba94);
    return 0;
  }
  iVar3 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccc4e58,0x2cc8ce00,0x2cdfba94,iVar3);
  if (cRam20116ec2 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfba94,iVar3);
    return 0;
  }
  cRam20116ec2 = 1;
  iVar1 = FUN_0c8f3078();
  if ((iVar1 != 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1e))) {
    FUN_0ca4ef40(6,0,0x2ccc4e78,0x2cc8ce00,0x2cdfba68,iVar3);
    cRam20116ec2 = 0;
    return 0;
  }
  iVar1 = FUN_0c8fca5c();
  if ((iVar1 != 1) && ((char)param_1[3] != '\0')) {
    FUN_0ca4ef40(6,0,0x2ccc4e94,0x2cc8ce00,0x2cdfba54,iVar3);
    cRam20116ec2 = 0;
    return 0;
  }
  iVar1 = FUN_0c8fc9ec();
  if (iVar1 == 1) {
    FUN_0ca4ef40(6,0,0x2ccc4eb4,0x2cc8ce00,0x2cdfba44,iVar3);
    cRam20116ec2 = 0;
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2ccc4ed8,0x2cc8ce00,0x2cdfba44,iVar3);
  if (((cRam20116ec3 == '\x01') && (iVar3 = FUN_0c8fca1c(), iVar3 == 0)) &&
     (-1 < *(char *)((int)param_1 + 0x39))) {
    FUN_0ca4ef40(6,0,0x2ccc4efc,0x2cc8ce00,0x2cdfba28);
    cRam20116ec2 = 0;
    return 0;
  }
  if (cRam20116ec8 != '\0') {
    if (bRam20116ec9 <= *(byte *)(param_1 + 3)) {
      FUN_0ca4ef40(6,0,0x2ccc4f24,0x2cc8ce00,0x2cdfba08);
      cRam20116ec2 = 0;
      return 0;
    }
    if (pcRam20116ecc != (code *)0x0) {
      (*pcRam20116ecc)();
    }
  }
  iVar3 = *param_1;
  for (piVar2 = (int *)func_0x0c597308(0x200eb280); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x200eb280,piVar2)) {
    if (iVar3 == *piVar2) {
      FUN_0ca4ef40(4,0,0x2ccc4fe0,0x2cc8ce00,0x2cdfba94,*param_1);
      iVar3 = piVar2[0x69];
      iVar1 = *piVar2;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
      if (piVar2[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
      }
      else {
        FUN_0c8fb608();
        piVar2[0x69] = -1;
        *(byte *)(piVar2 + 0x6a) = *(byte *)(piVar2 + 0x6a) & 0xfd;
      }
      if (((piVar2[10] == 0) || (param_1[10] == 0)) || (iVar3 = func_0x0c597140(), iVar3 != 0)) {
        FUN_0c8a6c44(piVar2);
      }
      *(undefined2 *)(piVar2 + 0x68) = 4;
      if ((*(byte *)((int)piVar2 + 0x3a) & 2) == 0) {
        FUN_0c8a8174(piVar2);
      }
      else {
        FUN_0c8a8044();
      }
      break;
    }
  }
  iVar3 = *param_1;
  for (piVar2 = (int *)func_0x0c597308(0x200eb268); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x200eb268,piVar2)) {
    if (iVar3 == *piVar2) {
      FUN_0ca4ef40(4,0,0x2ccc4f70,0x2cc8ce00,0x2cdfba94,*param_1);
      iVar3 = piVar2[0x69];
      iVar1 = *piVar2;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
      if (piVar2[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
      }
      else {
        FUN_0c8fb608();
        piVar2[0x69] = -1;
        *(byte *)(piVar2 + 0x6a) = *(byte *)(piVar2 + 0x6a) & 0xfd;
      }
      if (((piVar2[10] == 0) || (param_1[10] == 0)) || (iVar3 = func_0x0c597140(), iVar3 != 0)) {
        FUN_0c8a6c44(piVar2);
      }
      *(undefined2 *)(piVar2 + 0x68) = 4;
      FUN_0c8a7f20(piVar2);
      break;
    }
  }
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x3a) << 0x1e)) {
    uRam20116f14 = FUN_0c8abb04();
    iVar3 = FUN_0c8ab0dc();
    param_1[1] = iVar3;
  }
  FUN_0c8a6b8c(param_1);
  if ((int)((uint)*(byte *)((int)param_1 + 0x3a) << 0x1e) < 0) {
    FUN_0ca4ef40(6,0,0x2ccc4bcc,0x2cc8ce00,0x2cdfb8e4,*param_1);
    iVar3 = func_0x0c597308(0x200eb280);
    while (iVar3 != 0) {
      if (*(byte *)(iVar3 + 0xc) < *(byte *)(param_1 + 3)) {
        iVar3 = func_0x0c5962f0(0x200eb280);
        goto LAB_0c8a9550;
      }
      iVar3 = func_0x0c597628(0x200eb280);
    }
    iVar3 = func_0x0c5971d0(0x200eb280);
LAB_0c8a9550:
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc4bec,0x2cc8ce00,0x2cdfb8e4,*param_1);
    }
    else {
      iVar1 = FUN_0c8a6af8(iVar3,param_1);
      if (iVar1 != 0) {
        if (*(int *)(iVar3 + 0x30) == 0) {
          *(undefined4 *)(iVar3 + 0x30) = 10;
          *(byte *)(iVar3 + 0x1a8) = *(byte *)(iVar3 + 0x1a8) | 8;
        }
        if (300 < *(uint *)(iVar3 + 0x34)) {
          *(undefined4 *)(iVar3 + 0x34) = 300;
        }
        goto LAB_0c8a9592;
      }
      FUN_0ca4ef40(3,0,0x2ccc4bec,0x2cc8ce00,0x2cdfb8e4,*param_1);
      func_0x0c597188(0x200eb280,iVar3);
      if (*(int *)(iVar3 + 0x24) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(iVar3 + 0x24) = 0;
      }
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(iVar3 + 0x28) = 0;
      }
      func_0x0c596b38(iVar3);
    }
  }
  else {
    iVar3 = FUN_0c8a8a24(param_1);
    if (iVar3 != 0) {
LAB_0c8a9592:
      iVar1 = *param_1;
      piVar2 = (int *)func_0x0c597308(0x200eb280);
      while( true ) {
        if (piVar2 == (int *)0x0) {
          FUN_0ca4ef40(4,0,0x2ccc4f4c,0x2cc8ce00,0x2cdfba94,*param_1);
          cRam20116ec2 = 0;
          return 1;
        }
        if (iVar1 == *piVar2) break;
        piVar2 = (int *)func_0x0c597628(0x200eb280);
      }
      FUN_0c8a7368(iVar3);
      FUN_0c8a7d48(iVar3);
      FUN_0c8a6d94(iVar3);
      FUN_0c8a70c4(iVar3,0);
      if (param_1[0x14] != 0) {
        uRam20116f08 = 1;
        FUN_0c8ab48c(*(undefined4 *)(iVar3 + 4),0xc8a7c99);
      }
      if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x3a) << 0x1e)) && (cRam20116f0a == '\0')) {
        FUN_0c86fe60(0x2cc8ce00);
        FUN_0c870048(0x2cc8ce00);
        cRam20116f0a = '\x01';
      }
      if (pcRam20116ed0 == (code *)0x0) {
        cRam20116ec2 = 0;
        return 1;
      }
      (*pcRam20116ed0)(0);
      cRam20116ec2 = 0;
      return 1;
    }
  }
  if (param_1[1] != 0) {
    func_0x0c597748();
    param_1[1] = 0;
  }
  cRam20116ec2 = 0;
  return 0;
}



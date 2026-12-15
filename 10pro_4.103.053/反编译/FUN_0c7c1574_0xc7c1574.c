// FUN_0c7c1574 @ 0xc7c1574  (thumb)

int FUN_0c7c1574(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  byte bVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint uStack_4c;
  
  func_0x0c596bc8();
  if (*param_4 == '\0') {
    iVar3 = (*(code *)piRam201120cc[10])(param_4);
    if (param_3 + 1 == iVar3) {
      uVar4 = FUN_0ca41974(0x2cc9d510);
      func_0x0c596bc8();
      uVar5 = FUN_0ca41974(uVar4);
      uVar4 = 0x5c;
      uVar12 = 0xc7c1409;
      bVar10 = 0;
      uVar13 = 0;
LAB_0c7c1778:
      if (param_2 == 0) {
        param_2 = func_0x0c595bb0(param_1);
        func_0x0c596cf0(param_2,2);
        func_0x0c596248(param_2,0x148,uVar4);
        func_0x0c596f60(param_2,0,0);
        uStack_4c = uStack_4c & 0xff000000;
        func_0x0c5964d0(param_2,uStack_4c,0);
        func_0x0c597208(param_2,0,0);
        func_0x0c597288(param_2,0,0);
        func_0x0c5975c0(param_2,0,0);
        func_0x0c595bc8(param_2,0,0);
        func_0x0c596568(param_2,0,0);
        func_0x0c595d88(param_2,0,0);
        func_0x0c597238(param_2,0,0);
      }
      else {
        func_0x0c5964a8(param_2,0xc7c1031);
        func_0x0c5964a8(param_2,0xc7c1475);
        func_0x0c5964a8(param_2,0xc7c1409);
        func_0x0c5972e8(param_2);
        func_0x0c596670(param_2,uVar4);
        FUN_0ca57f88(*(undefined4 *)(param_2 + 0x18));
        *(undefined4 *)(param_2 + 0x18) = 0;
      }
      uVar4 = FUN_0c8753e0(param_2);
      func_0x0c596248(uVar4,0x148,0x58);
      func_0x0c597238(uVar4,100,0);
      FUN_0c8755f8(uVar4,0x2cbe8de4,uVar5);
      func_0x0c596cf0(uVar4,2);
      func_0x0c596cf0(uVar4,0x4000);
      if (bVar10 == 0) {
        FUN_0c87552c(uVar4,0x1f1f1f);
        FUN_0c875540(uVar4,0xffffff);
      }
      else {
        FUN_0c87552c(uVar4,0x141414);
        FUN_0c875540(uVar4,0x999999);
      }
      func_0x0c597290(uVar4,2,0,uVar13);
      puVar8 = (undefined4 *)FUN_0ca57fd4(8);
      if (puVar8 == (undefined4 *)0x0) {
        func_0x0c597748(param_2);
        param_2 = 0;
      }
      else {
        *puVar8 = 0;
        *(undefined2 *)(puVar8 + 1) = 9;
        *(undefined4 **)(param_2 + 0x18) = puVar8;
      }
      func_0x0c596078(param_2,0);
      func_0x0c595e50(param_2,uVar12,0);
      return param_2;
    }
    if ((*param_4 == '\0') && (iVar3 = (*(code *)piRam201120cc[10])(param_4), param_3 + 2 == iVar3))
    {
      uVar4 = FUN_0ca41974(0x2cc9d528);
      uVar13 = 0x18;
      bVar10 = *(byte *)((int)piRam201120cc + 0x92);
      func_0x0c596bc8();
      uVar5 = FUN_0ca41974(uVar4);
      uVar4 = 0x70;
      uVar12 = 0xc7c1475;
      bVar10 = bVar10 ^ 1;
      goto LAB_0c7c1778;
    }
  }
  if (piRam201120cc == (int *)0x0) {
    return 0;
  }
  if (*piRam201120cc == 0) {
    return 0;
  }
  cVar2 = param_4[1];
  uVar4 = FUN_0c781bd0(cVar2,param_3,0);
  uVar5 = FUN_0c781d38(cVar2,param_3,0);
  iVar3 = FUN_0c781c84(cVar2,param_3,0);
  func_0x0c596bc8();
  if (iVar3 == 0) {
LAB_0c7c15fc:
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = piRam201120cc;
    if ((piRam201120cc != (int *)0x0) &&
       (piVar11 = (int *)piRam201120cc[0x23], piVar11 != (int *)0x0)) {
      piVar9 = piVar11 + 0x32f;
      do {
        if (iVar3 == piVar11[2]) {
          piVar11 = (int *)(*(byte *)((int)piVar11 + 0x11) & 1);
          goto LAB_0c7c15fe;
        }
        piVar11 = piVar11 + 5;
      } while (piVar11 != piVar9);
      goto LAB_0c7c15fc;
    }
  }
LAB_0c7c15fe:
  FUN_0ca4ef40(6,0,0x2cc9d538,0x2cc92be8,0x2cde5d8c,uVar5,uVar4,iVar3);
  iVar6 = FUN_0ca41974(uVar4);
  uVar4 = FUN_0c781f50(uVar5,0x40);
  if (param_2 == 0) {
    param_2 = FUN_0c5f6ed4(param_1);
    FUN_0c5f7ab4(param_2,1);
    FUN_0c5f7ac4(param_2,1);
    FUN_0c5f6f20(param_2,uVar4,iVar6,0,0,0,3);
    piVar9 = (int *)FUN_0ca57fd4(8);
    if (piVar9 == (int *)0x0) {
      func_0x0c597748(param_2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7c19ec);
      (*pcVar1)();
    }
    *piVar9 = iVar3;
    *(char *)(piVar9 + 1) = cVar2;
    *(char *)((int)piVar9 + 5) = (char)piVar11;
    *(int **)(param_2 + 0x18) = piVar9;
  }
  else {
    if (((((*(int **)(param_2 + 0x18) == (int *)0x0) || (**(int **)(param_2 + 0x18) != iVar3)) ||
         (iVar7 = FUN_0c5f77ac(param_2), iVar7 == 0)) ||
        ((iVar7 = func_0x0c5971a8(), iVar7 == 0 || (iVar6 == 0)))) ||
       (iVar7 = func_0x0c597140(iVar7,iVar6), iVar7 != 0)) {
      FUN_0c5f7534(param_2,uVar4,iVar6,0,0,0);
    }
    func_0x0c5964a8(param_2,0xc7c1031);
    func_0x0c5964a8(param_2,0xc7c1475);
    func_0x0c5964a8(param_2,0xc7c1409);
    piVar9 = *(int **)(param_2 + 0x18);
    if (piVar9 != (int *)0x0) {
      *piVar9 = iVar3;
      *(char *)(piVar9 + 1) = cVar2;
      *(char *)((int)piVar9 + 5) = (char)piVar11;
    }
  }
  if ((*(int *)(param_2 + 0x54) != 0) && (*(char *)(param_2 + 0x60) == '\x03')) {
    func_0x0c596cf0(*(int *)(param_2 + 0x54),1);
  }
  cVar2 = *param_4;
  if (cVar2 == '\x02') {
    if (piVar11 == (int *)0x0) {
      func_0x0c5964d0(param_2,0x141414,0);
      iVar3 = FUN_0c5f77ac(param_2);
      if (iVar3 != 0) {
        func_0x0c5966a0(iVar3,0xffffff,0);
      }
      iVar3 = FUN_0c5f7758(param_2);
      if (iVar3 != 0) {
        func_0x0c596708(iVar3,0xff,0);
      }
    }
    else {
      func_0x0c5964d0(param_2,0x141414,0);
      iVar3 = FUN_0c5f77ac(param_2);
      if (iVar3 != 0) {
        func_0x0c5966a0(iVar3,0x666666,0);
      }
      iVar3 = FUN_0c5f7758(param_2);
      if (iVar3 != 0) {
        func_0x0c596708(iVar3,0x66,0);
        cVar2 = *param_4;
        goto joined_r0x0c7c174a;
      }
    }
    cVar2 = *param_4;
  }
joined_r0x0c7c174a:
  if (cVar2 == '\0') {
    func_0x0c595e50(param_2,0xc7c13d1,5);
  }
  func_0x0c595e50(param_2,0xc7c1031,0);
  return param_2;
}



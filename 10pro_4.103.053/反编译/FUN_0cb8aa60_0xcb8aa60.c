// FUN_0cb8aa60 @ 0xcb8aa60  (thumb)

undefined4 FUN_0cb8aa60(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  short sStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  
  FUN_0cb5f1e4(0x2cd73a38,*(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)param_1,
               *(undefined1 *)((int)param_1 + 6),*(undefined1 *)(param_1 + 3),
               *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb));
  if (*(char *)(param_1 + 3) == '\x02') {
    if (*(char *)((int)param_1 + 10) == '\0') {
      iVar2 = FUN_0cb5fd54(0x2014f7bc,0,6,param_1);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) & 0xfffffffb;
        *(undefined2 *)(iVar2 + 0x10c) = 0xffff;
        FUN_0cb881ac(iVar2,0);
      }
      uVar9 = 3;
    }
    else {
      puVar1 = (undefined4 *)FUN_0cb895d0(param_1,0);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0cb5f1e4(0x2cd73aa0);
        FUN_0cb85620(*(undefined2 *)(param_1 + 2),0);
      }
      else {
        bVar10 = puVar1 != puRam2014f7bc;
        *(undefined2 *)(puVar1 + 0x43) = *(undefined2 *)(param_1 + 2);
        puVar1[0x42] = puVar1[0x42] | 4;
        if (bVar10) {
          FUN_0cbb5f88(uRam2014f4fc);
          FUN_0cb5fd00(0x2014f7bc,puVar1);
          FUN_0cb5fc38(0x2014f7bc,puVar1);
          FUN_0cbb5fa0(uRam2014f4fc);
        }
        if ((uRam2014f950 & 0x300) == 0x300) {
          puVar4 = (undefined4 *)FUN_0cbb5f3c(6);
          *puVar4 = *puVar1;
          *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar1 + 1);
          uStack_38 = *puVar1;
          sStack_30 = 0;
          uStack_34 = CONCAT22(2,*(undefined2 *)(puVar1 + 1));
          FUN_0cb8510c(puVar4,0x831d0419,&uStack_38,10,0xcb86f4d);
        }
      }
      uVar9 = 0;
    }
  }
  else if (*(char *)((int)param_1 + 10) == '\0') {
    puVar1 = puRam2014f7cc;
    if (*(short *)(param_1 + 2) != -1) {
      for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[-2]) {
        if (*(short *)(puVar1 + 3) == *(short *)(param_1 + 2)) goto LAB_0cb8aac8;
      }
    }
    puVar1 = (undefined4 *)FUN_0cb892ac(param_1);
    if (puVar1 != (undefined4 *)0x0) {
LAB_0cb8aac8:
      uVar7 = puVar1[1];
      *param_1 = *puVar1;
      param_1[1] = uVar7;
      puVar1[2] = puVar1[2] & 0xfffffffb;
      *(undefined2 *)(puVar1 + 3) = 0xffff;
      FUN_0cb8fccc(puVar1);
      FUN_0cb88b10(puVar1,0);
    }
    cVar6 = *(char *)((int)param_1 + 0xb);
    uVar9 = 6;
    bVar10 = cVar6 == '\x02';
    if (bVar10) {
      cVar6 = '\x16';
    }
    if (bVar10) {
      *(char *)((int)param_1 + 0xb) = cVar6;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0cb89360(param_1);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0cb5f1e4(0x2cd73aa0);
      FUN_0cb85620(*(undefined2 *)(param_1 + 2),0);
    }
    else {
      uVar7 = puVar1[1];
      *param_1 = *puVar1;
      param_1[1] = uVar7;
      uVar8 = puVar1[2];
      *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_1 + 2);
      puVar1[2] = uVar8 | 4;
      if (*(char *)((int)param_1 + 0xd) == '\0') {
        uVar8 = uVar8 & 0xfffeffff | 4;
      }
      else {
        uVar8 = uVar8 | 0x10004;
      }
      puVar1[2] = uVar8;
      if (puVar1 != puRam2014f7cc) {
        FUN_0cbb5f88(uRam2014f4fc);
        FUN_0cb5fd00(0x2014f7cc,puVar1);
        FUN_0cb5fc38(0x2014f7cc,puVar1);
        FUN_0cbb5fa0(uRam2014f4fc);
        uVar8 = puVar1[2];
      }
      if ((int)(uVar8 << 0x11) < 0) {
        puVar1[2] = uVar8 & 0xffffbfff;
        uStack_38 = *puVar1;
        uStack_34 = puVar1[1];
        sStack_30 = 1;
        FUN_0cb85204(puVar1,&uStack_38,0xcb88bfd);
      }
      FUN_0cb8fccc(puVar1);
    }
    uVar9 = 4;
  }
  sVar5 = *(short *)(param_1 + 2);
  if (*(char *)((int)param_1 + 10) == '\0') {
    if (sVar5 == -1) {
      uVar3 = FUN_0cb861ec(*(undefined1 *)((int)param_1 + 0xb));
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_0cb86230();
      uVar3 = 0;
    }
    if (pcRam2014f800 != (code *)0x0) {
      sVar5 = *(short *)(param_1 + 2);
      uStack_2c = uVar3;
      goto LAB_0cb8ab1a;
    }
  }
  else {
    if (pcRam2014f800 == (code *)0x0) goto LAB_0cb8ab3c;
    uVar7 = 0;
    uStack_2c = uVar7;
LAB_0cb8ab1a:
    uStack_38 = *param_1;
    uStack_34 = CONCAT13(uStack_34._3_1_,*(undefined3 *)(param_1 + 1));
    sStack_30 = sVar5;
    uStack_28 = uVar9;
    uStack_24 = uVar7;
    (*pcRam2014f800)(&uStack_38);
  }
  if (*(char *)((int)param_1 + 10) == '\0') {
    puVar1 = puRam2014f7bc;
    if (iRam2014f9ac == 0) {
      return 0;
    }
    for (; puVar4 = puRam2014f7cc, puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[-2]) {
      if ((int)(puVar1[0x42] << 0x1d) < 0) {
        return 0;
      }
    }
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0cb862d8();
        iRam2014f9ac = 0;
        FUN_0cb85028(0x2014f7b4,0xcb8780d);
        return 0;
      }
      if ((int)(puVar4[2] << 0x1d) < 0) break;
      puVar4 = (undefined4 *)puVar4[-2];
    }
    return 0;
  }
LAB_0cb8ab3c:
  if ((pcRam2014f844 != (code *)0x0) &&
     (iVar2 = FUN_0cb858bc(param_1,*(undefined1 *)(param_1 + 3)), iVar2 != 0)) {
    (*pcRam2014f844)(param_1,*(char *)(param_1 + 3) == '\x02',1);
  }
  return 0;
}



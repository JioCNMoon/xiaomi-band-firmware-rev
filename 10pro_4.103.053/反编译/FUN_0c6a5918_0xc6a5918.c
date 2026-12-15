// FUN_0c6a5918 @ 0xc6a5918  (thumb)

void FUN_0c6a5918(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined8 uVar8;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  char acStack_5c4 [8];
  undefined1 auStack_5bc [4];
  undefined4 uStack_5b8;
  int iStack_5b4;
  undefined1 auStack_590 [112];
  undefined1 auStack_520 [256];
  undefined2 uStack_420;
  undefined1 uStack_41e;
  
  FUN_0ca4ef40(6,0,0x2cc664a0,0x2cc65e90);
  if (param_1 == 0) {
    return;
  }
  pcVar2 = (char *)func_0x0c596660(0x20);
  if (pcVar2 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc64808,0x2cc65e90,0x2cdcf8e8);
    return;
  }
  func_0x0c596958(pcVar2,param_1,0x20);
  func_0x0c596e18(&uStack_420,0,0x400);
  func_0x0c596e18(auStack_520,0,0x100);
  uStack_5d0 = *(undefined4 *)(pcVar2 + 8);
  uStack_5cc = *(undefined4 *)(pcVar2 + 0xc);
  func_0x0c596e18(auStack_5bc,0,0x2c);
  func_0x0c596e18(auStack_520,0,0x100);
  cVar1 = pcVar2[0x11];
  uVar3 = FUN_0ca41974(uRam2cdc3e5c);
  FUN_0ca46938(auStack_520,0x100,0x2cc66414,cVar1,uVar3);
  FUN_0c9005fc(acStack_5c4,10);
  iVar4 = FUN_0ca52f8c(&uStack_5d0,auStack_5bc);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6624c,0x2cc65e90,0x2cdcf8e8);
    uStack_420 = (undefined2)uRam2cbd9654;
    uStack_41e = (undefined1)((uint)uRam2cbd9654 >> 0x10);
  }
  else {
    cVar1 = pcVar2[0x10];
    if (*pcVar2 == '\x03') {
      if (acStack_5c4[0] != '\x01') {
        uVar7 = 0x2cc662e0;
        uVar3 = 0x2cc662fc;
        goto LAB_0c6a5586;
      }
      if (iStack_5b4 == 0) {
        uVar3 = FUN_0ca41990(0x2cc6628c,0x2cc66270,cVar1);
        iStack_5b4 = 0xc;
      }
      else if (iStack_5b4 < 0xc) {
        uVar3 = FUN_0ca41990(0x2cc6628c,0x2cc66270,cVar1);
      }
      else {
        iVar4 = iStack_5b4;
        if (iStack_5b4 != 0xc) {
          iVar4 = iStack_5b4 + -0xc;
        }
        uVar3 = FUN_0ca41990(0x2cc662c4,0x2cc662a8,cVar1);
        iStack_5b4 = iVar4;
      }
    }
    else {
      if (acStack_5c4[0] != '\x01') {
        uVar7 = 0x2cc66384;
        uVar3 = 0x2cc663a0;
LAB_0c6a5586:
        uVar3 = FUN_0ca41990(uVar3,uVar7,cVar1);
        FUN_0ca46938(&uStack_420,0x400,uVar3,iStack_5b4,uStack_5b8,pcVar2[0x10]);
        goto LAB_0c6a55a2;
      }
      if (iStack_5b4 == 0) {
        uVar3 = FUN_0ca41990(0x2cc66330,0x2cc66314,cVar1);
        iStack_5b4 = 0xc;
      }
      else if (iStack_5b4 < 0xc) {
        uVar3 = FUN_0ca41990(0x2cc66330,0x2cc66314,cVar1);
      }
      else {
        iVar4 = iStack_5b4;
        if (iStack_5b4 != 0xc) {
          iVar4 = iStack_5b4 + -0xc;
        }
        uVar3 = FUN_0ca41990(0x2cc66368,0x2cc6634c,cVar1);
        iStack_5b4 = iVar4;
      }
    }
    FUN_0ca46938(&uStack_420,0x400,uVar3,iStack_5b4,uStack_5b8,pcVar2[0x10]);
  }
LAB_0c6a55a2:
  func_0x0c596e18(auStack_590,0,0x70);
  if (*pcVar2 == '\x03') {
    uRam20108bc0 = FUN_0ca41974(0x2cc6622c);
    uVar8 = FUN_0c8a24e8(5,0);
  }
  else {
    if (*pcVar2 == '\x04') {
      uVar3 = 0x2cc6623c;
    }
    else {
      uVar3 = 0x2cc65168;
    }
    uRam20108bc0 = FUN_0ca41974(uVar3);
    if (*pcVar2 == '\x03') {
      uRam20108bc0 = FUN_0ca41974(0x2cc6622c);
    }
    else {
      if (*pcVar2 == '\x04') {
        uRam20108bc0 = FUN_0ca41974(0x2cc6623c);
        uVar8 = FUN_0c8a24e8(5,1,0);
        goto LAB_0c6a55e8;
      }
      uRam20108bc0 = FUN_0ca41974(0x2cc65168);
    }
    uVar8 = 0;
  }
LAB_0c6a55e8:
  iVar4 = iRam20108bac + 1;
  iRam20108bac = iVar4;
  if (cRam20108bb0 == '\0') {
    func_0x0c597580(0x20108bb4,0x10);
    cRam20108bb0 = '\x01';
  }
  puVar5 = (undefined8 *)func_0x0c5971d0(0x20108bb4);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc66424,0x2cc65e90,0x2cdcf870);
  }
  else {
    *puVar5 = uVar8;
    *(int *)(puVar5 + 1) = iVar4;
    *(char **)((int)puVar5 + 0xc) = pcVar2;
  }
  func_0x0c595e00(auStack_590,0,0x70);
  FUN_0c8a2504(auStack_590,extraout_r1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  FUN_0c8a2514(auStack_590,iVar4);
  FUN_0c8a2534(auStack_590,uRam20108bc0);
  FUN_0c8a2574(auStack_590,&uStack_420);
  FUN_0c8a2584(auStack_590,0x2cc648e0);
  FUN_0c8a2594(auStack_590,0x2cc66444);
  FUN_0c8a2544(auStack_590,auStack_520);
  FUN_0c8a2524(auStack_590,auStack_520);
  FUN_0c8a25e4(auStack_590,0xffffff);
  FUN_0c8a261c(auStack_590,0xc6a50f5);
  FUN_0c8a262c(auStack_590,0xc6a4c71);
  FUN_0c8a25b4(auStack_590,0xc6a5889);
  FUN_0c8a25c4(auStack_590,1);
  FUN_0c8a25fc(auStack_590,pcVar2);
  iVar6 = FUN_0c8a2768(auStack_590);
  if (iVar6 == 0) {
    iVar6 = func_0x0c597308(0x20108bb4);
    while (iVar6 != 0) {
      if (iVar4 == *(int *)(iVar6 + 8)) {
        uVar3 = *(undefined4 *)(iVar6 + 0xc);
        func_0x0c597188(0x20108bb4);
        func_0x0c596b38(iVar6);
        func_0x0c596b38(uVar3);
        break;
      }
      iVar6 = func_0x0c597628(0x20108bb4);
    }
  }
  FUN_0c8da45c(0x2cc66470,8);
  return;
}



// FUN_0c5c9048 @ 0xc5c9048  (thumb)

void FUN_0c5c9048(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  undefined4 uStack_34;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_0c130d20(6,0x2cbf23c0);
    return;
  }
  FUN_0c130d20(6,0x2cbf23ec,*param_1);
  switch(*param_1) {
  case 0x121:
    FUN_0c130d20(6,0x2cbf2408);
    if (iRam2012043c != 0) {
      func_0x0c4c8a30();
      uVar2 = func_0x0c4c8f30(iRam2012043c);
      FwVerCurrent(uVar2,0);
      func_0x0c4c8a70(uVar2,0xffffff,0);
      func_0x0c4c8da0(uVar2,0xff,0);
      func_0x0c4c9188(uVar2,9,0,0x27);
      func_0x0c4c9490(uVar2,0x2cbf2428);
      uVar3 = FUN_0c9904d4(iRam2012043c);
      func_0x0c4c8ef0(uVar3,uVar2,0xd,0,0x19);
      func_0x0c4c8980(auStack_3c,0,0x24);
      uStack_44 = 0x2cbf2434;
      uStack_40 = 0x2cbc8160;
      uStack_34 = 0xffffffff;
      uStack_3a = 0x21001f;
      FUN_0c99050c(uVar3,&uStack_44,1);
      FUN_0c9907e4(uVar3);
    }
    cRam200dd000 = '\x01';
    cRam201216f4 = '\0';
    break;
  case 0x122:
    if (*(char *)(param_1 + 0xfb) == '\0') {
      FUN_0c130d20(6,0x2cbf245c);
    }
    else {
      func_0x0c4c8980(0x20121564,0,200);
      FUN_0c130bd8(0x20121564,*(undefined4 *)(param_1 + 0xfc),199);
      FUN_0c130d20(6,0x2cbf2480,0x20121564);
    }
    break;
  case 0x123:
    if (*(char *)(param_1 + 0xfe) == '\0') {
      FUN_0c130d20(6,0x2cbf24a4);
    }
    else {
      func_0x0c4c8980(0x2012162c,0,200);
      FUN_0c130bd8(0x2012162c,*(undefined4 *)(param_1 + 0x100),199);
      cRam201216f5 = '\x01';
      FUN_0c130d20(6,0x2cbf24c4,0x2012162c);
    }
    break;
  case 0x124:
    if (cRam200dd000 == '\0') {
      if (((cRam201216f4 == '\0') && (*(char *)(param_1 + 0x102) != '\0')) && (iRam20121560 != 0)) {
        iVar1 = *(int *)(param_1 + 0x104);
        if (iVar1 == 0) {
          FUN_0c130d20(6,0x2cbf2344);
        }
        else {
          uVar4 = func_0x0c4c85b0(iVar1);
          if (uRam200dcffc < uVar4) {
            FUN_0c130d20(6,0x2cbf2374);
            cRam201216f4 = '\x01';
          }
          else {
            uRam200dcffc = uRam200dcffc - uVar4;
            cz0J(0x201216f8,iVar1);
            FUN_0c130d20(6,0x2cbf239c,iVar1);
          }
        }
        iVar1 = func_0x0c4c8fb0(iRam20121560);
        if (iVar1 != 0) {
          FUN_0c130d20(6,0x2cbf24e4,0x201216f8);
          func_0x0c4c9490(iRam20121560,0x201216f8);
        }
      }
    }
    else {
      FUN_0c5c8df4(param_1);
      cRam200dd000 = '\0';
    }
    break;
  case 0x125:
    if (cRam201216f5 == '\0') {
      if (((((iRam2012155c != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) && (iRam20121560 != 0))
          && ((iVar1 = func_0x0c4c8fb0(), iVar1 != 0 && (iRam20121558 != 0)))) &&
         (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        if (cRam201216f4 == '\0') {
          func_0x0c4c8ef0(iRam2012155c,iRam20121560,0xe,0,10);
        }
        else {
          func_0x0c4c91b0(iRam20121558,1);
          func_0x0c4c9490(iRam20121558,uRam200dd004);
          func_0x0c4c8ef0(iRam20121558,iRam20121560,0xe,0,0);
          func_0x0c4c8ef0(iRam2012155c,iRam20121558,0xe,0,10);
          FUN_0c5cc444(iRam20121558);
        }
        func_0x0c4c9490(iRam2012155c,0x20121564);
        FUN_0c5cc444(iRam2012155c);
      }
      FUN_0c130d20(6,0x2cbf255c,0x20121564);
    }
    else {
      if (cRam200dd000 != '\0') {
        FUN_0c130d20(6,0x2cbf2508);
        FUN_0c5c8df4(param_1);
        cRam200dd000 = '\0';
      }
      func_0x0c4c8980(0x201216f8,0,0x5dc);
      func_0x0c4c8980(0x20121564,0,200);
      uVar4 = func_0x0c4c85b0(0x2012162c);
      if (uRam200dcffc < uVar4) {
        FUN_0c130d20(6,0x2cbf2374);
        cRam201216f4 = '\x01';
      }
      else {
        uRam200dcffc = uRam200dcffc - uVar4;
        func_0x0c4c8db0(0x201216f8,0x2012162c,uVar4 + 1);
        FUN_0c130d20(6,0x2cbf239c,0x2012162c);
      }
      if ((iRam20121560 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        func_0x0c4c9490(iRam20121560,0x201216f8);
        FUN_0c5cc444(iRam20121560);
      }
      if ((iRam2012155c != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        func_0x0c4c8960(iRam2012155c,1);
      }
      cRam201216f5 = '\0';
      FUN_0c130d20(6,0x2cbf2530);
    }
    break;
  default:
    FUN_0c130d20(6,0x2cbf2580);
  }
  return;
}



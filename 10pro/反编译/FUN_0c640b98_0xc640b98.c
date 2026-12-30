// FUN_0c640b98 @ 0xc640b98  (thumb)

void FUN_0c640b98(undefined2 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [36];
  
  uVar2 = 0x2cc10364;
  if (param_2[1] != '\x02') {
    uVar2 = 0x2cb3e090;
  }
  uRam200defda = param_1;
  switch(*param_2) {
  case 0:
    FUN_0c130d20(6,0x2cc103ac,0x2cb9da58,0x2cd49384,uVar2);
    auStack_34[0] = 0;
    iVar1 = FUN_0c9fdf38(0x11,0x13,auStack_34,1,auStack_30,0x20);
    if (iVar1 != 0) {
      FUN_0c648a1c(0xb,auStack_30,iVar1);
    }
    break;
  case 1:
    FUN_0c130d20(6,0x2cc103d0,0x2cb9da58,0x2cd49384,uVar2);
    FUN_0c64f154();
    return;
  case 2:
    FUN_0c130d20(6,0x2cc103f0,0x2cb9da58,0x2cd49384,uVar2);
    FUN_0c64f154();
    return;
  case 3:
    FUN_0c130d20(6,0x2cc10410,0x2cb9da58,0x2cd49384,uVar2);
    return;
  case 4:
    FUN_0c130d20(6,0x2cc1036c,0x2cb9da58,0x2cd49384,uVar2);
    FUN_0c64f154();
    translate();
    if (cRam20125884 == '\0') {
      cRam20125884 = '\x01';
      FUN_0c223994(uRam201259e4,0x20125950);
    }
    FUN_0c223b84(0x20125950,&UNK_0c700b75,60000,0,0);
    break;
  case 5:
    FUN_0c130d20(6,0x2cc1038c,0x2cb9da58,0x2cd49384,uVar2);
    FUN_0c64f154();
    return;
  }
  return;
}



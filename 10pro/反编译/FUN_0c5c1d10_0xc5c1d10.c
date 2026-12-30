// FUN_0c5c1d10 @ 0xc5c1d10  (thumb)

void FUN_0c5c1d10(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  bool bVar6;
  uint uStack00000000;
  
  uStack00000000 = param_4;
  FUN_0c12a8bc(unaff_r7 + 0x50,0x20,param_3,*(undefined1 *)(unaff_r4 + 0x4c));
  FUN_0c130768(unaff_r7 + 200,unaff_r7 + 0x50,0x20);
  iVar2 = func_0x0c4c85b0(unaff_r7 + 200);
  *(undefined2 *)(unaff_r7 + 200 + iVar2) = uRam2cc124d0;
  readjust_scroll(unaff_r7 + 0x30,10);
  cVar1 = *(char *)(unaff_r7 + 0x30);
  iVar3 = FUN_0c3ff4a4();
  if ((iVar3 == 0) && (cVar1 == '\x01')) {
    if (*(byte *)(unaff_r4 + 0x4e) < 0xc) {
      uVar4 = 0x2cbf0a68;
    }
    else {
      uVar4 = 0x2cbf0a50;
    }
    uVar4 = FUN_0c125c38(uVar4);
    FUN_0c12a8bc(unaff_r7 + 0x38,0x18,0x2cb417c4,uVar4);
  }
  else {
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) {
      uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x4f);
      FUN_0c12a8bc(unaff_r7 + 0x38,0x18,0x2cbe5ea4,*(undefined1 *)(unaff_r4 + 0x4e));
    }
    else {
      uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x4e);
      FUN_0c12a8bc(unaff_r7 + 0x38,0x18,0x2cbe5ea4,*(undefined1 *)(unaff_r4 + 0x4f));
    }
  }
  FUN_0c130768(unaff_r7 + 200,unaff_r7 + 0x38,0x3e - iVar2);
  if (iRam20120320 == 0) {
    FUN_0c131664(unaff_r7 + 0x28);
    FUN_0c134990(unaff_r7 + 0x28);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    bVar6 = *(uint *)(unaff_r4 + 0x40) < *(uint *)(unaff_r7 + 0x28);
    bVar6 = (int)((iVar2 - iVar3) - (uint)bVar6) < 0 !=
            (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar6));
    if (bVar6) {
      iVar2 = func_0x0c4c85b0(unaff_r7 + 200);
      *(undefined2 *)(unaff_r7 + 200 + iVar2) = uRam2cc124d0;
      uVar4 = FUN_0c125c38(0x2cbf0ad0);
      FUN_0c130768(unaff_r7 + 200,uVar4,0x3f - iVar2);
    }
    if ((iRam20120320 == 0) && (*(int *)(unaff_r5 + 0x54) != 0)) {
      if ((bool)*(char *)(unaff_r5 + 0x58) != bVar6) {
        FUN_0c130d20(6,0x2cbf0c1c,0x2cb92d88,0x2cd406bc);
        if ((*(int *)(unaff_r5 + 0x54) != 0) && (*(int *)(unaff_r5 + 0x3c) != 0)) {
          FUN_0c130d20(6,0x2cbf0c3c,0x2cb92d88,0x2cd406d0);
          if (bVar6) {
            func_0x0c4c7fa0(*(undefined4 *)(unaff_r5 + 0x54),0x2cbf0c5c);
          }
          else {
            func_0x0c4c7fa0(*(undefined4 *)(unaff_r5 + 0x54),0x2cbf0c80);
          }
        }
        *(bool *)(unaff_r5 + 0x58) = bVar6;
      }
      if (*(int *)(unaff_r5 + 0x5c) != 200) {
        FUN_0c130d20(6,0x2cbf0ca4,0x2cb92d88,0x2cd406bc);
        *(undefined4 *)(unaff_r5 + 0x5c) = 200;
        func_0x0c4c8420(*(undefined4 *)(unaff_r5 + 0x3c),200);
        FUN_0c5c1a68();
      }
    }
  }
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 == 0) {
    if (cVar1 == '\x01') {
      uVar5 = (uint)*(byte *)(unaff_r4 + 0x4e);
      if (uVar5 < 0xd) {
        if (uVar5 == 0) {
          uVar5 = 0xc;
        }
      }
      else {
        uVar5 = uVar5 - 0xc;
      }
      func_0x0c4c8d60(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200,uVar5,
                      *(undefined1 *)(unaff_r4 + 0x4f));
    }
    else {
      func_0x0c4c9490(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200);
    }
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200);
  }
  FUN_0c9a66d8(*(undefined4 *)(unaff_r5 + 0x3c));
  return;
}



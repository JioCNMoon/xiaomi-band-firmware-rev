// FUN_0c46dbf0 @ 0xc46dbf0  (thumb)

void FUN_0c46dbf0(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  undefined4 **ppuVar4;
  undefined4 **ppuVar5;
  char in_NG;
  char in_ZR;
  char in_OV;
  undefined4 *apuStack_1b8 [2];
  undefined1 auStack_1b0 [4];
  int *piStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [384];
  
  ppuVar4 = (undefined4 **)register0x00000054;
  if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0c46dcc2;
  unaff_r4 = (int *)0x0;
  ppuVar5 = apuStack_1b8;
  ppuVar4 = apuStack_1b8;
  unaff_r7 = auStack_1b0;
  uStack_1a8 = 0;
  func_0x0c4349c0(auStack_1a4,0,0x7c);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6c7e1a,0x2c69dc67,0x2c79b44a);
    return;
  }
  FUN_0c068350(&uStack_1a8,0x80,0x2c64bb12,param_1);
  unaff_r6 = FUN_0c3d2d0c(&uStack_1a8);
  iVar3 = iRam200cacd0;
  if (unaff_r6 == 3) {
    return;
  }
  unaff_r10 = (int *)0x200cacd0;
  param_4 = (int *)(iRam200cacd0 + 0x70);
  for (unaff_r5 = *(int **)(iRam200cacd0 + 0x74); param_4 != unaff_r5; unaff_r5 = (int *)unaff_r5[1]
      ) {
    if (unaff_r4 == (int *)0x0) {
      piStack_1ac = param_4;
      iVar1 = func_0x0c434c78(unaff_r5 + 2,&uStack_1a8);
      param_4 = piStack_1ac;
      if (iVar1 == 0) {
        unaff_r4 = unaff_r5;
      }
    }
    else if (((char)unaff_r5[0x22] != '\x02') && (*(char *)((int)unaff_r5 + 0x91) == '\0'))
    goto LAB_0c46dcb0;
  }
  if (unaff_r4 == (int *)0x0) {
    apuStack_1b8[0] = &uStack_1a8;
    uVar2 = 0x2c799af6;
    goto LAB_0c46dc7c;
  }
  unaff_r5 = (int *)0x0;
LAB_0c46dcb0:
  if ((char)unaff_r4[0x24] != '\0') {
    ppuVar5 = apuStack_1b8;
    if (unaff_r5 == (int *)0x0) {
      unaff_r5 = *(int **)(iVar3 + 0x74);
      while( true ) {
        in_ZR = param_4 == unaff_r5;
        unaff_r8 = param_1;
        unaff_r9 = param_2;
LAB_0c46dcc2:
        param_2 = unaff_r9;
        param_1 = unaff_r8;
        if (in_ZR != '\0') {
          *ppuVar4 = (undefined4 *)(unaff_r7 + 8);
          uVar2 = 0x2c799b8a;
          goto LAB_0c46dc7c;
        }
        if ((((char)unaff_r5[0x22] != '\x02') && (unaff_r4 != unaff_r5)) &&
           (ppuVar5 = ppuVar4, *(char *)((int)unaff_r5 + 0x91) == '\0')) break;
        unaff_r5 = (int *)unaff_r5[1];
      }
    }
    *(undefined1 *)(unaff_r5 + 0x24) = 1;
    *(int **)(*unaff_r10 + 0x44) = unaff_r5;
    *ppuVar5 = unaff_r5 + 2;
    FUN_0c06b0e8(6,0x2c799bc1,0x2c69dc67,0x2c79b44a);
  }
  iVar3 = *unaff_r10;
  if (unaff_r4 == *(int **)(iVar3 + 0x68)) {
    FUN_0c3d2fac(*(undefined1 *)(iVar3 + 0x6c),*(undefined1 *)(iVar3 + 0x6d));
    *(undefined4 *)(*unaff_r10 + 0x68) = 0;
  }
  if ((unaff_r5 != (int *)0x0) && ((char)unaff_r5[0x24] != '\0')) {
    FUN_0c3d3a74(unaff_r5,0,1);
  }
  if ((unaff_r6 & 0xfd) == 0) {
    if (param_2 == 0) {
      *ppuVar5 = unaff_r4 + 2;
      FUN_0c06b0e8(6,0x2c799b5b,0x2c69dc67,0x2c79b44a);
      iVar3 = *unaff_r4;
      *(int *)unaff_r4[1] = iVar3;
      *(int *)(iVar3 + 4) = unaff_r4[1];
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
      goto LAB_0c46dd0a;
    }
    *(undefined2 *)(unaff_r4 + 0x24) = 0x100;
    *ppuVar5 = unaff_r4 + 2;
    FUN_0c06b0e8(6,0x2c799b27,0x2c69dc67,0x2c79b44a);
  }
  else {
    iVar3 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar3;
    *(int *)(iVar3 + 4) = unaff_r4[1];
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
LAB_0c46dd0a:
    FUN_0c3d2c8c(unaff_r4);
  }
  if (unaff_r6 != 1) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x88) = 0;
  func_0x0c4349c0(unaff_r7 + 0x8c,0,0xfc);
  *ppuVar5 = (undefined4 *)(unaff_r7 + 8);
  FUN_0c068350(unaff_r7 + 0x88,0x100,0x2c77db45,uRam200ce860);
  iVar3 = translate_x(unaff_r7 + 0x88);
  *ppuVar5 = (undefined4 *)(unaff_r7 + 0x88);
  if (iVar3 != 0) {
    FUN_0c06b0e8(6,0x2c752a10,0x2c69dc67,0x2c79b44a);
    func_0x0c4349c0(unaff_r7 + 0x88,0,0x100);
    ((int *)ppuVar5)[1] = 0x2c6c81d7;
    *ppuVar5 = (undefined4 *)(unaff_r7 + 8);
    FUN_0c068350(unaff_r7 + 0x88,0x100,0x2c6c4c33,uRam200cec9c);
    iVar3 = FUN_0c06e7a6(unaff_r7 + 0x88,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = FUN_0c3d6c60(unaff_r7 + 0x88,0);
    if (iVar3 < 0) {
      *ppuVar5 = (undefined4 *)param_1;
      FUN_0c06b0e8(3,0x2c6c8257,0x2c69dc67,0x2c79b44a);
    }
    FUN_0c46dc04(unaff_r7 + 8,1);
    return;
  }
  uVar2 = 0x2c7529ea;
LAB_0c46dc7c:
  FUN_0c06b0e8(3,uVar2,0x2c69dc67,0x2c79b44a);
  return;
}



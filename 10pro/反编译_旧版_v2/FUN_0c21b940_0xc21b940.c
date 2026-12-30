// FUN_0c21b940 @ 0xc21b940  (FUN_0c3a2658)

int FUN_0c21b940(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 in_lr;
  char in_OV;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    puVar5 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar5 = unaff_r7;
    if ((~*(uint *)(param_1 + 0x5c) & 1) == 0) {
      iVar1 = *(uint *)(param_1 + 0x5c) << 0x1e;
      cVar2 = iVar1 < 0;
      uVar4 = iVar1 == 0;
      if (!(bool)cVar2) {
        *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x114);
        *(int *)(*(int *)(param_1 + 4) + 0x114) = param_1;
        return param_1;
      }
    }
    else {
      uVar4 = 1;
      cVar2 = '\0';
      func_0x0c124180(0x2cb3dcc4,0x106);
    }
    param_1 = func_0x0c124180(0x2cb3dcc4,0x107);
    if ((bool)uVar4 || cVar2 != in_OV) break;
    do {
      if ((~*(uint *)(unaff_r4 + 0x5c) & 1) == 0) {
        if (-1 < (int)(*(uint *)(unaff_r4 + 0x5c) << 0x1e)) {
          *(undefined4 *)(unaff_r4 + 0x58) = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x114);
          *(int *)(*(int *)(unaff_r4 + 4) + 0x114) = unaff_r4;
          return param_1;
        }
      }
      else {
        func_0x0c124180(0x2cb3dcc4,0x106,0);
      }
      func_0x0c124180(0x2cb3dcc4,0x107);
      bVar3 = false;
      cVar2 = '\0';
      in_lr = 0xc21b93d;
      param_1 = func_0x0c124180(0x2cb3dcc4,0xe3,0);
    } while (!bVar3 && cVar2 == in_OV);
    in_OV = SBORROW4(unaff_r4,0xb3);
    unaff_r7 = puVar5;
    register0x00000054 = (BADSPACEBASE *)puVar5;
  }
  *(undefined4 **)((int)register0x00000054 + -0xc) = puVar5;
  return 0x7fffffff;
}



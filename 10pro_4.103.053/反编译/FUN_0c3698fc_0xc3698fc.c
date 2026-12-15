// FUN_0c3698fc @ 0xc3698fc  (thumb)

undefined4 FUN_0c3698fc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  
  if (param_2 < 4) {
    return 0xfffffffa;
  }
  uVar4 = FUN_0ca4803c(*param_3);
  if (uVar4 < 8) {
    iVar8 = uVar4 * 0x10;
    if (*(int *)(iVar8 + 0x20102ee8) != 0) {
      uVar2 = FUN_0ca48520(param_3[1],0,0x10);
      iVar5 = func_0x0c597140(param_3[2],0x2cc2d8ec);
      if (iVar5 == 0) {
        uVar6 = param_3[3];
        uVar7 = *(undefined4 *)(iVar8 + 0x20102ee8);
        uVar3 = func_0x0c5975d8(uVar6);
        iVar8 = FUN_0c34ea80(uVar7,uVar2,uVar6,uVar3);
        if (iVar8 == 0) {
          return 0;
        }
      }
      else {
        iVar5 = func_0x0c597140(param_3[2],0x2cd1b400);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        if (0xfffe < param_2 - 4U) {
          return 0xfffffff8;
        }
        iVar5 = FUN_0ca57fd4();
        if (iVar5 != 0) {
          param_3 = param_3 + 2;
          puVar9 = (undefined1 *)(iVar5 + -1);
          do {
            param_3 = param_3 + 1;
            uVar1 = FUN_0ca48520(*param_3,0,0x10);
            puVar9 = puVar9 + 1;
            *puVar9 = uVar1;
          } while (puVar9 != (undefined1 *)((param_2 - 4U) + iVar5));
          iVar8 = FUN_0c34ea80(*(undefined4 *)(iVar8 + 0x20102ee8),uVar2,iVar5,param_2 - 3U & 0xffff
                              );
          if (iVar8 == 0) {
            FUN_0ca57f88(iVar5);
            return 0;
          }
          FUN_0ca57f88(iVar5);
        }
      }
      return 0xfffffff7;
    }
    FUN_0ca4ef40(6,0,0x2cc023b0,uVar4);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc0238c,uVar4);
  }
  return 0xfffffffc;
}



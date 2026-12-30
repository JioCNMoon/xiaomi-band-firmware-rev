// FUN_0c108c84 @ 0xc108c84  (thumb)

void FUN_0c108c84(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar5;
  
  if (in_ZR || in_NG != in_OV) {
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffdc;
    param_2 = unaff_r5;
    param_1 = unaff_r4;
  }
LAB_0c108c94:
  if (param_2 < param_3) {
    FUN_0c108b08(param_1,1,param_2,0);
    FUN_0c108b08(param_1,1,param_3,0);
    iVar1 = FUN_0c106924(param_1,0xffffffff,0xfffffffe);
    if (iVar1 == 0) {
      FUN_0c0ffd16(param_1,0xfffffffd);
    }
    else {
      get_next_fest_date(param_1,param_2,param_3);
    }
    uVar3 = param_3 - param_2;
    if (uVar3 != 1) {
      if ((uVar3 < 100) || (param_4 == 0)) {
        uVar2 = param_2 + param_3 >> 1;
      }
      else {
        uVar2 = (uVar3 >> 2) * 2;
        uVar2 = (param_4 - uVar2 * (param_4 / uVar2)) + (uVar3 >> 2) + param_2;
      }
      FUN_0c108b08(param_1,1,uVar2,0);
      FUN_0c108b08(param_1,1,param_2,0);
      iVar1 = FUN_0c106924(param_1,0xfffffffe,0xffffffff);
      uVar4 = param_2;
      if (iVar1 == 0) {
        FUN_0c0ffd16(param_1,0xfffffffe);
        FUN_0c108b08(param_1,1,param_3,0);
        iVar1 = FUN_0c106924(param_1,0xffffffff,0xfffffffe);
        uVar4 = param_3;
        if (iVar1 != 0) goto LAB_0c108d24;
        FUN_0c0ffd16(param_1,0xfffffffd);
      }
      else {
LAB_0c108d24:
        get_next_fest_date(param_1,uVar2,uVar4);
      }
      if (uVar3 != 2) {
        uVar4 = param_3 - 1;
        FUN_0c108b08(param_1,1,uVar2,0);
        FUN_0c0ffe22(param_1,0xffffffff);
        FUN_0c108b08(param_1,1,uVar4,0);
        get_next_fest_date(param_1,uVar2,uVar4);
        *(uint *)((int)register0x00000054 + -0x28) = param_2;
        uVar3 = uVar4;
        do {
          uVar2 = *(int *)((int)register0x00000054 + -0x28) + 1;
          FUN_0c108b08(param_1,1,uVar2,0);
          iVar1 = FUN_0c106924(param_1,0xffffffff,0xfffffffe);
          if (iVar1 == 0) {
            while( true ) {
              uVar3 = uVar3 - 1;
              FUN_0c108b08(param_1,1,uVar3,0);
              iVar1 = FUN_0c106924(param_1,0xfffffffd,0xffffffff);
              if (iVar1 == 0) break;
              if (uVar3 < uVar2) {
                FUN_0c100968(param_1,0x2c64bfe4);
              }
              FUN_0c0ffd16(param_1,0xfffffffe);
            }
            if (uVar3 < uVar2) goto code_r0x0c108db0;
            get_next_fest_date(param_1,uVar2,uVar3);
          }
          else {
            if (uVar4 == uVar2) {
              FUN_0c100968(param_1,0x2c64bfe4);
            }
            FUN_0c0ffd16(param_1,0xfffffffe);
          }
          *(uint *)((int)register0x00000054 + -0x28) = uVar2;
        } while( true );
      }
    }
  }
  return;
code_r0x0c108db0:
  FUN_0c0ffd16(param_1,0xfffffffe);
  get_next_fest_date(param_1,uVar4,uVar2);
  uVar4 = uVar2 - param_2;
  uVar2 = param_3 - uVar2;
  uVar3 = *(int *)((int)register0x00000054 + -0x28) + 2;
  if (uVar4 < uVar2) {
    FUN_0c108c84(param_1,param_2,*(undefined4 *)((int)register0x00000054 + -0x28),param_4);
  }
  else {
    FUN_0c108c84(param_1,uVar3,param_3,param_4);
    param_3 = *(uint *)((int)register0x00000054 + -0x28);
    uVar3 = param_2;
    uVar4 = uVar2;
  }
  param_2 = uVar3;
  if (uVar4 < param_3 - uVar3 >> 7) {
    uVar5 = FUN_0c03a90a();
    *(undefined8 *)((int)register0x00000054 + -0x24) = uVar5;
    uVar5 = num_connects(0);
    *(undefined8 *)((int)register0x00000054 + -0x1c) = uVar5;
    func_0x0c4349f0((undefined1 *)((int)register0x00000054 + -0x14),
                    (undefined1 *)((int)register0x00000054 + -0x24));
    func_0x0c4349f0((undefined1 *)((int)register0x00000054 + -0xc),
                    (undefined1 *)((int)register0x00000054 + -0x1c),8);
    param_4 = *(int *)((int)register0x00000054 + -0x14) + *(int *)((int)register0x00000054 + -0x10)
              + *(int *)((int)register0x00000054 + -0xc) + *(int *)((int)register0x00000054 + -8);
  }
  goto LAB_0c108c94;
}



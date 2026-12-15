// FUN_0c638548 @ 0xc638548  (thumb)

void FUN_0c638548(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r10;
  
  if ((puRam2010674c == (undefined4 *)0x0) &&
     (puRam2010674c = (undefined4 *)func_0x0c596910(0xc), puRam2010674c == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc51078,0x2cc4e0d8,0x2cdc8eb0);
  }
  else {
    iVar2 = FUN_0c62ed84();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8eb0);
      return;
    }
    iVar3 = FUN_0c633804();
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x48))(iVar3,9);
    }
    func_0x0c596f60(param_1,0xff,0);
    func_0x0c595d88(param_1,0x7e,0);
    uVar4 = FUN_0ca41974(0x2cc510dc);
    uVar4 = FUN_0c5f96d8(param_1,uVar4,1,0,0);
    func_0x0c595e50(uVar4,0xc638515,7,0);
    puVar1 = puRam2010674c;
    iVar5 = ps_record_2(*(undefined4 *)(iVar2 + 0x128),4);
    puVar1[2] = iVar5;
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc510f4,0x2cc4e0d8,0x2cdc8eb0);
    }
    else {
      uVar4 = FUN_0c88e4f4();
      *puVar1 = uVar4;
      if (0 < *(int *)(iVar2 + 0x128)) {
        iVar5 = 0;
        do {
          while( true ) {
            uVar4 = FUN_0c5f6ed4(param_1);
            *(undefined4 *)(puRam2010674c[2] + iVar5 * 4) = uVar4;
            func_0x0c5964d0(uVar4,0x222222,0);
            if ((*(int *)(iVar2 + 0x130) == 0) ||
               (iVar6 = func_0x0c597140(*(int *)(iVar2 + 0x130),
                                        *(undefined4 *)(*(int *)(iVar2 + 300) + iVar5 * 4)),
               iVar6 != 0)) {
              FUN_0c5f6f20(uVar4,0,*(undefined4 *)(*(int *)(iVar2 + 300) + iVar5 * 4),0,0,0,5);
            }
            else {
              FUN_0c5f6f20(uVar4,0,*(undefined4 *)(*(int *)(iVar2 + 300) + iVar5 * 4),0,0,1,5);
              puRam2010674c[1] = iVar5;
            }
            uVar7 = FUN_0c5f7a38(uVar4);
            FUN_0c88e544(*puRam2010674c,uVar7);
            func_0x0c595e50(uVar7,0xc638401,7,iVar5);
            func_0x0c5964b8(uVar7,4);
            if (iVar5 != 0) break;
            func_0x0c596ac8(uVar4,param_1,2,0,0x6c);
            if (*(int *)(iVar2 + 0x128) < 2) goto LAB_0c6386a2;
            iVar5 = 1;
            unaff_r10 = uVar4;
          }
          func_0x0c596ac8(uVar4,unaff_r10,0xe,0,8);
          iVar5 = iVar5 + 1;
          unaff_r10 = uVar4;
        } while (iVar5 < *(int *)(iVar2 + 0x128));
      }
LAB_0c6386a2:
      if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6386ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar3 + 0xb8))(iVar3,&UNK_0c6388a1,param_1,0);
        return;
      }
    }
  }
  return;
}



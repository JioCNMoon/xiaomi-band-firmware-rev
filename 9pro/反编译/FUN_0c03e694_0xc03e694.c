//  @ 0xc03e694  (thumb)

void FUN_0c03e694(int param_1,int param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_bc [21];
  undefined1 auStack_a7 [32];
  undefined1 auStack_87 [21];
  undefined1 auStack_72 [51];
  undefined1 auStack_3f [27];
  
  if (puRam200afb14 == (uint *)0x0) goto LAB_0c03e7ce;
  piVar8 = (int *)0x200b11e8;
  do {
    iVar11 = *piVar8;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar5 = iRam200b2ce0 + 1;
    bVar1 = iRam200b2ce0 < 4;
    iRam200b2ce0 = iVar5;
    if (bVar1) {
      if (param_4 == (uint *)0x0) {
        func_0x0c484568(0x200b0850);
        param_4 = (uint *)0x200b0850;
      }
      func_0x0c4791a4();
      FUN_0c03a52a(0,iVar11);
      func_0x0c0683b0(auStack_bc);
      func_0x0c06b0e8(0,0x2c5d92e9,0x2c5da3fc,auStack_bc,auStack_a7,auStack_87,auStack_72,auStack_3f
                     );
      if (param_1 == 0) {
        param_1 = 0x2c62996e;
      }
      uVar4 = 0x2c62996e;
      if (param_3 != 0) {
        uVar4 = param_3;
      }
      func_0x0c06b0e8(0,0x2c5d930e,0x2c5da3fc,uVar4,param_1,param_2,iVar11 + 0x90,
                      *(undefined4 *)(iVar11 + 0x18));
      func_0x0c06b0e8(0,0x2c5d9343,0x2c5da260,param_4[0x1c],param_4[0x1d],param_4[0x1e],
                      param_4[0x1f]);
      func_0x0c06b0e8(0,0x2c5d9371,0x2c5da260,param_4[2],param_4[3],param_4[4],param_4[5]);
      func_0x0c06b0e8(0,0x2c5d939f,0x2c5da260,param_4[6],param_4[7],param_4[8],param_4[9]);
      uVar4 = param_4[0x22];
      func_0x0c06b0e8(0,0x2c5d93cd,0x2c5da260,param_4[0x20],*param_4,param_4[0x21],uVar4);
      uVar7 = param_4[1];
      cVar2 = isThreadModePrivileged();
      cVar3 = isUsingMainStack();
      uVar6 = (uint)(byte)((cVar3 != '\x01') << 1 | cVar2 != '\x01');
      func_0x0c06b0e8(0,0x2c5d93fb,0x2c5da260,param_4[0x23],uVar7,uVar6);
      func_0x0c06b0e8(0,0x2c5d942a,0x2c5da260,param_4[10]);
      param_1 = iRam200af818;
      if (iRam200af818 == 0) {
        uVar10 = *param_4;
        iRam200af818 = 1;
        uVar9 = 0x200819f0;
        param_3 = *(uint *)(iVar11 + 0x48);
        param_2 = *(int *)(iVar11 + 0x40);
        if (uVar10 < 0x200819f0) {
LAB_0c03e7f4:
          if ((uVar10 < param_3) || (param_3 + param_2 <= uVar10)) {
            func_0x0c06b0e8(0,0x2c5d9441,0x2c5da3e7,uVar9,uVar7,uVar6,uVar4);
            bVar1 = true;
            uVar10 = 0;
            goto LAB_0c03e80a;
          }
          if (uVar10 == 0) goto LAB_0c03e84a;
LAB_0c03e836:
          uVar9 = func_0x0c06ed08(iVar11);
          FUN_0c03e4ac(0x2c73f449,uVar10,param_3,param_2,uVar9);
        }
        else {
          uVar9 = 0x200829f0;
          bVar1 = false;
          if (0x200829ef < uVar10) goto LAB_0c03e7f4;
LAB_0c03e80a:
          uVar9 = func_0x0c06ecdc(0x200819f0,0x1000);
          FUN_0c03e4ac(0x2c5d9473,uVar10,0x200819f0,0x1000,uVar9);
          uVar10 = *puRam200afb14;
          if ((uVar10 < param_3) || (param_3 + param_2 <= uVar10)) {
            uVar10 = 0;
            goto LAB_0c03e836;
          }
          if ((uVar10 != 0) || (bVar1)) goto LAB_0c03e836;
        }
LAB_0c03e84a:
        func_0x0c06b3dc(*(undefined4 *)(iVar11 + 0xc));
        func_0x0c4791a4();
        param_1 = func_0x0c06ecdc(0x200819f0,0x1000);
        if (param_1 == 0) {
          param_4 = (uint *)0x0;
        }
        else {
          param_4 = (uint *)((uint)(param_1 * 1000) >> 0xc);
        }
        func_0x0c06b0e8(0,0x2c5d9477,0x2c5da315);
        if (param_4 < (uint *)0x320) {
          uVar9 = 0x20;
        }
        else {
          uVar9 = 0x21;
        }
        func_0x0c06b0e8(0,0x2c5d94fa,0x2c5da315,0x200819f0,0x1000,param_1,(uint)param_4 / 10,
                        (uint)param_4 % 10,uVar9);
        FUN_0c03bc90(&UNK_0c0be525,0);
        FUN_0c03bc90(&UNK_0c0ba8ab,0);
        func_0x0c4791a4();
        uVar9 = FUN_0c03a52a(2,iVar11);
        FUN_0c03aaac(uVar9,0);
      }
      else {
        func_0x0c4791a4();
      }
    }
    func_0x0c072414(2);
LAB_0c03e7ce:
    piVar8 = (int *)0x200b11d0;
  } while( true );
}



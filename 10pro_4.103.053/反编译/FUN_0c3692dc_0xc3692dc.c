// FUN_0c3692dc @ 0xc3692dc  (thumb)

undefined4 FUN_0c3692dc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uStack_48;
  int iStack_44;
  uint uStack_38;
  int iStack_34;
  
  if (param_2 < 3) {
    return 0xfffffffa;
  }
  uVar2 = FUN_0ca4803c(*param_3);
  if (uVar2 < 8) {
    iVar10 = uVar2 * 0x10;
    if (*(int *)(iVar10 + 0x20102ee8) == 0) {
      FUN_0ca4ef40(6,0,0x2cc023b0,uVar2);
    }
    else {
      iVar3 = FUN_0ca4803c(param_3[2]);
      if (0 < iVar3) {
        if (*(char *)(uVar2 * 0x10 + 0x20102ef2) == '\x03') {
          uVar1 = FUN_0ca48520(param_3[1],0,0x10);
          uVar2 = (uint)*(ushort *)(uVar2 * 0x10 + 0x20102ef4);
          iVar4 = FUN_0ca57fd4(uVar2);
          if (iVar4 == 0) {
            FUN_0ca4ef40(6,0,0x2cc025a4);
          }
          else {
            uVar9 = 0;
            FUN_0ca61a5c(5,&uStack_48);
            uRam20102ee4 = 0;
            iVar11 = iVar3;
            FUN_0ca4ef40(6,0,0x2cc025cc,uVar2,iVar3);
            uVar8 = 0;
            while( true ) {
              while( true ) {
                FUN_0ca61a5c(5,&uStack_38);
                uVar5 = uStack_38 - uStack_48;
                iVar6 = (iStack_34 - iStack_44) - (uint)(uStack_38 < uStack_48);
                iVar7 = (int)uVar8 >> 0x1f;
                if ((int)((iVar7 - iVar6) - (uint)(uVar8 < uVar5)) < 0 !=
                    (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)(uVar8 < uVar5)))) {
                  uVar8 = (uVar2 * uVar9) / uVar5;
                  iVar11 = uVar8 << 3;
                  FUN_0ca4ef40(6,0,0x2cc02614,uVar8,iVar11,uVar5);
                  uVar8 = uVar5;
                }
                if (iVar3 <= (int)uVar8) {
                  FUN_0ca57f88(iVar4,uVar9 & 0xff);
                  goto LAB_0c369414;
                }
                uVar5 = uVar9 & 0xff;
                if (*(char *)(iVar10 + 0x20102ef2) != '\x03') goto LAB_0c36940a;
                if (uRam20102ee4 < 5) break;
                FUN_0ca545cc(500);
              }
              func_0x0c596e18(iVar4,uVar5,uVar2);
              iVar6 = FUN_0c34ea28(*(undefined4 *)(iVar10 + 0x20102ee8),uVar1,iVar4,uVar2);
              if (iVar6 != 0) break;
              uVar9 = uVar9 + 1;
              uRam20102ee4 = uRam20102ee4 + 1;
            }
            FUN_0ca4ef40(6,0,0x2cc0265c,iVar6,iVar11);
            uVar5 = extraout_r1;
LAB_0c36940a:
            FUN_0ca57f88(iVar4,uVar5);
            if (0 < (int)uVar8) {
LAB_0c369414:
              uVar2 = (uVar2 * uVar9) / uVar8;
              FUN_0ca4ef40(6,0,0x2cc026d0,uVar2,uVar2 << 3,uVar8);
              return 0;
            }
            FUN_0ca4ef40(6,0,0x2cc02680);
          }
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc02568,uVar2);
        }
        return 0xfffffff7;
      }
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc0238c,uVar2);
  }
  return 0xfffffffc;
}



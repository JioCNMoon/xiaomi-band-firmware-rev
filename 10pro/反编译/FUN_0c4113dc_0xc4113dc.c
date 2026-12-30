// FUN_0c4113dc @ 0xc4113dc  (thumb)

void FUN_0c4113dc(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  undefined4 auStack_38 [5];
  
  uVar1 = MAX_VALUE();
  auStack_38[0] = uVar1;
  uVar2 = MIN_VALUE();
  auStack_38[1] = uVar2;
  uVar3 = EPSILON();
  auStack_38[2] = uVar3;
  uVar4 = POSITIVE_INFINITY();
  uVar13 = 0;
  iVar12 = 0x200ceda4;
  auStack_38[3] = uVar4;
LAB_0c411410:
  do {
    iVar10 = piRam2010dcc4[uVar13];
    if ((iVar10 == 0) || (*(char *)(iVar12 + 1) == '\0')) {
      FUN_0c130d20(6,0x2cb8d5c8,0x2cb8d5bc,0x2cd1b8a8,uVar13,*(char *)(iVar12 + 1));
    }
    else {
      if ((param_1 == 4) || (param_1 == uVar13)) {
        func_0x0c4c8628(*(undefined4 *)(iVar10 + 0x14),0x148,0x200007d1);
        uVar11 = 99999;
        if (*(uint *)(iVar12 + 4) < 100000) {
          uVar11 = *(uint *)(iVar12 + 4);
        }
        FUN_0c99fd80(*(undefined4 *)(iVar10 + 8),0,0x2cb75ab0,uVar11);
        if (uVar13 == 2) {
          uVar5 = FUN_0c125c54(0x2cb8d620,0x2cb8d60c,uVar3);
        }
        else if (uVar13 == 1) {
          uVar5 = FUN_0c125c54(0x2cb8d648,0x2cb8d634,uVar2);
        }
        else if (uVar13 == 0) {
          uVar5 = FUN_0c125c54(0x2cb8d670,0x2cb8d65c,uVar1);
        }
        else {
          uVar5 = FUN_0c125c54(0x2cb8d698,0x2cb8d684,uVar4);
        }
        iVar6 = FUN_0c3fb858();
        if ((iVar6 == 9) || (iVar6 = FUN_0c3fb858(), iVar6 == 0x12)) {
          func_0x0c4c8ef0(*(undefined4 *)(piRam2010dcc4[uVar13] + 0xc),
                          *(undefined4 *)(piRam2010dcc4[uVar13] + 8),0xf,0xfffffff6,0);
        }
        else {
          func_0x0c4c8ef0(*(undefined4 *)(piRam2010dcc4[uVar13] + 0xc),
                          *(undefined4 *)(piRam2010dcc4[uVar13] + 8),0xd,0,0);
        }
        uVar7 = func_0x0c4c86e0(*(undefined4 *)(piRam2010dcc4[uVar13] + 0xc),0);
        func_0x0c4c8d60(uVar7,uVar5,auStack_38[uVar13]);
        func_0x0c4c8420(uVar7,0x128);
        func_0x0c4c8bf8(uVar7,0);
        uVar5 = ignore_btn_cb(uVar13 & 0xff);
        FUN_0c98abcc(*(undefined4 *)(iVar10 + 0x18),1,0,uVar5);
        FUN_0c98abcc(*(undefined4 *)(iVar10 + 0x18),0,0,uVar5);
        if (uVar13 == 2) {
          uVar11 = 0;
          psVar14 = (short *)0x200cee7a;
          do {
            while( true ) {
              psVar14 = psVar14 + 1;
              uVar8 = uVar11 & 0xffff;
              if (*psVar14 == 0) break;
              uVar11 = uVar11 + 1;
              FUN_0c98e370(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x20),uVar8,100);
              if (uVar11 == 0x18) goto LAB_0c4115ea;
            }
            uVar8 = uVar11 & 0xffff;
            uVar11 = uVar11 + 1;
            FUN_0c98e370(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x20),uVar8);
          } while (uVar11 != 0x18);
LAB_0c4115ea:
          link_timeout(*(undefined4 *)(iVar10 + 0x18));
          func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(piRam2010dcc4[1] + 0x14),
                          0xf,0,10);
        }
        else {
          func_0x0c4c8d60(*(undefined4 *)(iVar10 + 0x1c),0x2cb75ab0,uVar5);
          uVar11 = 0;
          func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x1c),
                          *(undefined4 *)(piRam2010dcc4[uVar13] + 0xc),0xf,0,8);
          func_0x0c4c8ef0(*(undefined4 *)(uVar13 * 4 + 0x2010db00),*(undefined4 *)(iVar10 + 0x1c),
                          0xf,4,0);
          if (uVar13 == 0) {
            uVar11 = 0;
            iVar6 = iVar12;
            do {
              uVar8 = (uint)*(ushort *)(iVar6 + 8) + (uint)*(ushort *)(iVar6 + 10);
              if (999 < uVar8) {
                uVar8 = 1000;
              }
              uVar9 = uVar11 & 0xffff;
              uVar11 = uVar11 + 1;
              FUN_0c98e370(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x20),uVar9,uVar8
                          );
              iVar6 = iVar6 + 4;
            } while (uVar11 != 0x18);
            link_timeout(*(undefined4 *)(iVar10 + 0x18));
            func_0x0c4c9188(*(undefined4 *)(iVar10 + 0x14),2,0,0x1e0);
          }
          else {
            iVar6 = iVar12;
            if (uVar13 != 1) {
              do {
                uVar13 = (uint)*(ushort *)(iVar12 + 10) + (uint)*(ushort *)(iVar12 + 8);
                if (0x3b < uVar13) {
                  uVar13 = 0x3c;
                }
                uVar8 = uVar11 & 0xffff;
                uVar11 = uVar11 + 1;
                FUN_0c98e370(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x20),uVar8,
                             uVar13);
                iVar12 = iVar12 + 4;
              } while (uVar11 != 0x18);
              link_timeout(*(undefined4 *)(iVar10 + 0x18));
              func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x14),
                              *(undefined4 *)(piRam2010dcc4[1] + 0x14),0xf,0,10);
              return;
            }
            do {
              uVar8 = (uint)*(ushort *)(iVar6 + 10) + (uint)*(ushort *)(iVar6 + 8);
              if (19999 < uVar8) {
                uVar8 = 20000;
              }
              uVar9 = uVar11 & 0xffff;
              uVar11 = uVar11 + 1;
              FUN_0c98e370(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x20),uVar9,uVar8
                          );
              iVar6 = iVar6 + 4;
            } while (uVar11 != 0x18);
            link_timeout(*(undefined4 *)(iVar10 + 0x18));
            func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(*piRam2010dcc4 + 0x14),
                            0xf,0,10);
          }
        }
        uVar13 = uVar13 + 1;
        iVar12 = iVar12 + 0x68;
        goto LAB_0c411410;
      }
      FUN_0c130d20(6,0x2cb8d5ec,0x2cc96c58,0x2cd1b8a8,param_1,uVar13);
    }
    uVar13 = uVar13 + 1;
    iVar12 = iVar12 + 0x68;
    if (uVar13 == 4) {
      return;
    }
  } while( true );
}



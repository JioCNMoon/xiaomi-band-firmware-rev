// FUN_0c937634 @ 0xc937634  (thumb)

undefined4 FUN_0c937634(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iStack_3c;
  char acStack_29 [5];
  byte *pbVar10;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce2550);
  }
  else {
    iVar2 = FUN_0ca284b8(param_1,1);
    if (iVar2 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar8 = FUN_0ca4e8c0(*puVar5);
      FUN_0ca4ef40(3,0,0x2cce2434,param_1,uVar8);
    }
    else {
      puVar3 = (undefined1 *)FUN_0ca57fd4(0x405);
      if (puVar3 != (undefined1 *)0x0) {
        iStack_3c = 0;
        iVar13 = 0;
        bVar12 = 0;
        acStack_29[0] = '\x06';
        iVar6 = 0;
LAB_0c93767a:
        if (cRam2011b418 != '\x01') {
          if (acStack_29[0] == '\x06') {
            iVar13 = FUN_0ca28e80(iVar2,puVar3 + 3,0x400);
            if (iVar13 < 1) {
              acStack_29[0] = '\x04';
              iVar13 = 2000;
              FUN_0c937254(acStack_29,1);
              goto LAB_0c93786e;
            }
            bVar12 = bVar12 + 1;
            puVar3[1] = bVar12;
            puVar3[2] = ~bVar12;
            *puVar3 = 2;
            if (iVar13 < 0x400) {
              func_0x0c596e18(puVar3 + iVar13 + 3,0x1a,0x400 - iVar13);
              iVar13 = 0x400;
            }
            uVar7 = 0;
            pbVar10 = puVar3 + 3;
            do {
              pbVar9 = pbVar10 + 1;
              uVar7 = uVar7 ^ (uint)*pbVar10 << 8;
              iVar6 = (int)(short)uVar7;
              if (iVar6 < 0) {
                uVar1 = (ushort)(iVar6 << 1) ^ 0x1021;
                iVar6 = (int)(short)uVar1;
                uVar4 = (uint)uVar1;
                if (iVar6 < 0) goto LAB_0c937776;
LAB_0c937712:
                uVar7 = uVar4 << 1 & 0xffff;
                iVar6 = (int)(short)(uVar4 << 1);
                if (-1 < iVar6) goto LAB_0c93771c;
LAB_0c937782:
                uVar1 = (ushort)(iVar6 << 1) ^ 0x1021;
                iVar6 = (int)(short)uVar1;
                uVar4 = (uint)uVar1;
                if (iVar6 < 0) goto LAB_0c93778e;
LAB_0c937726:
                uVar7 = uVar4 << 1 & 0xffff;
                iVar6 = (int)(short)(uVar4 << 1);
                if (-1 < iVar6) goto LAB_0c937730;
LAB_0c93779a:
                uVar1 = (ushort)(iVar6 << 1) ^ 0x1021;
                iVar6 = (int)(short)uVar1;
                uVar4 = (uint)uVar1;
                if (iVar6 < 0) goto LAB_0c9377a6;
LAB_0c93773a:
                uVar7 = uVar4 << 1 & 0xffff;
                iVar6 = (int)(short)(uVar4 << 1);
                if (-1 < iVar6) goto LAB_0c937744;
LAB_0c9377b2:
                uVar1 = (ushort)(iVar6 << 1) ^ 0x1021;
                uVar7 = (uint)uVar1;
              }
              else {
                uVar7 = uVar7 << 1;
                uVar4 = uVar7 & 0xffff;
                iVar6 = (int)(short)uVar7;
                if (-1 < iVar6) goto LAB_0c937712;
LAB_0c937776:
                uVar1 = (ushort)(iVar6 << 1) ^ 0x1021;
                iVar6 = (int)(short)uVar1;
                uVar7 = (uint)uVar1;
                if (iVar6 < 0) goto LAB_0c937782;
LAB_0c93771c:
                uVar4 = uVar7 << 1 & 0xffff;
                iVar6 = (int)(short)(uVar7 << 1);
                if (-1 < iVar6) goto LAB_0c937726;
LAB_0c93778e:
                uVar1 = (ushort)(iVar6 << 1) ^ 0x1021;
                iVar6 = (int)(short)uVar1;
                uVar7 = (uint)uVar1;
                if (iVar6 < 0) goto LAB_0c93779a;
LAB_0c937730:
                uVar4 = uVar7 << 1 & 0xffff;
                iVar6 = (int)(short)(uVar7 << 1);
                if (-1 < iVar6) goto LAB_0c93773a;
LAB_0c9377a6:
                uVar1 = (ushort)(iVar6 << 1) ^ 0x1021;
                iVar6 = (int)(short)uVar1;
                uVar7 = (uint)uVar1;
                if (iVar6 < 0) goto LAB_0c9377b2;
LAB_0c937744:
                uVar1 = (ushort)(uVar7 << 1);
                uVar7 = uVar7 << 1 & 0xffff;
              }
              iVar6 = (int)(short)uVar1;
              if (-1 < iVar6) {
                uVar7 = uVar7 << 1;
              }
              if (-1 < iVar6) {
                uVar7 = uVar7 & 0xffff;
              }
              else {
                uVar7 = (uint)(ushort)((ushort)(iVar6 << 1) ^ 0x1021);
              }
              pbVar10 = pbVar9;
            } while (puVar3 + 0x403 != pbVar9);
            puVar3[0x404] = (char)uVar7;
            puVar3[0x403] = (char)(uVar7 >> 8);
            FUN_0c937254(puVar3,0x405);
            iVar6 = 2000;
            acStack_29[0] = '\0';
            do {
              FUN_0ca545cc(1000);
              FUN_0c93720c(acStack_29,1);
              if (acStack_29[0] == '\x06') {
                FUN_0ca4ef40(6,0,0x2cce25a0);
                iVar6 = 0;
                iStack_3c = iStack_3c + iVar13;
                goto LAB_0c93767a;
              }
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            FUN_0ca4ef40(3,0,0x2cce25cc);
            iVar6 = 0;
          }
          else {
            if (acStack_29[0] != '\x15') {
              FUN_0ca4ef40(3,0,0x2cce2678);
              goto LAB_0c937696;
            }
            if (9 < iVar6) {
              FUN_0ca4ef40(3,0,0x2cce2630);
              goto LAB_0c937696;
            }
            FUN_0c937254(puVar3,0x405);
            iVar11 = 2000;
            acStack_29[0] = '\0';
            do {
              FUN_0c93720c(acStack_29,1);
              FUN_0ca545cc(1000);
              if (acStack_29[0] == '\x06') {
                iStack_3c = iStack_3c + iVar13;
                iVar6 = iVar6 + 2;
                goto LAB_0c93767a;
              }
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            FUN_0ca4ef40(3,0,0x2cce2654);
            iVar6 = iVar6 + 2;
          }
          goto LAB_0c93767a;
        }
        goto LAB_0c937696;
      }
      FUN_0ca2661c(iVar2);
      FUN_0ca4ef40(3,0,0x2cce256c);
    }
  }
  return 0xffffffff;
  while (iVar13 = iVar13 + -1, iVar13 != 0) {
LAB_0c93786e:
    FUN_0ca545cc(1000);
    FUN_0c93720c(acStack_29,1);
    if (acStack_29[0] == '\x06') {
      FUN_0ca4ef40(6,0,0x2cce25e4,iStack_3c);
      uVar8 = 0;
      goto LAB_0c93769a;
    }
  }
  FUN_0ca4ef40(3,0,0x2cce260c);
LAB_0c937696:
  uVar8 = 0xffffffff;
LAB_0c93769a:
  FUN_0ca57f88(puVar3);
  FUN_0ca2661c(iVar2);
  return uVar8;
}



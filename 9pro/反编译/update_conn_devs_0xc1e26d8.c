// update_conn_devs @ 0xc1e26d8  (thumb)

void update_conn_devs(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;
  short *psVar12;
  uint uVar13;
  short sStack_d0;
  short sStack_ce;
  short sStack_cc;
  short sStack_ca;
  short sStack_c8;
  short sStack_c6;
  short sStack_c4;
  short sStack_c2;
  undefined1 auStack_c0 [80];
  int iStack_70;
  undefined *puStack_6c;
  undefined *puStack_64;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  
  iVar5 = func_0x0c1c098c(0x2c683790);
  if (iVar5 == 1) {
    iVar5 = *param_2;
    bVar11 = *(byte *)(param_2 + 2) & 0x7f;
    if (bVar11 == 0x14) {
      iVar6 = func_0x0c1ba2b8(iVar5,0x30000);
      iVar7 = func_0x0c1ba2c6(iVar5,0x30000);
      iVar8 = func_0x0c1ba18c(iVar5,0x30000);
      iVar9 = func_0x0c1ba19a(iVar5,0x30000);
      sVar1 = func_0x0c1bad46(iVar5,0x30000);
      if (iVar6 < iVar7) {
        iVar6 = iVar7;
      }
      iVar7 = (int)(short)iVar6;
      if ((short)iVar6 < iVar8) {
        iVar7 = iVar8;
      }
      sVar2 = (short)iVar7;
      if (sVar2 < iVar9) {
        sVar2 = (short)iVar9;
      }
      psVar12 = (short *)param_2[4];
      iVar7 = (int)(short)(sVar1 + 2 + sVar2);
      iVar6 = (int)*psVar12;
      if (*psVar12 < iVar7) {
        iVar6 = iVar7;
      }
      *psVar12 = (short)iVar6;
      iVar7 = func_0x0c1bad46(iVar5,0x20000);
      if (iVar7 < iVar6) {
        sVar1 = *psVar12;
      }
      else {
        sVar1 = func_0x0c1bad46(iVar5,0x20000);
      }
      *psVar12 = sVar1;
    }
    else if (bVar11 == 0x1d) {
      iVar6 = func_0x0c1c427c(iVar5,0,100);
      if (iVar6 != 0) {
        iVar7 = *(int *)(iVar5 + 0x24);
        uVar13 = *(ushort *)(iVar5 + 0x20) & 1;
        if (iVar7 == -1) {
          if ((*(ushort *)(iVar5 + 0x20) & 1) == 0) {
            iVar7 = 0x100;
          }
          else {
            iVar7 = 0;
          }
        }
        func_0x0c1d8710(iVar5,0);
        func_0x0c1d9218(&iStack_70);
        iVar8 = iVar7 + uVar13 * -0x100;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        uStack_44 = (uint)(iVar6 * iVar8) >> 8;
        puStack_6c = &UNK_0c25eb5b;
        puStack_64 = &UNK_0c25eb67;
        iStack_70 = iVar5;
        iStack_50 = iVar7;
        iStack_4c = iVar7;
        iStack_48 = uVar13 * 0x100;
        FUN_0c1dbb58(&iStack_70);
      }
      func_0x0c1bb38a(iVar5);
    }
    else if (bVar11 == 0x16) {
      uVar10 = func_0x0c1c12d0(param_2);
      sVar1 = func_0x0c1ba2b8(iVar5,0);
      sVar2 = func_0x0c1ba2c6(iVar5,0);
      sVar3 = func_0x0c1ba18c(iVar5,0);
      sVar4 = func_0x0c1ba19a(iVar5,0);
      func_0x0c1ba580(&sStack_d0,iVar5 + 0x14);
      sStack_d0 = sVar1 + sStack_d0;
      sStack_cc = sStack_cc - sVar2;
      sStack_ce = sVar3 + sStack_ce;
      sStack_ca = sStack_ca - sVar4;
      func_0x0c1c3e7c(auStack_c0);
      func_0x0c1ba83a(iVar5,0x20000,auStack_c0);
      func_0x0c1c1a90(uVar10,auStack_c0,&sStack_d0);
      sStack_c4 = *(short *)(iVar5 + 0x1a) - *(short *)(iVar5 + 0x16);
      sVar1 = ((*(short *)(iVar5 + 0x16) + *(short *)(iVar5 + 0x18)) - *(short *)(iVar5 + 0x14)) -
              *(short *)(iVar5 + 0x1a);
      if (*(int *)(iVar5 + 0x24) == -1) {
        sVar2 = sVar1;
        if ((*(ushort *)(iVar5 + 0x20) & 1) == 0) {
          sVar2 = 0;
        }
      }
      else {
        iVar6 = *(int *)(iVar5 + 0x24) * (int)sVar1;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0xff;
        }
        sVar2 = (short)((uint)iVar6 >> 8);
      }
      iVar6 = func_0x0c1baf34(iVar5,0);
      if (iVar6 == 1) {
        sVar2 = sVar1 - sVar2;
      }
      if ((short)(sStack_c4 + 1) < 1) {
        sStack_c4 = 0;
      }
      sStack_c8 = sVar2 + *(short *)(iVar5 + 0x14);
      sStack_c6 = *(short *)(iVar5 + 0x16);
      sStack_c2 = *(short *)(iVar5 + 0x1a);
      sStack_c4 = sStack_c8 + sStack_c4;
      sVar1 = func_0x0c1ba2b8(iVar5,0x30000);
      sVar2 = func_0x0c1ba2c6(iVar5,0x30000);
      sVar3 = func_0x0c1ba18c(iVar5,0x30000);
      sVar4 = func_0x0c1ba19a(iVar5,0x30000);
      sStack_c8 = sStack_c8 - sVar1;
      sStack_c4 = sVar2 + sStack_c4;
      sStack_c6 = sStack_c6 - sVar3;
      sStack_c2 = sVar4 + sStack_c2;
      func_0x0c1c3e7c(&iStack_70);
      func_0x0c1ba83a(iVar5,0x30000,&iStack_70);
      func_0x0c1c1a90(uVar10,&iStack_70,&sStack_c8);
    }
  }
  return;
}



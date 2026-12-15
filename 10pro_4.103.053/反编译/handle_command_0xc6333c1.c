// handle_command @ 0xc6333c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 handle_command(undefined4 param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  
  piVar2 = _DAT_0c633448;
  if (*_DAT_0c633448 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c633454,_DAT_0c633450,_DAT_0c63344c);
  }
  else {
    if (*(char *)(param_2 + 8) != 'K') {
      return 0;
    }
    iVar4 = func_0x0c62edec();
    if (iVar4 != 0) {
      iVar4 = func_0x0c62edec(iVar4,iVar4);
      if ((iVar4 == 5) && (iVar4 = func_0x0c62ee94(), iVar4 == 4)) {
        uVar5 = *(undefined4 *)(*piVar2 + 4);
        iVar4 = func_0x0c6330cc();
      }
      else {
        iVar4 = func_0x0c62edec();
        if ((iVar4 == 8) && (iVar4 = func_0x0c62ee94(), iVar4 == 7)) {
          iVar4 = 0x66;
          iVar11 = *piVar2;
        }
        else {
          iVar4 = 0;
          iVar11 = *piVar2;
        }
        uVar5 = *(undefined4 *)(iVar11 + 4);
      }
      uVar3 = _DAT_0c62f1f4;
      piVar2 = _DAT_0c62f1f0;
      if (*_DAT_0c62f1f0 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c62f210,_DAT_0c62f1fc,_DAT_0c62f1f4);
      }
      else {
        if (-1 < *(int *)(*_DAT_0c62f1f0 + 0xc)) {
          func_0x0c62ec24();
          pbVar9 = (byte *)*piVar2;
          iVar12 = *(int *)(pbVar9 + 0xc);
          bVar1 = *pbVar9;
          uVar6 = (uint)bVar1;
          *(int *)(pbVar9 + 0xc) = iVar12 + -1;
          pbVar9[1] = bVar1;
          pbVar9[2] = pbVar9[iVar12 * 8 + 0x10];
          iVar11 = _DAT_0c62f214;
          if (uVar6 == 10) {
            pbVar9[2] = bVar1;
            uVar8 = (uint)pbVar9[iVar12 * 8 + 0x10];
            *pbVar9 = pbVar9[iVar12 * 8 + 0x10];
            iVar11 = _DAT_0c62f214;
            if (iVar4 == 0) {
              *(undefined4 *)(pbVar9 + 8) = *(undefined4 *)(pbVar9 + iVar12 * 8 + 0x14);
            }
            else {
              *(int *)(pbVar9 + 8) = iVar4;
            }
          }
          else {
            iVar7 = _DAT_0c62f214 + uVar6 * 0x10;
            if (*(int *)(iVar7 + 0xc) == 0) {
              pbVar9[2] = 10;
              uVar8 = (uint)pbVar9[iVar12 * 8 + 0x10];
              *pbVar9 = pbVar9[iVar12 * 8 + 0x10];
              if (iVar4 == 0) {
                *(undefined4 *)(pbVar9 + 8) = *(undefined4 *)(pbVar9 + iVar12 * 8 + 0x14);
              }
              else {
                *(int *)(pbVar9 + 8) = iVar4;
              }
            }
            else {
              func_0x0ca4ef40(6,0,_DAT_0c62f1f8,_DAT_0c62f1fc,_DAT_0c62f1f4,
                              *(undefined4 *)(iVar7 + 4));
              (**(code **)(iVar11 + (uint)*(byte *)(*piVar2 + 1) * 0x10 + 0xc))(uVar5,0);
              pbVar10 = (byte *)*piVar2;
              pbVar10[2] = 10;
              uVar8 = (uint)pbVar9[iVar12 * 8 + 0x10];
              uVar6 = (uint)pbVar10[1];
              *pbVar10 = pbVar9[iVar12 * 8 + 0x10];
              if (iVar4 == 0) {
                iVar7 = *(int *)(pbVar9 + iVar12 * 8 + 0x14);
              }
              else {
                iVar7 = iVar4;
              }
              *(int *)(pbVar10 + 8) = iVar7;
              if (uVar6 == 10) goto LAB_0c62f132;
            }
            if (uVar8 != 10) {
              func_0x0ca4ef40(6,0,_DAT_0c62f200,_DAT_0c62f1fc,_DAT_0c62f1f4,
                              *(undefined4 *)(iVar11 + uVar6 * 0x10 + 4),
                              *(undefined4 *)(iVar11 + uVar8 * 0x10 + 4));
              uVar8 = (uint)*(byte *)*piVar2;
            }
          }
LAB_0c62f132:
          if (*(int *)(iVar11 + uVar8 * 0x10 + 8) != 0) {
            func_0x0c5972e8(uVar5);
            if (iVar4 == 0) {
              iVar4 = *(int *)(pbVar9 + iVar12 * 8 + 0x14);
            }
            func_0x0ca4ef40(6,0,_DAT_0c62f204,_DAT_0c62f1fc,_DAT_0c62f1f4,
                            *(undefined4 *)(iVar11 + (uint)*(byte *)*piVar2 * 0x10 + 4),iVar4);
            (**(code **)(iVar11 + (uint)*(byte *)*piVar2 * 0x10 + 8))
                      (uVar5,*(undefined4 *)((byte *)*piVar2 + 8));
          }
          return 1;
        }
        func_0x0ca4ef40(4,0,_DAT_0c62f20c,_DAT_0c62f1fc,_DAT_0c62f208);
        func_0x0ca4ef40(4,0,_DAT_0c62f20c,_DAT_0c62f1fc,uVar3);
      }
      return 0;
    }
    (**(code **)(*(int *)(*piVar2 + 0xc) + 0x14))();
  }
  return 1;
}



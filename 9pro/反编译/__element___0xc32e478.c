// __element__ @ 0xc32e478  (thumb)

undefined4
__element__(undefined4 *param_1,undefined2 *param_2,undefined4 param_3,uint param_4,int param_5,
           ushort param_6)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined1 auStack_30 [12];
  
  puVar3 = (ushort *)FUN_0c32a4b0(param_3,param_3);
  if (puVar3 == (ushort *)0x0) {
    uVar4 = 1;
    goto LAB_0c32e4a8;
  }
  uVar2 = *puVar3;
  uVar9 = (uint)uVar2;
  if (param_4 == 0x1b) {
    if (((int)(uVar9 << 0x12) < 0) && ((*(byte *)(param_2 + 4) & 8) == 0)) {
      FUN_0c329708(param_2);
LAB_0c32e4c8:
      uVar4 = 0xf;
      goto LAB_0c32e4a8;
    }
  }
  else {
    uVar12 = FUN_0c3272b0(*param_2);
    if (0x11 < param_4) {
      puVar5 = (ushort *)FUN_0c32a4b0((int)((ulonglong)uVar12 >> 0x20) - 1U & 0xffff);
      uVar9 = (uint)(uVar2 >> 4);
      if (puVar5 != (ushort *)0x0) {
        uVar2 = *puVar5;
        if ((uVar2 & 0x4000) == 0) {
          bVar11 = puVar5[3] == 0x2803;
        }
        else {
          iVar6 = func_0x0c06674e(puVar5 + 3,0x2c6f7ffc);
          if (iVar6 == 0) {
            iVar6 = func_0x0c06674e(puVar5 + 10,0x2c6f800a);
            bVar11 = false;
            if (iVar6 == 0) {
              bVar11 = puVar5[9] == 0x2803;
            }
          }
          else {
            bVar11 = false;
          }
        }
        if (bVar11) {
          if ((uVar2 & 0x4000) == 0) {
            iVar6 = 3;
          }
          else {
            iVar6 = 0x11;
          }
          bVar1 = *(byte *)((int)puVar5 + iVar6 + 6);
          if (param_4 == 0x52) {
            bVar1 = bVar1 & 4;
LAB_0c32e56a:
            if (bVar1 != 0) goto LAB_0c32e614;
          }
          else {
            if (param_4 != 0xd2) {
              if (param_4 != 0x12) goto LAB_0c32e614;
              bVar1 = bVar1 & 8;
              goto LAB_0c32e56a;
            }
            if ((int)((uint)bVar1 << 0x19) < 0) {
              if (*(char *)(param_2 + 5) != '\x01') {
                uVar4 = 4;
                goto LAB_0c32e4a8;
              }
              iVar6 = func_0x0c3350c8((int)uVar12 + 0x20,0);
              func_0x0c4349c0(auStack_30,0,8);
              if (iVar6 != 0) {
                iVar7 = param_5 + (uint)param_6;
                uVar8 = (uint)*(byte *)(iVar7 + -10) << 0x10 | (uint)*(byte *)(iVar7 + -0xb) << 8 |
                        (uint)*(byte *)(iVar7 + -0xc) | (uint)*(byte *)(iVar7 + -9) << 0x18;
                if ((((*(uint *)(iVar6 + 0x1c) < uVar8) ||
                     (*(uint *)(iVar6 + 0x1c) == 0 && uVar8 == 0)) &&
                    (iVar7 = *(int *)(*(int *)(iVar6 + 0xc) + 0x14), iVar7 != 0)) &&
                   ((int)((uint)*(byte *)(iVar7 + 1) << 0x1a) < 0)) {
                  iVar10 = param_6 - 8;
                  if (0 < iVar10) {
                    func_0x0c3346cc(iVar7 + 0x2e,param_5,iVar10,auStack_30,8);
                  }
                  iVar7 = func_0x0c06674e(auStack_30,param_5 + iVar10,8);
                  if (iVar7 == 0) {
                    *(uint *)(iVar6 + 0x1c) = uVar8;
                    goto LAB_0c32e614;
                  }
                }
              }
              uVar4 = 7;
              goto LAB_0c32e4a8;
            }
          }
          uVar4 = 0xfc;
          goto LAB_0c32e4a8;
        }
      }
    }
LAB_0c32e614:
    if ((uVar9 & 0xf) == 0) {
      if (param_4 < 0x12) {
        uVar4 = 2;
      }
      else {
        uVar4 = 3;
      }
      goto LAB_0c32e4a8;
    }
    if ((uVar9 & 0xe) != 0) {
      iVar6 = func_0x0c335350((int)uVar12 + 0x20,0x97,*(byte *)(param_2 + 5) >> 7);
      if (iVar6 << 0x1e < 0) {
        if (iVar6 << 0x18 < 0) {
LAB_0c32e65a:
          uVar4 = 5;
          goto LAB_0c32e4a8;
        }
        if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c32e4c8;
      }
      else {
        if (iVar6 << 0x1d < 0) {
          uVar4 = 0xc;
          goto LAB_0c32e4a8;
        }
        if ((iVar6 << 0x1f < 0) && ((int)(uVar9 << 0x1c) < 0)) goto LAB_0c32e65a;
      }
    }
  }
  uVar4 = 0;
LAB_0c32e4a8:
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = puVar3;
  }
  return uVar4;
}



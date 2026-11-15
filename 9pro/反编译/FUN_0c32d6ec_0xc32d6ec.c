//  @ 0xc32d6ec  (thumb)

void FUN_0c32d6ec(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  
  uVar1 = param_2[1];
  uVar6 = uVar1 & 6;
  if ((uVar1 & 6) != 0) {
    uVar6 = (uVar1 & 7) - 2;
    if (1 < uVar6) {
      func_0x0c30e990(param_1 + 0x14,*(undefined4 *)(param_1 + 0x28),param_2,uVar6,param_4);
      if ((int)((uint)(ushort)param_2[1] << 0x1c) < 0) {
        iVar7 = func_0x0c06674e(param_2 + 2,0x2c6f7ffc,0xc);
        if ((iVar7 != 0) || (iVar7 = func_0x0c06674e(param_2 + 9,0x2c6f800a,2), iVar7 != 0))
        goto LAB_0c32d7ae;
        sVar2 = param_2[8];
      }
      else {
        sVar2 = param_2[2];
      }
      if (sVar2 == 0x2902) {
        iVar7 = *(int *)(param_1 + 0x2c);
        iVar9 = *(int *)(param_1 + 0x24);
        if (iVar7 == 0) {
          puVar8 = *(undefined2 **)(param_1 + 0x1c);
          uVar6 = (ushort)puVar8[1] & 8;
          if ((puVar8[1] & 8) == 0) {
            iVar7 = func_0x0c30e954(0x14);
            if ((int)((uint)(ushort)puVar8[1] << 0x1c) < 0) {
              iVar4 = func_0x0c06674e(puVar8 + 3,0x2c6f7ffc,0xc);
              if (iVar4 == 0) {
                iVar4 = func_0x0c06674e(puVar8 + 10,0x2c6f800a,2);
                if (iVar4 == 0) {
                  uVar6 = (uint)(ushort)puVar8[9];
                }
                else {
                  uVar6 = 0;
                }
              }
            }
            else {
              uVar6 = (uint)(ushort)puVar8[3];
            }
            cVar5 = '\0';
            *(uint *)(iVar7 + 0x10) = uVar6;
          }
          else {
            iVar7 = func_0x0c30e954(0x20);
            func_0x0c4349f0(iVar7 + 0xd,puVar8 + 3,0x10);
            cVar5 = '\f';
          }
          *(int *)(param_1 + 0x2c) = iVar7;
          *(undefined2 *)(iVar7 + 8) = *puVar8;
          uVar3 = puVar8[2];
          *(char *)(iVar7 + 0xc) = cVar5 + '\x04';
          *(undefined2 *)(iVar7 + 10) = uVar3;
        }
        uVar6 = *(ushort *)(iVar9 + 2) & 8;
        if ((*(ushort *)(iVar9 + 2) & 8) == 0) {
          puVar8 = (undefined2 *)func_0x0c30e954(0xc);
          if ((int)((uint)*(ushort *)(iVar9 + 2) << 0x1c) < 0) {
            iVar4 = func_0x0c06674e(iVar9 + 7,0x2c6f7ffc,0xc);
            if (iVar4 == 0) {
              iVar4 = func_0x0c06674e(iVar9 + 0x15,0x2c6f800a,2);
              if (iVar4 == 0) {
                uVar6 = (uint)*(ushort *)(iVar9 + 0x13);
              }
              else {
                uVar6 = 0;
              }
            }
          }
          else {
            uVar6 = (uint)*(ushort *)(iVar9 + 7);
          }
          cVar5 = '\0';
          *(uint *)(puVar8 + 4) = uVar6;
        }
        else {
          puVar8 = (undefined2 *)func_0x0c30e954(0x16);
          func_0x0c4349f0((int)puVar8 + 5,iVar9 + 7,0x10);
          cVar5 = '\f';
        }
        *puVar8 = *param_2;
        puVar8[1] = *(undefined2 *)(iVar9 + 4);
        *(char *)(puVar8 + 2) = cVar5 + '\x04';
        func_0x0c30e976(iVar7,puVar8);
      }
      goto LAB_0c32d7ae;
    }
    uVar6 = 1;
  }
  func_0x0c30e976(param_1 + 0x14,param_2);
  if (uVar6 == 0) {
    return;
  }
LAB_0c32d7ae:
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined2 **)(param_1 + 0x20) = param_2;
  }
  return;
}



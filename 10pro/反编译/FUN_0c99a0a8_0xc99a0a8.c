// FUN_0c99a0a8 @ 0xc99a0a8  (thumb)

void FUN_0c99a0a8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint uStack_40;
  
  *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) | 4;
  iVar2 = func_0x0ca00838();
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    iVar9 = 0;
    do {
      iVar3 = func_0x0ca00260(param_1,iVar2);
      iVar4 = func_0x0ca000b0(iVar3,0x40001);
      if (iVar4 == 0) {
        iVar4 = func_0x0ca002b8(iVar3);
        if (((iVar4 != 0) && (*(int *)(iVar4 + 0x20) <= *(int *)(iVar3 + 0x28))) &&
           (*(int *)(iVar3 + 0x20) <= *(int *)(iVar4 + 0x28))) break;
        iVar9 = iVar9 + 1;
      }
      bVar10 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar10);
    if (iVar9 != 0) {
      if ((1 < iVar9) &&
         (uVar8 = *(byte *)(param_1 + 0xb9) & 0x10, (*(byte *)(param_1 + 0xb9) & 0x10) == 0)) {
        bVar1 = (**(code **)(param_1 + 0x60))
                          (param_1,*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x5c));
        iVar2 = func_0x0ca00838(param_1);
        iVar2 = iVar2 + -1;
        if (-1 < iVar2) {
          while (uVar5 = func_0x0ca00260(param_1,iVar2), uVar5 != 0) {
            iVar9 = func_0x0ca000b0(uVar5,0x40001);
            if (iVar9 == 0) {
              puVar7 = (uint *)func_0x0ca004e8(param_1 + 0x88);
              if (puVar7 == (uint *)0x0) {
                func_0x0ca008e8(uVar5);
              }
              else {
                uStack_40 = (uint)bVar1;
                *puVar7 = uStack_40;
                puVar7[1] = uVar8;
                puVar7[2] = uVar8;
                puVar7[3] = uVar5;
                puVar7[4] = uVar8;
                puVar7[5] = uVar8;
                FUN_0c999004(uVar5,*(undefined4 *)(param_1 + 0x84));
              }
              break;
            }
            bVar10 = iVar2 == 0;
            iVar2 = iVar2 + -1;
            if (bVar10) break;
          }
        }
        if (*(int *)(param_1 + 0x98) != 0) {
          *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
        }
      }
      goto LAB_0c99a114;
    }
  }
  if (*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x9c) + -1) {
    iVar2 = *(int *)(param_1 + 0x98) + 1;
    *(int *)(param_1 + 0x98) = iVar2;
    FUN_0c999514(param_1,iVar2,1);
  }
LAB_0c99a114:
  iVar2 = 0;
  for (uVar8 = 0; uVar5 = func_0x0ca00838(param_1), uVar8 < uVar5; uVar8 = uVar8 + 1) {
    iVar9 = func_0x0ca00260(param_1,uVar8);
    iVar3 = func_0x0ca000b0(iVar9,0x40001);
    if (iVar3 == 0) {
      iVar3 = func_0x0ca002b8(iVar9);
      if (((iVar3 != 0) && (*(int *)(iVar3 + 0x20) <= *(int *)(iVar9 + 0x28))) &&
         (*(int *)(iVar9 + 0x20) <= *(int *)(iVar3 + 0x28))) break;
      iVar2 = iVar2 + 1;
    }
  }
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x94) != 0) {
      iVar2 = *(int *)(param_1 + 0x94) + -1;
      *(int *)(param_1 + 0x94) = iVar2;
      FUN_0c999514(param_1,iVar2,0);
    }
  }
  else if (((1 < iVar2) && (*(int *)(param_1 + 0x98) != *(int *)(param_1 + 0x9c) + -1)) &&
          (uVar8 = *(byte *)(param_1 + 0xb9) & 0x10, (*(byte *)(param_1 + 0xb9) & 0x10) == 0)) {
    iVar2 = *(int *)(param_1 + 0x94);
    *(int *)(param_1 + 0x94) = iVar2 + 1;
    bVar1 = (**(code **)(param_1 + 0x60))(param_1,iVar2,*(undefined4 *)(param_1 + 0x5c));
    uVar5 = uVar8;
    while ((uVar6 = func_0x0ca00838(param_1), uVar5 < uVar6 &&
           (uVar6 = func_0x0ca00260(param_1,uVar5), uVar6 != 0))) {
      iVar2 = func_0x0ca000b0(uVar6,0x40001);
      if (iVar2 == 0) {
        iVar2 = func_0x0ca00e08(uVar6,0,2);
        iVar9 = func_0x0ca00e08(param_1,0,0x14);
        if (*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x9c) + -1) {
          *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + iVar9 + iVar2;
        }
        puVar7 = (uint *)func_0x0ca004e8(param_1 + 0x88);
        if (puVar7 == (uint *)0x0) {
          func_0x0ca008e8(uVar6);
        }
        else {
          uStack_40 = (uint)bVar1;
          *puVar7 = uStack_40;
          puVar7[1] = uVar8;
          puVar7[2] = uVar8;
          puVar7[3] = uVar6;
          puVar7[4] = uVar8;
          puVar7[5] = uVar8;
          FUN_0c999004(uVar6,*(undefined4 *)(param_1 + 0x84));
        }
        goto LAB_0c99a160;
      }
      uVar5 = uVar5 + 1;
    }
    iVar2 = func_0x0ca00e08(0,0,2);
    iVar9 = func_0x0ca00e08(param_1,0,0x14);
    if (*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x9c) + -1) {
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + iVar2 + iVar9;
    }
  }
LAB_0c99a160:
  *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) & 0xfb;
  return;
}



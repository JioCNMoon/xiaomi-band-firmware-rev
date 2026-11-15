//  @ 0xc21a01c  (thumb)

void FUN_0c21a01c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  uint uStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uRam200cadfc = param_2;
  func_0x0c3be6bc(param_2,1);
  func_0x0c1c2efa(uRam200cadfc,0);
  if ((param_3 != 0) && (uVar2 = func_0x0c1d7f7a(param_3), 7 < uVar2)) {
    FUN_0c216f78(uRam200cadfc);
    return;
  }
  iVar3 = (**(code **)(iRam200a1de8 + 0x14))();
  if (iVar3 == 0) {
    uVar8 = 0x2c69a974;
  }
  else {
    uStack_2c = iVar3 << 1;
    iVar3 = func_0x0c1d78e8(uStack_2c);
    if (iVar3 != 0) {
      uStack_30 = (**(code **)(iRam200a1de8 + 0x20))(iVar3,uStack_2c,4);
      if (uStack_30 == 0) {
        func_0x0c06b0e8(4,0x2c69a974,0x2c6ea7f5,0x2c69bc70);
      }
      else {
        iVar11 = 0;
        do {
          uStack_2c = 0;
          puVar10 = (ushort *)(iVar3 + -2);
          uStack_3c = (uint)*(ushort *)(iVar11 * 2 + 0x2c69c1b8);
          do {
            puVar10 = puVar10 + 1;
            if ((uStack_3c == *puVar10) &&
               (iVar4 = (**(code **)(iRam200a1de8 + 0x78))(uStack_3c), iVar4 != 0)) {
              iVar5 = func_0x0c1d78e8(iVar4 << 2);
              if (iVar5 == 0) {
                func_0x0c06b0e8(4,0x2c69a986,0x2c6ea7f5,0x2c69bc70);
                func_0x0c070790(iVar3);
                goto LAB_0c21a06c;
              }
              uVar2 = (**(code **)(iRam200a1de8 + 0x7c))(*puVar10,iVar5,iVar4);
              if ((uVar2 == 0) ||
                 (iStack_34 = (**(code **)(iRam200a1de8 + 4))(*puVar10), iStack_34 == 0)) {
                func_0x0c070790(iVar5);
              }
              else {
                iVar4 = -(uVar2 + 7 & 0xfffffff8);
                puStack_38 = (undefined1 *)((int)&uStack_40 + iVar4);
                func_0x0c4349c0((int)&uStack_40 + iVar4,0,uVar2);
                uVar9 = 0;
                uVar12 = 0;
                do {
                  pcVar6 = *(char **)(iVar5 + uVar9 * 4);
                  if (pcVar6 != (char *)0x0) {
                    if (*puVar10 == 0x13) {
                      cVar1 = cRam200a03b4;
                      if (((*(int *)(pcVar6 + 4) != 0xd24) &&
                          (cVar1 = cRam200a0420, *(int *)(pcVar6 + 4) != 0xd25)) || (cVar1 != '\0'))
                      {
LAB_0c21a1d4:
                        if (((*pcVar6 == '\x02') && (puStack_38[uVar9] == '\0')) &&
                           (uStack_40 = uVar9, iVar4 = (**(code **)(pcVar6 + 0x28))(0),
                           uVar9 = uStack_40, iVar4 != 0)) {
                          uVar12 = uVar12 + 1;
                          puStack_38[uStack_40] = 1;
                        }
                      }
                    }
                    else if ((*puVar10 != 0x15) || (*(int *)(pcVar6 + 4) != 0x3821))
                    goto LAB_0c21a1d4;
                  }
                  uVar9 = uVar9 + 1;
                } while ((uVar9 & 0xffff) < uVar2);
                func_0x0c070790(iVar5);
                if (uVar12 != 0) {
                  puVar7 = (uint *)func_0x0c1d7e94(0x200a3708);
                  func_0x0c4349c0(puVar7,0,8);
                  *puVar7 = (uint)*(ushort *)(iStack_34 + 0x10);
                  puVar7[1] = uVar12;
                  break;
                }
              }
            }
            uStack_2c = uStack_2c + 1 & 0xffff;
          } while (uStack_30 != uStack_2c);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0x14);
      }
      func_0x0c070790(iVar3);
      goto LAB_0c21a06c;
    }
    uVar8 = 0x2c69a986;
  }
  func_0x0c06b0e8(4,uVar8,0x2c6ea7f5,0x2c69bc70);
LAB_0c21a06c:
  FUN_0c217664(uRam200cadfc);
  return;
}



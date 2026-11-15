//  @ 0xc088370  (thumb)

/* WARNING: Possible PIC construction at 0x0c0884ac: Changing call to branch */

int FUN_0c088370(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar11;
  undefined4 unaff_r6;
  undefined4 uVar12;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar13;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int iVar14;
  undefined4 in_lr;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar16 = CONCAT44(unaff_r5,unaff_r6);
  software_hlt(0x14);
  puVar5 = &uStack_2c;
  uStack_2c = param_1;
  uStack_28 = param_2;
  iStack_24 = param_4;
  do {
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar12 = (undefined4)uVar16;
    puVar5[-1] = in_lr;
    puVar5[-2] = unaff_r7;
    puVar5[-3] = param_1;
    iVar2 = FUN_0c06f4ac();
    uVar10 = puVar5[-3];
    FUN_0c06a0ec(iVar2 + 0x1ac,0x2c5eb57d);
    iVar2 = FUN_0c06f4ac();
    FUN_0c06a0ec(iVar2 + 0x1ac,0x2c5eb5c7);
    uVar15 = 0xc0883a9;
    uVar16 = FUN_0c06a344(1);
    puVar9 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    iVar2 = (int)uVar16;
    puVar5[-5] = uVar15;
    puVar5[-6] = uVar12;
    puVar5[-7] = uVar11;
    puVar5[-8] = unaff_r4;
    puVar5[-9] = param_4;
    puVar5[-10] = uVar10;
    puVar5[-0xb] = iVar2;
    puVar5[-0xc] = uVar15;
    puVar5[-0xd] = puVar5 + -4;
    puVar5[-0xe] = uVar12;
    puVar5[-0xf] = uVar10;
    *(undefined8 *)(puVar5 + -0x11) = uVar16;
    puVar5[-0x12] = uVar15;
    puVar5[-0x13] = unaff_r11;
    puVar5[-0x14] = unaff_r10;
    puVar5[-0x15] = unaff_r9;
    puVar5[-0x16] = unaff_r8;
    puVar5[-0x17] = puVar5 + -4;
    puVar5[-0x18] = uVar12;
    puVar5[-0x19] = uVar11;
    puVar5[-0x1a] = unaff_r4;
    unaff_r7 = puVar5 + -0xef;
    func_0x0c4349c0(puVar5 + -0xed,0,0x18);
    puVar5[-0xe8] = 0x200;
    param_4 = 2;
    unaff_r9 = 0x41;
    unaff_r10 = 10;
    unaff_r8 = 0x2c5eb6fb;
    *(undefined2 *)(puVar5 + -0xe9) = 2;
    while (unaff_r4 = FUN_0c06e7d6(iVar2,puVar9,0x2c5eb6fb), unaff_r4 != -1) {
      if (unaff_r4 == 0x50) {
        puVar7 = (undefined4 *)FUN_0c06f508();
        uVar10 = FUN_0c065b16(*puVar7);
        puVar5[-0xe8] = uVar10;
      }
      else if (unaff_r4 < 0x51) {
        if (unaff_r4 == 0x36) {
          *(undefined2 *)(puVar5 + -0xe9) = 10;
        }
        else if (unaff_r4 == 0x48) {
          piVar6 = (int *)FUN_0c06f508();
          param_4 = *piVar6;
          puVar5[-0xea] = param_4;
        }
        else {
          if (unaff_r4 != 0x34) goto LAB_0c0884aa;
          param_4 = 2;
          *(undefined2 *)(puVar5 + -0xe9) = 2;
        }
      }
      else if (unaff_r4 == 0x72) {
        *(undefined2 *)(puVar5 + -0xe9) = 0x41;
      }
      else if (unaff_r4 == 0x75) {
        piVar6 = (int *)FUN_0c06f508();
        param_4 = *piVar6;
        puVar5[-0xeb] = param_4;
      }
      else {
        if (unaff_r4 != 0x70) goto LAB_0c0884aa;
        piVar6 = (int *)FUN_0c06f508();
        param_4 = *piVar6;
        puVar5[-0xed] = param_4;
      }
    }
    iVar3 = FUN_0c06f508();
    param_4 = *(int *)(iVar3 + 8);
    if ((param_4 != iVar2) && (param_4 = puVar5[-0xea], param_4 != 0)) {
      *(undefined1 *)(puVar5 + -0xdb) = 0;
      iVar3 = FUN_0c06f508();
      puVar7 = puVar5 + -0xdb;
      for (iVar3 = *(int *)(iVar3 + 8); iVar3 < iVar2; iVar3 = iVar3 + 1) {
        func_0x0c478536(puVar7,puVar9[iVar3],0x100);
        func_0x0c478536(puVar7,0x2c6ba5dc,0x100);
      }
      uVar1 = *(ushort *)(puVar5 + -0xe9);
      iVar14 = puVar5[-0xeb];
      iVar13 = puVar5[-0xed];
      puVar5[-0xec] = puVar7;
      FUN_0c068350(puVar5 + -0xe7,0xc,0x2c7af0ac,
                   (puVar5[-0xe8] & 0xff) << 8 | (uint)puVar5[-0xe8] >> 8 & 0xff);
      func_0x0c4349c0(puVar5 + -0x9b,0,0x20);
      iVar3 = 1;
      puVar5[-0x9a] = (uint)uVar1;
      puVar5[-0x99] = 1;
      puVar5[-0x9b] = 2;
      iVar2 = FUN_0c06a5f4(puVar5[-0xea],puVar5 + -0xe7,puVar5 + -0x9b,puVar5 + -0xee);
      if (-1 < iVar2) {
        iVar2 = puVar5[-0xee];
        if (*(int *)(iVar2 + 0x18) == 0) {
          puVar5[-0xea] = 0;
          puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar5 = 2;
        }
        else {
          iVar4 = FUN_0c06756c();
          puVar5[-0xea] = iVar4;
          if (iVar4 == 0) {
            puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar5 = 0xc;
          }
          else {
            iVar4 = func_0x0c2ff13c(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                                    *(undefined4 *)(iVar2 + 0xc));
            if (-1 < iVar4) {
              iVar8 = func_0x0c2f04f0(iVar4,*(undefined4 *)(iVar2 + 0x14),
                                      *(undefined4 *)(iVar2 + 0x10));
              if ((-1 < iVar8) && (iVar8 = func_0x0c2ff0fc(iVar4,0x2c62996e,1), -1 < iVar8)) {
                if (iVar14 == 0) {
                  iVar14 = 0x2c62996e;
                }
                else {
                  iVar3 = func_0x0c434888(iVar14);
                  iVar3 = iVar3 + 1;
                }
                iVar3 = func_0x0c2ff0fc(iVar4,iVar14,iVar3);
                if (-1 < iVar3) {
                  if (iVar13 == 0) {
                    iVar3 = 1;
                    iVar13 = 0x2c62996e;
                  }
                  else {
                    iVar3 = func_0x0c434888(iVar13);
                    iVar3 = iVar3 + 1;
                  }
                  iVar3 = func_0x0c2ff0fc(iVar4,iVar13,iVar3);
                  if (-1 < iVar3) {
                    iVar3 = func_0x0c434888(puVar7);
                    iVar3 = func_0x0c2ff0fc(iVar4,puVar7,iVar3 + 1);
                    if (-1 < iVar3) {
                      FUN_0c064b98(iVar2);
                      func_0x0c4349c0(puVar5 + -0xe7,0,0x30);
                      puVar5[-0xe1] = 0;
                      puVar5[-0xe0] = 1;
                      puVar5[-0xe7] = iVar4;
                      puVar5[-0xe6] = 1;
                      do {
                        do {
                          iVar2 = func_0x0c2fe34c(puVar5 + -0xe7,2,0xffffffff);
                        } while (iVar2 < 1);
                      } while ((((-1 < (int)(puVar5[-0xe5] << 0x1f)) ||
                                ((iVar2 = func_0x0c2ff458(iVar4,puVar5 + -0x9b,0x200), 0 < iVar2 &&
                                 (iVar2 = func_0x0c2ff0fc(1,puVar5 + -0x9b,iVar2), -1 < iVar2)))) &&
                               ((-1 < (int)(puVar5[-0xdf] << 0x1f) ||
                                ((iVar2 = func_0x0c2ff458(0,puVar5 + -0x9b,0x200), 0 < iVar2 &&
                                 (iVar2 = func_0x0c2ff0fc(iVar4,puVar5 + -0x9b,iVar2), -1 < iVar2)))
                                ))) && (((puVar5[-0xe5] | puVar5[-0xdf]) & 0x11) != 0x10));
                      FUN_0c070790(puVar5[-0xea]);
                      func_0x0c2fdba4(iVar4);
                      return iVar2;
                    }
                  }
                }
              }
              func_0x0c2fdba4(iVar4);
            }
            FUN_0c070790(puVar5[-0xea]);
          }
        }
        FUN_0c064b98(iVar2);
      }
      return -1;
    }
LAB_0c0884aa:
    param_1 = *puVar9;
    in_lr = 0xc0884b1;
    puVar5 = puVar5 + -0xef;
  } while( true );
}



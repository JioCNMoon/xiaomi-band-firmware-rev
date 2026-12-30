// FUN_0c101324 @ 0xc101324  (thumb)

int FUN_0c101324(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puStack_4c;
  uint uStack_44;
  undefined1 *puStack_40;
  undefined1 uStack_2d;
  uint auStack_2c [2];
  
  iVar3 = FUN_0c100c5c(param_1,auStack_2c);
  do {
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = 0;
    if (auStack_2c[0] < *(uint *)(*(int *)(param_1 + 0x68) + 0x20)) {
      iVar3 = (**(code **)(*(int *)(param_1 + 0x68) + 0xc))();
      if (0 < iVar3) goto LAB_0c101516;
      if (iVar3 == 0) {
        uVar6 = *(uint *)(param_2 + 0x3c);
        if (uVar6 == 0) {
LAB_0c101532:
          func_0x0c4c8db0(*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_1 + 0x1c),
                          *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x28));
          *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x18);
          func_0x0c4c8980(*(undefined4 *)(param_1 + 0x1c),0xff,
                          *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x28));
          *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
          *(uint *)(param_2 + 0x38) = auStack_2c[0];
          *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) | 0x20000;
          return 0;
        }
        uVar9 = 1;
        do {
          uVar8 = uVar9 - 1;
          iVar7 = *(int *)(param_1 + 0x68);
          iVar3 = uVar6 - uVar8;
          if (*(int *)(param_2 + 0x30) << 0xb < 0) {
            uVar2 = *(ushort *)(param_2 + 4);
            if (*(uint *)(iVar7 + 0x1c) < uVar9) {
              return -0x54;
            }
            puStack_4c = &uStack_2d;
            uStack_44 = 1;
            uVar6 = uVar8;
            do {
              while (*(int *)(param_2 + 0x40) != -2) {
LAB_0c1013ec:
                *(undefined4 *)(param_2 + 0x40) = 0xfffffffe;
                uVar5 = *(uint *)(*(int *)(param_1 + 0x68) + 0x14);
                iVar7 = uVar5 * (uVar6 / uVar5);
                *(int *)(param_2 + 0x44) = iVar7;
                uVar5 = *(uint *)(*(int *)(param_1 + 0x68) + 0x14);
                uVar4 = *(uint *)(*(int *)(param_1 + 0x68) + 0x28);
                uVar5 = uVar5 * (((uVar5 - 1) + iVar3 + uVar6) / uVar5);
                if (uVar4 <= uVar5) {
                  uVar5 = uVar4;
                }
                *(uint *)(param_2 + 0x48) = uVar5;
                iVar7 = FUN_0c0ff1b0(param_1,param_2 + 8,(uint)uVar2 << 10 | 0x20100000,iVar7,
                                     *(int *)(param_2 + 0x4c),uVar5);
                if (iVar7 < 0) {
                  return iVar7;
                }
              }
              uVar4 = *(uint *)(param_2 + 0x44);
              uVar5 = *(int *)(param_2 + 0x48) + uVar4;
              if ((uVar5 <= uVar6) || (uVar6 < uVar4)) goto LAB_0c1013ec;
              uVar5 = uVar5 - uVar6;
              if (uStack_44 <= uVar5) {
                uVar5 = uStack_44;
              }
              func_0x0c4c8db0(puStack_4c,(uVar6 - uVar4) + *(int *)(param_2 + 0x4c),uVar5);
              uStack_44 = uStack_44 - uVar5;
              if (uStack_44 == 0) goto LAB_0c101486;
              uVar6 = uVar6 + uVar5;
              puStack_4c = puStack_4c + uVar5;
            } while( true );
          }
          if (*(uint *)(iVar7 + 0x20) <= *(uint *)(param_2 + 0x38)) {
            return -0x54;
          }
          if (*(uint *)(iVar7 + 0x1c) < uVar9) {
            return -0x54;
          }
          iVar7 = FUN_0c0fe014(param_1,param_2 + 0x40,param_1,iVar3,*(uint *)(param_2 + 0x38),uVar8,
                               &uStack_2d,1);
          if (iVar7 != 0) {
            return iVar7;
          }
LAB_0c101486:
          puStack_40 = &uStack_2d;
          if ((auStack_2c[0] != 0xfffffffe) &&
             (*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= auStack_2c[0])) {
            FUN_0c124180(0x2cb25a00,0xe8,0);
LAB_0c101500:
            FUN_0c124180(0x2cb25a00,0xe9,0);
            goto LAB_0c10150a;
          }
          if (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < uVar9) goto LAB_0c101500;
          iVar3 = FUN_0c0fe6ac(param_1,param_1 + 0x10,param_1,1,auStack_2c[0],uVar8,puStack_40,1);
          if (iVar3 != 0) break;
          uVar6 = *(uint *)(param_2 + 0x3c);
          bVar1 = uVar6 <= uVar9;
          uVar9 = uVar9 + 1;
          if (bVar1) goto LAB_0c101532;
        } while( true );
      }
    }
    else {
LAB_0c10150a:
      FUN_0c124180(0x2cb25a00,0x114,iVar3);
LAB_0c101516:
      iVar3 = FUN_0c124180(0x2cb25a00,0x116,0);
    }
    if (iVar3 != -0x54) {
      return iVar3;
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    iVar3 = FUN_0c100c5c(param_1,auStack_2c);
  } while( true );
}



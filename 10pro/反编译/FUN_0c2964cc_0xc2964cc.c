// FUN_0c2964cc @ 0xc2964cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c2964cc(int param_1,uint param_2,int param_3,code *param_4,uint param_5,byte param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  bool bVar13;
  int iStack_3c;
  undefined4 uStack_34;
  
  piVar5 = (int *)(uint)param_6;
  if (100 < param_5) {
    return 8;
  }
  iVar7 = *(int *)(param_1 + 0x20);
  uVar4 = *(uint *)(param_1 + 0x28);
  if (iVar7 != 0) {
    puVar10 = (ushort *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c));
    puVar12 = puVar10;
    do {
      if ((((*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8)) <= param_2) &&
         (param_2 <= ((puVar12[1] & 0xff) << 8 | (uint)(puVar12[1] >> 8)))) {
        uVar1 = *(uint *)(puVar12 + 2);
        uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
        if (uVar4 - (int)puVar10 < uVar1) {
          return 8;
        }
        uVar8 = (int)puVar10 + uVar1 + 8;
        if (uVar8 <= uVar4) {
          uVar11 = *(uint *)((int)puVar10 + uVar1 + 4);
          puVar2 = (undefined4 *)
                   (((*(ushort *)((int)puVar10 + uVar1) & 0xff) << 8 |
                    (uint)(*(ushort *)((int)puVar10 + uVar1) >> 8)) - 1);
          uVar1 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18;
          uStack_34 = puVar2;
          switch(puVar2) {
          case (undefined4 *)0x0:
            FUN_0c354920();
            FUN_0c354960(1);
            FUN_0c354920(0x1b,0x90);
            FUN_0c354920(0x5c,0);
            FUN_0c354960(1);
            uRam20108fe8 = 1;
            uRam20108fe4 = 0;
            return 1;
          case (undefined4 *)0x2:
            goto FUN_0c356762;
          case (undefined4 *)0x3:
            *(char *)(param_1 + 0x70) = (char)uVar8;
            *(char *)(param_1 + 0xac) = (char)(uVar11 >> 0x18);
            piVar3 = *(int **)(*(int *)(*piVar5 + 0x158) + 0x18);
            (**(code **)(*piVar3 + 8))
                      (piVar3,*(undefined1 *)(*(int *)(*piVar5 + 0x158) + 8),param_5);
            FUN_0c135d0c(100);
            piVar3 = *(int **)(*(int *)(*piVar5 + 0x158) + 0x18);
            (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(*(int *)(*piVar5 + 0x158) + 8),uVar8);
            param_3 = FUN_0c354974();
            if (param_3 != 0) {
              FUN_0c130d20(6,0x2cb6f6b8,param_3);
              piVar3 = *(int **)(*(int *)(*piVar5 + 0x158) + 0x18);
              (**(code **)(*piVar3 + 8))
                        (piVar3,*(undefined1 *)(*(int *)(*piVar5 + 0x158) + 8),param_5);
              goto FUN_0c356762;
            }
            uStack_34 = (undefined4 *)CONCAT13((char)uVar8,(undefined3)uStack_34);
            rock_climbing(*piVar5,uVar1,(int)&uStack_34 + 3);
            puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x158) + 0x18);
            param_2 = (uint)*(byte *)(*(int *)(param_1 + 0x158) + 4);
            param_4 = *(code **)*puVar2;
            uVar4 = uVar8;
          case (undefined4 *)0x1:
            param_3 = (*param_4)(puVar2,param_2,uVar4);
            if (param_3 < 0) {
              FUN_0c130d20(&UNK_0c296580,0x2cb6e43c,0x2cd0bc34,param_3);
            }
            else {
              piVar5 = *(int **)(*(int *)(param_1 + 0x158) + 0x18);
              iVar7 = (**(code **)(*piVar5 + 0x14))
                                (piVar5,*(undefined1 *)(*(int *)(param_1 + 0x158) + 4),&UNK_0c4143f9
                                 ,param_1);
              if (iVar7 == 0) {
                FUN_0c130d20(&UNK_0c296580,0x2cb6e460,0x2cd0bc34,0xfffffffb);
                param_3 = -5;
              }
              else {
                piVar5 = *(int **)(*(int *)(param_1 + 0x158) + 0x18);
                param_3 = (**(code **)(*piVar5 + 4))
                                    (piVar5,*(undefined1 *)(*(int *)(param_1 + 0x158) + 4),uVar1,
                                     param_5);
                if (param_3 < 0) {
                  FUN_0c130d20(&UNK_0c296580,0x2cb6e47c,0x2cd0bc34,param_3);
                }
                else {
                  iVar6 = iStack_3c * 4;
                  iVar7 = param_1;
                  while( true ) {
                    param_3 = FUN_0c0e9c78(iVar7,iVar6 + param_5);
                    if (param_3 < 0) break;
                    param_5 = param_5 + 1;
                    iVar7 = iVar7 + 0x3c;
                    if (param_5 == 4) {
                      FUN_0c130d20(6,0x2cb6f710);
                      return param_3;
                    }
                  }
                  FUN_0c130d20(3,0x2cb6f6dc,0x2cd0bc34,iVar6 + param_5,param_3);
                  if ((param_5 & 0xff) != 0) {
                    uVar4 = (param_5 & 0xff) - 1;
                    iVar9 = param_1 + (uVar4 & 0xff) * 0x3c;
                    iVar7 = iVar6 + (uVar4 & 0xff);
                    do {
                      FUN_0c0e9cfc(iVar9,iVar7);
                      bVar13 = iVar7 != iVar6;
                      iVar9 = iVar9 + -0x3c;
                      iVar7 = iVar7 + -1;
                    } while (bVar13);
                  }
                }
                piVar5 = *(int **)(*(int *)(param_1 + 0x158) + 0x18);
                (**(code **)(*piVar5 + 0x18))(piVar5,&UNK_0c4143f9);
              }
            }
FUN_0c356762:
            aod_alarm_cb(param_1);
            return param_3;
          case (undefined4 *)0x4:
          case (undefined4 *)0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case (undefined4 *)0x5:
          case (undefined4 *)0x6:
          case (undefined4 *)0x7:
          case (undefined4 *)0x8:
          case (undefined4 *)0x9:
          case (undefined4 *)0xa:
          case (undefined4 *)0xb:
          case (undefined4 *)0xc:
          case (undefined4 *)0xd:
          case (undefined4 *)0xe:
          case (undefined4 *)0xf:
          case (undefined4 *)0x10:
          case (undefined4 *)0x11:
            iVar7 = FUN_0c130d20();
            return iVar7;
          }
        }
        break;
      }
      iVar7 = iVar7 + -1;
      puVar12 = puVar12 + 4;
    } while (iVar7 != 0);
  }
  if (param_5 == 0) {
    iVar7 = 0x9d;
  }
  else {
    iVar7 = 0x15;
  }
  return iVar7;
}



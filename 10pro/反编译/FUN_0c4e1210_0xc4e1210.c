// FUN_0c4e1210 @ 0xc4e1210  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4e1210(void)

{
  byte bVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piStack_3c;
  int *apiStack_2c [2];
  
  piVar8 = piRam20114be8;
  if (piRam20114be8 == (int *)0x0) {
    apiStack_2c[0] = piRam20114be8;
    iVar4 = FUN_0c4b9514(_FUN_0c4e1470,apiStack_2c);
    piVar2 = apiStack_2c[0];
    if (iVar4 == 0) {
      FUN_0c130d20(4,0x2cbba688,0x2ccb08c8,0x2cd2a990);
    }
    else {
      pbVar5 = (byte *)FUN_0c4b96c0(iVar4,apiStack_2c[0],0);
      if (pbVar5 == (byte *)0x0) {
        piRam20114be8 = (int *)0x0;
      }
      else {
        piStack_3c = piVar8;
        uVar13 = 0;
        do {
          if (uVar13 == 1) {
            puVar6 = (undefined1 *)FUN_0c130bb0(pbVar5,0x2c);
            if (puVar6 != (undefined1 *)0x0) {
              *puVar6 = 0;
            }
            iVar9 = sgateway(pbVar5,0,10);
            iVar12 = iVar9 * 0xc + 8;
            piVar8 = (int *)async_complete_screen_state_change(iVar12,1);
            if (piVar8 == (int *)0x0) {
              FUN_0c130d20(3,0x2cbb09bc,0x2ccb08c8,0x2cd2a974,iVar12);
              piRam20114be8 = piVar8;
              goto LAB_0c4e1430;
            }
            piVar8[1] = iVar9;
            FUN_0c130d20(6,0x2cbba6cc,0x2ccb08c8,0x2cd2a974,iVar9);
            *piVar8 = iVar4;
          }
          else if (2 < uVar13) {
            puVar6 = (undefined1 *)FUN_0c130bb0(pbVar5,0x2c);
            piVar11 = (int *)piVar8[1];
            if (piVar11 <= piStack_3c) goto LAB_0c4e1352;
            uVar10 = (uint)*pbVar5;
            piVar14 = piVar8 + (int)piStack_3c * 3 + 2;
            if (uVar10 != 0) {
              iVar9 = 0;
              bVar1 = 2;
              while (puVar6 != (undefined1 *)0x0) {
                *puVar6 = 0;
                switch(iVar9) {
                case 0:
                  if (*pbVar5 - 0x30 < 10) {
                    uVar3 = sgateway(pbVar5,0,10);
                    *(undefined2 *)piVar14 = uVar3;
                  }
                  else {
                    *(undefined2 *)piVar14 = 0xffff;
                  }
                  break;
                case 1:
                  if (*pbVar5 - 0x30 < 10) {
                    uVar3 = sgateway(pbVar5,0,10);
                    *(undefined2 *)((int)piVar14 + 2) = uVar3;
                  }
                  else {
                    *(undefined2 *)((int)piVar14 + 2) = 0xffff;
                  }
                  break;
                case 2:
                  piVar14[1] = (int)pbVar5;
                  break;
                case 3:
                  piVar14[2] = (int)pbVar5;
                }
                pbVar5 = puVar6 + 1;
                puVar7 = (undefined1 *)FUN_0c130bb0(pbVar5,0x2c);
                uVar10 = (uint)(byte)puVar6[1];
                if (uVar10 == 0) goto LAB_0c4e133e;
                iVar9 = bVar1 - 1;
                puVar6 = puVar7;
                bVar1 = bVar1 + 1;
              }
              switch(iVar9) {
              case 0:
                if (uVar10 - 0x30 < 10) {
                  uVar3 = sgateway(pbVar5,0,10);
                  *(undefined2 *)(piVar8 + (int)piStack_3c * 3 + 2) = uVar3;
                }
                else {
                  *(undefined2 *)(piVar8 + (int)piStack_3c * 3 + 2) = 0xffff;
                }
                break;
              case 1:
                if (uVar10 - 0x30 < 10) {
                  uVar3 = sgateway(pbVar5,0,10);
                  *(undefined2 *)((int)piVar14 + 2) = uVar3;
                }
                else {
                  *(undefined2 *)((int)piVar14 + 2) = 0xffff;
                }
                break;
              case 2:
                piVar14[1] = (int)pbVar5;
                break;
              case 3:
                piVar14[2] = (int)pbVar5;
              }
LAB_0c4e133e:
              piVar11 = (int *)piVar8[1];
            }
            piStack_3c = (int *)((int)piStack_3c + 1);
            if (piVar11 <= piStack_3c) break;
          }
          uVar13 = uVar13 + 1;
          pbVar5 = (byte *)FUN_0c4b96c0(iVar4,piVar2,uVar13);
        } while (pbVar5 != (byte *)0x0);
        piRam20114be8 = piVar8;
        if (piVar8 != (int *)0x0) {
LAB_0c4e1352:
          piRam20114be8 = piVar8;
          FUN_0c130d20(6,0x2cbba7ac,0x2ccb08c8,0x2cd2a990,piVar8,*piVar8);
          return;
        }
      }
LAB_0c4e1430:
      FUN_0c130d20(4,0x2cbba6e0,0x2ccb08c8,0x2cd2a990);
      aod_alarm_cb(iVar4);
    }
  }
  else {
    FUN_0c130d20(6,0x2cbba6a8,0x2ccb08c8,0x2cd2a990);
  }
  return;
}



// FUN_0c4e0fb4 @ 0xc4e0fb4  (thumb)

void FUN_0c4e0fb4(void)

{
  byte bVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piStack_3c;
  int *apiStack_2c [2];
  
  piStack_3c = piRam20114bec;
  if (piRam20114bec == (int *)0x0) {
    apiStack_2c[0] = piRam20114bec;
    iVar4 = FUN_0c4b9514(0x2cbba5b4,apiStack_2c);
    piVar2 = apiStack_2c[0];
    if (iVar4 == 0) {
      FUN_0c130d20(4,0x2cbba688,0x2ccb08c8,0x2cd2a9e4);
    }
    else {
      pbVar5 = (byte *)FUN_0c4b96c0(iVar4,apiStack_2c[0],0);
      if (pbVar5 == (byte *)0x0) {
        piRam20114bec = (int *)0x0;
      }
      else {
        uVar12 = 0;
        uVar13 = 0;
        do {
          if (uVar12 == 1) {
            puVar6 = (undefined1 *)FUN_0c130bb0(pbVar5,0x2c);
            if (puVar6 != (undefined1 *)0x0) {
              *puVar6 = 0;
            }
            iVar10 = sgateway(pbVar5,0,10);
            iVar11 = iVar10 * 0x10 + 8;
            piStack_3c = (int *)async_complete_screen_state_change(iVar11,1);
            if (piStack_3c == (int *)0x0) {
              FUN_0c130d20(3,0x2cbb09bc,0x2ccb08c8,0x2cd2a9c8,iVar11);
              piRam20114bec = piStack_3c;
              goto LAB_0c4e10ec;
            }
            piStack_3c[1] = iVar10;
            FUN_0c130d20(6,0x2cbba6cc,0x2ccb08c8,0x2cd2a9c8,iVar10);
            *piStack_3c = iVar4;
          }
          else if (2 < uVar12) {
            puVar6 = (undefined1 *)FUN_0c130bb0(pbVar5,0x2c);
            uVar9 = piStack_3c[1];
            if (uVar9 <= uVar13) {
              piRam20114bec = piStack_3c;
              return;
            }
            uVar8 = (uint)*pbVar5;
            piVar14 = piStack_3c + uVar13 * 4 + 2;
            if (uVar8 != 0) {
              uVar9 = 1;
              iVar10 = 0;
              bVar1 = 2;
              while (puVar6 != (undefined1 *)0x0) {
                *puVar6 = 0;
                switch(iVar10) {
                case 0:
                  if (*pbVar5 - 0x30 < 10) {
                    uVar3 = sgateway(pbVar5,0,10);
                    *(undefined2 *)piVar14 = uVar3;
                  }
                  else {
                    *(undefined2 *)piVar14 = 0;
                  }
                  break;
                case 1:
                  piVar14[1] = (int)pbVar5;
                  break;
                case 2:
                  piVar14[2] = (int)pbVar5;
                  break;
                case 3:
                  piVar14[3] = (int)pbVar5;
                }
                pbVar5 = puVar6 + 1;
                puVar7 = (undefined1 *)FUN_0c130bb0(pbVar5,0x2c);
                uVar8 = (uint)(byte)puVar6[1];
                if (uVar8 == 0) goto LAB_0c4e10ce;
                uVar9 = (uint)bVar1;
                iVar10 = uVar9 - 1;
                puVar6 = puVar7;
                bVar1 = bVar1 + 1;
              }
              switch(uVar9) {
              case 1:
                if (uVar8 - 0x30 < 10) {
                  uVar3 = sgateway(pbVar5,0,10);
                  *(undefined2 *)(piStack_3c + uVar13 * 4 + 2) = uVar3;
                }
                else {
                  *(undefined2 *)(piStack_3c + uVar13 * 4 + 2) = 0;
                }
                break;
              case 2:
                piVar14[1] = (int)pbVar5;
                break;
              case 3:
                piVar14[2] = (int)pbVar5;
                break;
              case 4:
                piVar14[3] = (int)pbVar5;
              }
LAB_0c4e10ce:
              uVar9 = piStack_3c[1];
            }
            uVar13 = uVar13 + 1;
            if (uVar9 <= uVar13) break;
          }
          uVar12 = uVar12 + 1;
          pbVar5 = (byte *)FUN_0c4b96c0(iVar4,piVar2,uVar12);
        } while (pbVar5 != (byte *)0x0);
        piRam20114bec = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piRam20114bec = piStack_3c;
          return;
        }
      }
LAB_0c4e10ec:
      FUN_0c130d20(4,0x2cbba6e0,0x2ccb08c8,0x2cd2a9e4);
      aod_alarm_cb(iVar4);
    }
  }
  else {
    FUN_0c130d20(4,0x2cbba6a8,0x2ccb08c8,0x2cd2a9e4);
  }
  return;
}



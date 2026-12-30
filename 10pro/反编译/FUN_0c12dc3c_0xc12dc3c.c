// FUN_0c12dc3c @ 0xc12dc3c  (thumb)

int FUN_0c12dc3c(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  byte *pbStack_74;
  byte abStack_68 [68];
  
  bVar1 = *param_2;
  if (bVar1 == 0) {
    return 0;
  }
  iVar8 = 0;
  iVar9 = 0;
  iVar7 = 0;
  pbStack_74 = (byte *)0x0;
  pbVar6 = param_2 + 1;
  iVar2 = 0;
  do {
    if (bVar1 == 0x25) {
      if (iVar7 == 0) {
        iVar7 = 1;
        func_0x0c4c8980(abStack_68,0,0x40);
        abStack_68[0] = 0x25;
        iVar3 = iVar7;
      }
      else {
        abStack_68[iVar2] = 0x25;
        iVar3 = iVar2 + 1;
      }
    }
    else if (iVar7 == 0) {
      (**(code **)(param_1 + 8))(param_1,bVar1);
      iVar8 = iVar8 + 1;
      iVar3 = iVar2;
    }
    else {
      abStack_68[iVar2] = bVar1;
      iVar3 = iVar2 + 1;
      puVar5 = (uint *)(param_3 + iVar9);
      if (bVar1 < 0x68) {
        if (0x29 < bVar1) {
          switch(bVar1) {
          case 0x2a:
            FUN_0c12a83c(abStack_68 + iVar2,0x2cbbd668,*puVar5);
            iVar3 = func_0x0c4c85b0(abStack_68);
            iVar9 = iVar9 + 4;
            break;
          default:
            goto LAB_0c12dd1a;
          case 0x2e:
            pbStack_74 = pbVar6;
            break;
          case 0x41:
          case 0x45:
          case 0x46:
          case 0x47:
          case 0x61:
          case 0x65:
          case 0x66:
          case 0x67:
            if (pbVar6[-2] == 0x68) {
              iVar9 = iVar9 + 4;
              uVar10 = FUN_0c67ddfc(*puVar5);
            }
            else {
              uVar10 = *(undefined8 *)puVar5;
              iVar9 = iVar9 + 8;
            }
            iVar2 = FUN_0c12fe98(param_1,abStack_68,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
            iVar7 = 0;
            iVar8 = iVar8 + iVar2;
            break;
          case 0x58:
          case 99:
          case 100:
LAB_0c12dd5a:
            bVar1 = pbVar6[-2];
            if (bVar1 == 0x6a) {
LAB_0c12de74:
              iVar2 = FUN_0c12fe98(param_1,abStack_68,*puVar5,puVar5[1]);
              iVar7 = 0;
              iVar9 = iVar9 + 8;
              iVar8 = iVar8 + iVar2;
            }
            else {
              if (bVar1 == 0x6c) {
                if (pbVar6[-3] == 0x6c) goto LAB_0c12de74;
LAB_0c12de48:
                uVar4 = *puVar5;
                iVar9 = iVar9 + 4;
              }
              else {
                switch(bVar1) {
                case 0x68:
                  if (pbVar6[-3] == 0x68) {
                    uVar4 = (uint)(byte)*puVar5;
                    iVar9 = iVar9 + 1;
                  }
                  else {
                    uVar4 = (uint)(short)*puVar5;
                    iVar9 = iVar9 + 2;
                  }
                  break;
                default:
                  goto LAB_0c12de48;
                }
              }
              iVar2 = FUN_0c12fe98(param_1,abStack_68,uVar4);
              iVar7 = 0;
              iVar8 = iVar8 + iVar2;
            }
          }
        }
      }
      else {
        uVar4 = (uint)(byte)(bVar1 + 0x97);
        if (uVar4 < 0x10) {
          if ((1 << uVar4 & 0x9041U) != 0) goto LAB_0c12dd5a;
          if (uVar4 == 7) {
            iVar7 = FUN_0c12fe98(param_1,abStack_68,*puVar5);
            iVar9 = iVar9 + 4;
            iVar8 = iVar8 + iVar7;
            iVar7 = 0;
          }
          else {
            if (uVar4 != 10) goto LAB_0c12dd1a;
            if (pbStack_74 == (byte *)0x0) {
              iVar7 = func_0x0c4c85b0(puVar5);
              iVar9 = iVar9 + 1 + iVar7;
            }
            else {
              iVar7 = sgateway(pbStack_74,0);
              iVar9 = iVar9 + iVar7;
            }
            iVar2 = FUN_0c12fe98(param_1,abStack_68,puVar5);
            iVar7 = 0;
            iVar8 = iVar8 + iVar2;
            pbStack_74 = (byte *)0x0;
          }
        }
        else {
LAB_0c12dd1a:
        }
      }
    }
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar2 = iVar3;
    if (bVar1 == 0) {
      return iVar8;
    }
  } while( true );
}



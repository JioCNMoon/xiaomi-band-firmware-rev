// FUN_0c07c03e @ 0xc07c03e  (thumb)

int FUN_0c07c03e(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int iVar13;
  int iStack_2c;
  
  iVar13 = 1;
  iStack_2c = param_4;
  while (iVar1 = FUN_0c06e7d6(param_2,param_3,0x2c5e7e5a), iVar1 != -1) {
    if (iVar1 == 0x65) {
      iStack_2c = 1;
    }
    else if (iVar1 == 0x6e) {
      iVar13 = 0;
    }
    else {
      if (iVar1 != 0x45) {
        (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
        return -1;
      }
      iStack_2c = 0;
    }
  }
  iVar1 = FUN_0c06f508();
  iVar1 = *(int *)(iVar1 + 8);
  puVar12 = param_3 + iVar1;
  do {
    if (param_2 <= iVar1) {
      if (iVar13 != 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2c62929c);
        iVar13 = 0;
      }
      return iVar13;
    }
    iVar2 = FUN_0c06f508();
    if (*(int *)(iVar2 + 8) != iVar1) {
      (**(code **)(param_1 + 0x18))(param_1,0x2c6ba5dc);
    }
    if (iStack_2c != 0) {
      pbVar9 = (byte *)*puVar12;
      pbVar7 = pbVar9;
      while (bVar4 = *pbVar9, bVar4 != 0) {
        if (bVar4 == 0x5c) {
          bVar4 = pbVar9[1];
          pbVar10 = pbVar9 + 1;
          if (bVar4 < 0xe) {
            switch(bVar4) {
            case 0:
              *pbVar7 = 0x5c;
              pbVar7[1] = 0;
              goto LAB_0c07c1ae;
            default:
LAB_0c07c122:
              pbVar8 = pbVar7 + 2;
              *pbVar7 = 0x5c;
              pbVar7[1] = pbVar9[1];
              goto LAB_0c07c0f4;
            case 7:
              bVar4 = 7;
              break;
            case 8:
              bVar4 = 8;
              break;
            case 10:
              bVar4 = 10;
              break;
            case 0xb:
              bVar4 = 0xb;
              break;
            case 0xc:
              bVar4 = 0xc;
              break;
            case 0xd:
              bVar4 = 0xd;
            }
          }
          else if (bVar4 != 0x5c) {
            if (bVar4 != 0x78) {
              if (bVar4 != 0x30) goto LAB_0c07c122;
              bVar4 = 0;
              pbVar8 = pbVar10;
              do {
                pbVar11 = pbVar8 + 1;
                pbVar10 = pbVar8;
                if (8 < (byte)(pbVar8[1] - 0x30)) break;
                bVar4 = (pbVar8[1] - 0x30) + bVar4 * '\b';
                pbVar10 = pbVar9 + 4;
                pbVar8 = pbVar11;
              } while (pbVar9 + 4 != pbVar11);
              pbVar8 = pbVar7 + 1;
              *pbVar7 = bVar4;
              goto LAB_0c07c0f4;
            }
            iVar2 = 0;
            do {
              bVar4 = (byte)iVar2;
              pbVar8 = pbVar10 + 1;
              uVar6 = (uint)*pbVar8;
              iVar3 = SeApi_Stack_Init_upper_layer(uVar6);
              if (iVar3 == 0) break;
              uVar5 = uVar6 - 0x30;
              if (9 < uVar5) {
                iVar3 = FUN_0c0640fe(uVar6);
                uVar5 = iVar3 - 0x57;
              }
              iVar2 = iVar2 * 0x10 + uVar5;
              bVar4 = (byte)iVar2;
              pbVar10 = pbVar8;
            } while (pbVar8 != pbVar9 + 3);
          }
          pbVar8 = pbVar7 + 1;
          *pbVar7 = bVar4;
        }
        else {
          pbVar8 = pbVar7 + 1;
          *pbVar7 = bVar4;
          pbVar10 = pbVar9;
        }
LAB_0c07c0f4:
        pbVar7 = pbVar8;
        pbVar9 = pbVar10 + 1;
      }
      *pbVar7 = 0;
    }
LAB_0c07c1ae:
    (**(code **)(param_1 + 0x18))(param_1,0x2c64bb12,*puVar12);
    iVar1 = iVar1 + 1;
    puVar12 = puVar12 + 1;
  } while( true );
}



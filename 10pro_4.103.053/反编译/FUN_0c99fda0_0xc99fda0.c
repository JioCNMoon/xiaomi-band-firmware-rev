// FUN_0c99fda0 @ 0xc99fda0  (thumb)

undefined4 FUN_0c99fda0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  undefined1 uStack_46;
  byte bStack_45;
  int iStack_44;
  undefined2 auStack_40 [2];
  byte *pbStack_3c;
  byte *pbStack_38;
  undefined1 auStack_34 [4];
  byte *pbStack_30;
  undefined2 uStack_2c;
  
  if ((iRam2011e778 << 0x1e < 0) && (pcRam2011e7a4 != (code *)0x0)) {
    auStack_40[0] = 0;
    pbStack_3c = param_1;
    pbStack_38 = param_2;
    (*pcRam2011e7a4)(1,auStack_40);
  }
  else if (param_2 == (byte *)0x0) {
    if (iRam2011e8c0 != 0) {
      auStack_40[0] = *(undefined2 *)(iRam2011e8c0 + 8);
      pbStack_3c = param_2;
      pbStack_38 = param_2;
      (**(code **)(iRam2011e8c0 + 0xc))(1,auStack_40);
    }
  }
  else {
    iVar2 = FUN_0c9a8a6c(param_1,param_2,1);
    if (iVar2 != 0) {
      return 3;
    }
    if (iRam2011e8c0 != 0) {
      *(byte *)(iRam2011e8c0 + 10) = *(byte *)(iRam2011e8c0 + 10) & 0xfb;
    }
    if (param_1 != (byte *)0x0) {
      bVar7 = 0;
      pbVar5 = param_1;
      do {
        uVar3 = FUN_0c9a8c70(pbVar5,&uStack_46,&bStack_45);
        iVar4 = FUN_0c9a8ca8(pbVar5,&iStack_44);
        iVar2 = FUN_0c99fcd8(0,uStack_46,uVar3,bStack_45,iVar4,iStack_44);
        if ((iVar2 != 0) || (iVar2 = iRam2011e8c0, iRam2011e8c0 != 0)) {
          if (iVar4 == 0) {
            do {
              if (-1 < (int)((uint)*(byte *)(iVar2 + 10) << 0x1d)) {
                auStack_40[0] = *(undefined2 *)(iVar2 + 8);
                bStack_45 = pbVar5[1];
                if ((int)((uint)*pbVar5 << 0x1b) < 0) {
                  pbStack_38 = (byte *)0x3;
                  pbVar6 = pbVar5 + 3;
                }
                else {
                  pbStack_38 = (byte *)0x6;
                  pbVar6 = pbVar5 + 6;
                }
                if ((int)((uint)*pbVar5 << 0x1c) < 0) {
                  pbStack_38 = pbVar6 + ((*pbVar6 + 1) - (int)pbVar5);
                }
                bVar1 = *(byte *)(iVar2 + 10);
                pbStack_3c = pbVar5;
                if ((bVar1 & 1) != 0) {
                  *(byte *)(iVar2 + 10) = *(byte *)(iVar2 + 10) | 4;
                  pbStack_3c = param_1;
                  pbStack_38 = param_2;
                  bVar7 = bVar1 & 1;
                }
                (**(code **)(iVar2 + 0xc))(1,auStack_40);
              }
              iVar2 = FUN_0c99fcd8(iVar2,uStack_46,uVar3,bStack_45,0,iStack_44);
            } while (iVar2 != 0);
          }
          else {
            do {
              while (-1 < (int)((uint)*(byte *)(iVar2 + 10) << 0x1d)) {
                auStack_40[0] = *(undefined2 *)(iVar2 + 8);
                pbStack_38 = (byte *)(iStack_44 + (iVar4 - (int)pbVar5));
                bVar1 = *(byte *)(iVar2 + 10);
                pbStack_3c = pbVar5;
                if ((bVar1 & 1) != 0) {
                  *(byte *)(iVar2 + 10) = *(byte *)(iVar2 + 10) | 4;
                  pbStack_3c = param_1;
                  pbStack_38 = param_2;
                  bVar7 = bVar1 & 1;
                }
                (**(code **)(iVar2 + 0xc))(1,auStack_40);
                iVar2 = FUN_0c99fcd8(iVar2,uStack_46,uVar3,bStack_45,iVar4,iStack_44);
                if (iVar2 == 0) goto LAB_0c99fec4;
              }
              iVar2 = FUN_0c99fcd8(iVar2,uStack_46,uVar3,bStack_45,iVar4,iStack_44);
            } while (iVar2 != 0);
          }
        }
LAB_0c99fec4:
        pbVar5 = (byte *)FUN_0c9a8c30(pbVar5);
      } while (pbVar5 != (byte *)0x0);
      if (bVar7 != 0) {
        return 0;
      }
    }
    uStack_2c = SUB42(param_2,0);
    auStack_34[0] = 0;
    pbStack_30 = param_1;
    FUN_0c99e4b4(9,auStack_34);
  }
  return 0;
}



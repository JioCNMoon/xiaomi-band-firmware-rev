// FUN_0c663930 @ 0xc663930  (thumb)

undefined4 FUN_0c663930(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined1 uStack_46;
  byte bStack_45;
  int iStack_44;
  undefined2 auStack_40 [2];
  byte *pbStack_3c;
  byte *pbStack_38;
  undefined1 auStack_34 [4];
  byte *pbStack_30;
  undefined2 uStack_2c;
  
  if ((iRam20127c0c << 0x1e < 0) && (pcRam20127c38 != (code *)0x0)) {
    auStack_40[0] = 0;
    pbStack_3c = param_1;
    pbStack_38 = param_2;
    (*pcRam20127c38)(1,auStack_40);
  }
  else if (param_2 == (byte *)0x0) {
    if (iRam20127d54 != 0) {
      auStack_40[0] = *(undefined2 *)(iRam20127d54 + 8);
      pbStack_3c = param_2;
      pbStack_38 = param_2;
      (**(code **)(iRam20127d54 + 0xc))(1,auStack_40);
    }
  }
  else {
    iVar2 = FUN_0c66c374(param_1,param_2,1);
    if (iVar2 != 0) {
      return 3;
    }
    if (iRam20127d54 != 0) {
      *(byte *)(iRam20127d54 + 10) = *(byte *)(iRam20127d54 + 10) & 0xfb;
    }
    if (param_1 != (byte *)0x0) {
      bVar1 = 0;
      pbVar5 = param_1;
      do {
        uVar3 = FUN_0c66c578(pbVar5,&uStack_46,&bStack_45);
        iVar4 = FUN_0c66c5b0(pbVar5,&iStack_44);
        iVar7 = iStack_44;
        bVar9 = bStack_45;
        uVar8 = uStack_46;
        iVar2 = FUN_0c663858(0,uStack_46,uVar3,bStack_45,iVar4,iStack_44);
        if ((iVar2 != 0) || (iVar2 = iRam20127d54, iRam20127d54 != 0)) {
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
                bVar9 = *(byte *)(iVar2 + 10);
                pbStack_3c = pbVar5;
                if ((bVar9 & 1) != 0) {
                  *(byte *)(iVar2 + 10) = *(byte *)(iVar2 + 10) | 4;
                  pbStack_3c = param_1;
                  pbStack_38 = param_2;
                  bVar1 = bVar9 & 1;
                }
                (**(code **)(iVar2 + 0xc))(1,auStack_40);
                iVar7 = iStack_44;
                bVar9 = bStack_45;
                uVar8 = uStack_46;
              }
              iVar2 = FUN_0c663858(iVar2,uVar8,uVar3,bVar9,0,iVar7);
            } while (iVar2 != 0);
          }
          else {
            do {
              while (-1 < (int)((uint)*(byte *)(iVar2 + 10) << 0x1d)) {
                auStack_40[0] = *(undefined2 *)(iVar2 + 8);
                bVar9 = *(byte *)(iVar2 + 10);
                pbStack_3c = pbVar5;
                pbStack_38 = (byte *)((iVar4 - (int)pbVar5) + iVar7);
                if ((bVar9 & 1) != 0) {
                  *(byte *)(iVar2 + 10) = *(byte *)(iVar2 + 10) | 4;
                  pbStack_3c = param_1;
                  pbStack_38 = param_2;
                  bVar1 = bVar9 & 1;
                }
                (**(code **)(iVar2 + 0xc))(1,auStack_40);
                iVar7 = iStack_44;
                bVar9 = bStack_45;
                uVar8 = uStack_46;
                iVar2 = FUN_0c663858(iVar2,uStack_46,uVar3,bStack_45,iVar4,iStack_44);
                if (iVar2 == 0) goto LAB_0c663a64;
              }
              iVar2 = FUN_0c663858(iVar2,uVar8,uVar3,bVar9,iVar4,iVar7);
            } while (iVar2 != 0);
          }
        }
LAB_0c663a64:
        pbVar5 = (byte *)FUN_0c66c538(pbVar5);
      } while (pbVar5 != (byte *)0x0);
      if (bVar1 != 0) {
        return 0;
      }
    }
    uStack_2c = SUB42(param_2,0);
    auStack_34[0] = 0;
    pbStack_30 = param_1;
    FUN_0c662098(9,auStack_34);
  }
  return 0;
}



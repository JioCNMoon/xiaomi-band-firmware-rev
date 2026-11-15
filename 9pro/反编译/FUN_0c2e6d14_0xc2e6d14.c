//  @ 0xc2e6d14  (thumb)

byte * FUN_0c2e6d14(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_4c;
  int aiStack_48 [6];
  int iStack_30;
  
  iVar1 = func_0x0c1c4020(param_1,&uStack_4c);
  if (iVar1 != 0) {
    func_0x0c4349c0(aiStack_48,0,0x28);
    iVar1 = func_0x0c1c3edc(aiStack_48,param_1,0);
    if (iVar1 == 1) {
      if (iStack_30 == 0) {
        uVar5 = 5;
      }
      else {
        uVar5 = uStack_4c & 0x1f;
      }
      pbVar2 = (byte *)func_0x0c1ea974((uStack_4c << 0xb) >> 0x15,uStack_4c >> 0x15,uVar5);
      if (pbVar2 != (byte *)0x0) {
        uVar7 = uStack_4c << 0xb;
        uVar8 = func_0x0c1e7d80(uVar7 >> 0x15,uStack_4c >> 0x15,uVar5);
        *(int *)(pbVar2 + 4) = (int)uVar8;
        if (iStack_30 == 0) {
          iVar1 = func_0x0c1c13f8(uVar5,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
          sVar6 = 0;
          do {
            iVar3 = (int)sVar6;
            if ((int)(uStack_4c >> 0x15) <= iVar3) goto LAB_0c2e6da8;
            pbVar4 = (byte *)0x0;
            if (*(code **)(aiStack_48[0] + 8) == (code *)0x0) break;
            iVar3 = (**(code **)(aiStack_48[0] + 8))
                              (aiStack_48[0],aiStack_48,0,iVar3,(ushort)((uStack_4c << 0xb) >> 0x15)
                               ,(short)((ushort)(byte)((uint)(iVar1 << 0x15) >> 0x18) *
                                       (ushort)(uVar7 >> 0x15)) * iVar3 + *(int *)(pbVar2 + 8));
            sVar6 = sVar6 + 1;
          } while (iVar3 == 1);
        }
        else {
          func_0x0c4349f0(*(undefined4 *)(pbVar2 + 8),iStack_30);
          func_0x0c1e9be0(pbVar2);
LAB_0c2e6da8:
          *pbVar2 = *pbVar2 & 0xe0 | (byte)uVar5;
          pbVar4 = pbVar2;
        }
        func_0x0c1c1c98(aiStack_48);
        if (pbVar4 != (byte *)0x0) {
          return pbVar4;
        }
        func_0x0c1e8abc(*(undefined4 *)(pbVar2 + 8));
        FUN_0c2e6d02(pbVar2);
        return (byte *)0x0;
      }
      func_0x0c1c1c98(aiStack_48);
    }
  }
  return (byte *)0x0;
}



// FUN_0c065b24 @ 0xc065b24  (thumb)

uint FUN_0c065b24(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  byte abStack_24 [8];
  
  if (param_2 == 0) {
    param_1 = FUN_0c064b8a(0x2c5e412c,0x187,0);
  }
  if (param_1 == 2) {
    iVar4 = 0;
    func_0x0c4349c0(param_3,0,4);
    pbVar5 = (byte *)(param_2 + -1);
    iVar3 = 0;
    do {
      while( true ) {
        pbVar5 = pbVar5 + 1;
        uVar6 = (uint)*pbVar5;
        if (uVar6 != 0x2e) break;
        if (3 < iVar4) goto LAB_0c065b84;
LAB_0c065b8e:
        if (iVar3 == 0) goto LAB_0c065b84;
        abStack_24[iVar3] = 0;
        uVar1 = FUN_0c065b16(abStack_24);
        if (0xff < uVar1) goto LAB_0c065b84;
        *(char *)(param_3 + iVar4) = (char)uVar1;
        if (uVar6 == 0) {
          return (uint)(iVar4 == 3);
        }
        iVar3 = 0;
        iVar4 = iVar4 + 1;
      }
      if (uVar6 == 0) goto LAB_0c065b8e;
      if (9 < uVar6 - 0x30) break;
      bVar7 = iVar3 != 3;
      abStack_24[iVar3] = *pbVar5;
      iVar3 = iVar3 + 1;
    } while (bVar7);
LAB_0c065b84:
    uVar6 = 0;
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0x61;
    uVar6 = 0xffffffff;
  }
  return uVar6;
}



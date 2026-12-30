// FUN_0c49325c @ 0xc49325c  (thumb)

int FUN_0c49325c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  pbVar4 = *(byte **)(param_1 + 0xc);
  uVar6 = (uint)*pbVar4;
  if (uVar6 != 0) {
    iVar7 = 0;
    do {
      while( true ) {
        switch(uVar6) {
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x43:
        case 0x4c:
        case 0x55:
        case 0x61:
        case 0x62:
        case 99:
        case 100:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0x6c:
        case 0x6d:
        case 0x6e:
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
          iVar2 = FUN_0c492d50(param_1);
          if (iVar7 != 0) goto code_r0x0c49337c;
          goto code_r0x0c4932e0;
        default:
          goto LAB_0c4932cc;
        case 0x44:
          if ((pbVar4[1] & 0xdf) == 0x54) {
            iVar2 = FUN_0c4922cc();
          }
          else {
            iVar2 = FUN_0c492d50(param_1);
          }
          break;
        case 0x45:
          goto code_r0x0c4932ce;
        case 0x49:
          if (iVar7 != 0) {
            *(byte **)(param_1 + 0xc) = pbVar4 + 1;
            iVar2 = FUN_0c4931f8(param_1);
            uVar3 = 4;
            goto code_r0x0c49335a;
          }
          goto LAB_0c4932cc;
        case 0x4d:
          if (iVar7 != 0) {
            *(byte **)(param_1 + 0xc) = pbVar4 + 1;
            uVar6 = (uint)pbVar4[1];
            pbVar4 = pbVar4 + 1;
            goto joined_r0x0c493344;
          }
          goto LAB_0c4932cc;
        case 0x53:
          iVar2 = FUN_0c492128(param_1,1,pbVar4,uVar6 - 0x30,param_4);
          if (iVar7 != 0) goto code_r0x0c49337c;
          pbVar4 = *(byte **)(param_1 + 0xc);
          bVar1 = *pbVar4;
          iVar7 = iVar2;
          goto joined_r0x0c493332;
        case 0x54:
          iVar2 = FUN_0c491fac(param_1);
        }
        if (iVar7 != 0) break;
code_r0x0c4932e4:
        pbVar4 = *(byte **)(param_1 + 0xc);
        uVar6 = (uint)*pbVar4;
        iVar7 = iVar2;
        if ((uVar6 == 0x45) || ((param_2 & 1) == 0)) goto joined_r0x0c493344;
        if ((iVar2 == 0) || (iVar5 = *(int *)(param_1 + 0x20), *(int *)(param_1 + 0x24) <= iVar5))
        goto LAB_0c4932cc;
        *(int *)(*(int *)(param_1 + 0x1c) + iVar5 * 4) = iVar2;
        *(int *)(param_1 + 0x20) = iVar5 + 1;
        bVar1 = *pbVar4;
joined_r0x0c493332:
        uVar6 = (uint)bVar1;
        if (uVar6 == 0) goto LAB_0c4932cc;
      }
code_r0x0c49337c:
      uVar3 = 1;
code_r0x0c49335a:
      iVar2 = FUN_0c4919d8(param_1,uVar3,iVar7,iVar2);
code_r0x0c4932e0:
      if (uVar6 != 0x53) goto code_r0x0c4932e4;
      pbVar4 = *(byte **)(param_1 + 0xc);
      uVar6 = (uint)*pbVar4;
      iVar7 = iVar2;
joined_r0x0c493344:
    } while (uVar6 != 0);
  }
LAB_0c4932cc:
  iVar7 = 0;
code_r0x0c4932ce:
  return iVar7;
}



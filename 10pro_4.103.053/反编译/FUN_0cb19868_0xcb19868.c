// FUN_0cb19868 @ 0xcb19868  (thumb)

undefined4 FUN_0cb19868(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == (byte *)0x0) {
    puVar3 = (undefined2 *)FUN_0cb1966a(param_2,3,param_3,param_4,param_4);
    uVar2 = uRam2cd1ccbe;
    if (puVar3 == (undefined2 *)0x0) {
      uVar6 = 0;
    }
    else {
      *puVar3 = uRam2cd1ccbc;
      *(undefined1 *)(puVar3 + 1) = uVar2;
      uVar6 = 1;
    }
  }
  else {
    iVar9 = 0;
    for (pbVar7 = param_1; bVar1 = *pbVar7, bVar1 != 0; pbVar7 = pbVar7 + 1) {
      if (bVar1 < 0x23) {
        if ((bVar1 < 8) || ((0x4000037U >> (uint)(byte)(bVar1 - 8) & 1) == 0)) goto LAB_0cb1989a;
LAB_0cb198a2:
        iVar9 = iVar9 + 1;
      }
      else {
        if (bVar1 == 0x5c) goto LAB_0cb198a2;
LAB_0cb1989a:
        if (bVar1 < 0x20) {
          iVar9 = iVar9 + 5;
        }
      }
    }
    iVar8 = ((int)pbVar7 - (int)param_1) + iVar9;
    pbVar7 = (byte *)FUN_0cb1966a(param_2,iVar8 + 3,(int)pbVar7 - (int)param_1,0,param_4);
    if (pbVar7 == (byte *)0x0) {
      uVar6 = 0;
    }
    else if (iVar9 == 0) {
      *pbVar7 = 0x22;
      func_0x0cbbb388(pbVar7 + 1,param_1,iVar8);
      pbVar7[iVar8 + 1] = 0x22;
      pbVar7[iVar8 + 2] = 0;
      uVar6 = 1;
    }
    else {
      *pbVar7 = 0x22;
      pbVar5 = pbVar7;
      while( true ) {
        pbVar10 = pbVar5 + 1;
        bVar1 = *param_1;
        if (bVar1 == 0) break;
        if (((bVar1 < 0x20) || (bVar1 == 0x22)) || (bVar1 == 0x5c)) {
          pbVar4 = pbVar5 + 2;
          *pbVar10 = 0x5c;
          bVar1 = *param_1;
          if (bVar1 < 0x23) {
            switch(bVar1) {
            case 8:
              pbVar5[2] = 0x62;
              break;
            case 9:
              pbVar5[2] = 0x74;
              break;
            case 10:
              pbVar5[2] = 0x6e;
              break;
            default:
LAB_0cb1997c:
              FUN_0ca468b8(pbVar4,0x2cbd8b0c);
              pbVar4 = pbVar5 + 6;
              break;
            case 0xc:
              pbVar5[2] = 0x66;
              break;
            case 0xd:
              pbVar5[2] = 0x72;
              break;
            case 0x22:
              pbVar5[2] = 0x22;
            }
          }
          else {
            if (bVar1 != 0x5c) goto LAB_0cb1997c;
            pbVar5[2] = 0x5c;
          }
        }
        else {
          *pbVar10 = bVar1;
          pbVar4 = pbVar10;
        }
        param_1 = param_1 + 1;
        pbVar5 = pbVar4;
      }
      pbVar7[iVar8 + 1] = 0x22;
      pbVar7[iVar8 + 2] = 0;
      uVar6 = 1;
    }
  }
  return uVar6;
}



// FUN_0c08865c @ 0xc08865c  (thumb)

undefined4 FUN_0c08865c(byte *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  
  if (param_2 != 0) {
    if (param_1 == (byte *)0x0) {
      iVar6 = FUN_0c083062(param_2,3,param_3,param_4,param_4);
      if (iVar6 != 0) {
        FUN_0c0669b4(iVar6,0x2c65a0bd);
        return 1;
      }
    }
    else {
      iVar6 = 0;
      pbVar5 = param_1;
LAB_0c088678:
      while( true ) {
        pbVar3 = pbVar5 + 1;
        bVar4 = *pbVar5;
        if (bVar4 == 0) break;
        pbVar5 = pbVar3;
        if (0x22 < bVar4) goto LAB_0c0886ea;
        if ((7 < bVar4) && (param_3 = (0x4000037U >> (uint)(byte)(bVar4 - 8)) << 0x1f, param_3 < 0))
        goto LAB_0c0886e4;
        if (bVar4 < 0x20) {
          iVar6 = iVar6 + 5;
        }
      }
      pbVar5 = pbVar5 + (iVar6 - (int)param_1);
      puVar1 = (undefined1 *)FUN_0c083062(param_2,pbVar5 + 3,param_3,0,param_4);
      if (puVar1 != (undefined1 *)0x0) {
        pbVar3 = puVar1 + 1;
        *puVar1 = 0x22;
        if (iVar6 == 0) {
          func_0x0c4349f0(pbVar3,param_1,pbVar5);
          puVar1[(int)(pbVar5 + 1)] = 0x22;
          puVar1[(int)(pbVar5 + 2)] = 0;
        }
        else {
          param_1 = param_1 + -1;
          while( true ) {
            param_1 = param_1 + 1;
            bVar4 = *param_1;
            if (bVar4 == 0) break;
            if (((0x1f < bVar4) && (bVar4 != 0x22)) && (bVar4 != 0x5c)) {
              *pbVar3 = bVar4;
              pbVar2 = pbVar3;
              goto LAB_0c088726;
            }
            pbVar2 = pbVar3 + 1;
            *pbVar3 = 0x5c;
            bVar4 = *param_1;
            if (0xd < bVar4) {
              if ((bVar4 != 0x22) && (bVar4 != 0x5c)) goto LAB_0c088770;
              pbVar3[1] = bVar4;
              goto LAB_0c088726;
            }
            switch(bVar4) {
            case 8:
              bVar4 = 0x62;
              break;
            case 9:
              pbVar3[1] = 0x74;
              goto LAB_0c088726;
            case 10:
              bVar4 = 0x6e;
              break;
            default:
LAB_0c088770:
              FUN_0c068300(pbVar2,0x2c66179a);
              pbVar2 = pbVar3 + 5;
              goto LAB_0c088726;
            case 0xc:
              bVar4 = 0x66;
              break;
            case 0xd:
              bVar4 = 0x72;
            }
            pbVar3[1] = bVar4;
LAB_0c088726:
            pbVar3 = pbVar2 + 1;
          }
          puVar1[(int)(pbVar5 + 1)] = 0x22;
          puVar1[(int)(pbVar5 + 2)] = 0;
        }
        return 1;
      }
    }
  }
  return 0;
LAB_0c0886ea:
  if (bVar4 == 0x5c) {
LAB_0c0886e4:
    iVar6 = iVar6 + 1;
  }
  goto LAB_0c088678;
}



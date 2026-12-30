// FUN_0c174c78 @ 0xc174c78  (thumb)

undefined4 FUN_0c174c78(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined2 *puVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == (byte *)0x0) {
    puVar4 = (undefined2 *)FUN_0c174bec(param_2,3,param_3,param_4,param_4);
    uVar1 = uRam2cb2d346;
    if (puVar4 == (undefined2 *)0x0) {
      return 0;
    }
    *puVar4 = uRam2cb2d344;
    *(undefined1 *)(puVar4 + 1) = uVar1;
  }
  else {
    bVar5 = *param_1;
    if (bVar5 == 0) {
      puVar2 = (undefined1 *)FUN_0c174bec(param_2,3,param_3,param_4,param_4);
      if (puVar2 == (undefined1 *)0x0) {
        return 0;
      }
      pbVar9 = (byte *)0x1;
      pbVar8 = (byte *)0x2;
      pbVar3 = puVar2 + 1;
      pbVar10 = (byte *)0x0;
    }
    else {
      iVar7 = 0;
      pbVar10 = param_1;
      do {
        while (pbVar8 = pbVar10, uVar6 = 0x4000037 >> (uint)(byte)(bVar5 - 8), bVar5 < 0x23) {
          if (7 < bVar5) {
            uVar6 = uVar6 << 0x1f;
            if ((int)uVar6 < 0) goto LAB_0c174ca6;
            if (0x1f < bVar5) goto LAB_0c174ca8;
          }
          iVar7 = iVar7 + 5;
LAB_0c174ca8:
          bVar5 = pbVar8[1];
          pbVar10 = pbVar8 + 1;
          if (bVar5 == 0) goto LAB_0c174cc8;
        }
        if (bVar5 == 0x5c) {
LAB_0c174ca6:
          iVar7 = iVar7 + 1;
          goto LAB_0c174ca8;
        }
        bVar5 = pbVar8[1];
        pbVar10 = pbVar8 + 1;
      } while (bVar5 != 0);
LAB_0c174cc8:
      pbVar8 = pbVar8 + 1;
      pbVar10 = pbVar8 + (iVar7 - (int)param_1);
      puVar2 = (undefined1 *)FUN_0c174bec(param_2,pbVar10 + 3,pbVar8,uVar6,param_4);
      if (puVar2 == (undefined1 *)0x0) {
        return 0;
      }
      pbVar3 = puVar2 + 1;
      pbVar9 = pbVar10 + 1;
      if (iVar7 != 0) {
        *puVar2 = 0x22;
        bVar5 = *param_1;
joined_r0x0c174cf2:
        do {
          if (bVar5 == 0) {
            *(undefined2 *)(puVar2 + (int)pbVar9) = 0x22;
            return 1;
          }
          if (((bVar5 < 0x20) || (bVar5 == 0x22)) || (bVar5 == 0x5c)) {
            pbVar10 = pbVar3 + 1;
            *pbVar3 = 0x5c;
            bVar5 = *param_1;
            if (0x22 < bVar5) {
              if (bVar5 != 0x5c) goto LAB_0c174d56;
              goto LAB_0c174d7a;
            }
            switch(bVar5) {
            case 8:
              bVar5 = 0x62;
              break;
            case 9:
              bVar5 = 0x74;
              break;
            case 10:
              bVar5 = 0x6e;
              break;
            default:
              goto LAB_0c174d56;
            case 0xc:
              bVar5 = 0x66;
              break;
            case 0xd:
              pbVar3[1] = 0x72;
              goto LAB_0c174d04;
            case 0x22:
              break;
            }
LAB_0c174d7a:
            pbVar3[1] = bVar5;
          }
          else {
            *pbVar3 = bVar5;
            pbVar10 = pbVar3;
          }
LAB_0c174d04:
          param_1 = param_1 + 1;
          bVar5 = *param_1;
          pbVar3 = pbVar10 + 1;
        } while( true );
      }
      pbVar8 = pbVar8 + (2 - (int)param_1);
    }
    *puVar2 = 0x22;
    func_0x0c4c8db0(pbVar3,param_1,pbVar10);
    puVar2[(int)pbVar9] = 0x22;
    puVar2[(int)pbVar8] = 0;
  }
  return 1;
LAB_0c174d56:
  FUN_0c12a83c(pbVar10,0x2cb2d348);
  param_1 = param_1 + 1;
  bVar5 = *param_1;
  pbVar3 = pbVar3 + 6;
  goto joined_r0x0c174cf2;
}



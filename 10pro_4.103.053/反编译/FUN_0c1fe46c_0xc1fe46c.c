// FUN_0c1fe46c @ 0xc1fe46c  (thumb)

undefined4 FUN_0c1fe46c(byte *param_1,int param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == (byte *)0x0) {
    iVar4 = FUN_0c1fe3e0(param_2,3);
    if (iVar4 == 0) {
      return 0;
    }
    func_0x0c596378(iVar4,0x2cd1ccbc);
  }
  else {
    bVar3 = *param_1;
    if (bVar3 == 0) {
      puVar1 = (undefined1 *)FUN_0c1fe3e0(param_2,3);
      if (puVar1 == (undefined1 *)0x0) {
        return 0;
      }
      pbVar2 = (byte *)0x2;
      pbVar5 = (byte *)0x1;
      pbVar6 = (byte *)0x0;
    }
    else {
      iVar4 = 0;
      pbVar5 = param_1;
      do {
        while (pbVar2 = pbVar5, bVar3 < 0x23) {
          if (7 < bVar3) {
            if ((int)((0x4000037U >> (uint)(byte)(bVar3 - 8)) << 0x1f) < 0) goto LAB_0c1fe498;
            if (0x1f < bVar3) goto LAB_0c1fe49a;
          }
          iVar4 = iVar4 + 5;
LAB_0c1fe49a:
          bVar3 = pbVar2[1];
          pbVar5 = pbVar2 + 1;
          if (bVar3 == 0) goto LAB_0c1fe4ba;
        }
        if (bVar3 == 0x5c) {
LAB_0c1fe498:
          iVar4 = iVar4 + 1;
          goto LAB_0c1fe49a;
        }
        bVar3 = pbVar2[1];
        pbVar5 = pbVar2 + 1;
      } while (bVar3 != 0);
LAB_0c1fe4ba:
      pbVar6 = pbVar2 + (iVar4 - (int)param_1) + 1;
      puVar1 = (undefined1 *)FUN_0c1fe3e0(param_2,pbVar6 + 3);
      if (puVar1 == (undefined1 *)0x0) {
        return 0;
      }
      pbVar5 = pbVar6 + 1;
      if (iVar4 != 0) {
        *puVar1 = 0x22;
        bVar3 = *param_1;
        if (bVar3 == 0) {
LAB_0c1fe552:
          *(undefined2 *)(puVar1 + (int)pbVar5) = 0x22;
          return 1;
        }
        pbVar6 = puVar1 + 1;
LAB_0c1fe4f8:
        do {
          if (((bVar3 < 0x20) || (bVar3 == 0x22)) || (bVar3 == 0x5c)) {
            pbVar2 = pbVar6 + 1;
            *pbVar6 = 0x5c;
            bVar3 = *param_1;
            if (0x22 < bVar3) {
              if (bVar3 != 0x5c) goto LAB_0c1fe540;
              goto LAB_0c1fe566;
            }
            switch(bVar3) {
            case 8:
              bVar3 = 0x62;
              break;
            case 9:
              bVar3 = 0x74;
              break;
            case 10:
              bVar3 = 0x6e;
              break;
            default:
              goto LAB_0c1fe540;
            case 0xc:
              bVar3 = 0x66;
              break;
            case 0xd:
              pbVar6[1] = 0x72;
              goto LAB_0c1fe4f0;
            case 0x22:
              break;
            }
LAB_0c1fe566:
            pbVar6[1] = bVar3;
          }
          else {
            *pbVar6 = bVar3;
            pbVar2 = pbVar6;
          }
LAB_0c1fe4f0:
          param_1 = param_1 + 1;
          bVar3 = *param_1;
          pbVar6 = pbVar2 + 1;
        } while (bVar3 != 0);
        goto LAB_0c1fe552;
      }
      pbVar2 = pbVar2 + (3 - (int)param_1);
    }
    *puVar1 = 0x22;
    func_0x0c595e30(puVar1 + 1,param_1,pbVar6);
    puVar1[(int)pbVar5] = 0x22;
    puVar1[(int)pbVar2] = 0;
  }
  return 1;
LAB_0c1fe540:
  FUN_0ca468b8(pbVar2,0x2cbd8b0c);
  param_1 = param_1 + 1;
  bVar3 = *param_1;
  pbVar6 = pbVar6 + 6;
  if (bVar3 == 0) goto LAB_0c1fe552;
  goto LAB_0c1fe4f8;
}



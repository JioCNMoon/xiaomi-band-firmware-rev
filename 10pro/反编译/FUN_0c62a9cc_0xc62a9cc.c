// FUN_0c62a9cc @ 0xc62a9cc  (thumb)

undefined4 FUN_0c62a9cc(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  
  pbVar2 = (byte *)*param_2;
  *param_2 = pbVar2 + 1;
  uVar1 = (uint)*pbVar2;
  iVar3 = uVar1 - 0x20;
  *param_3 = 0;
  switch(iVar3) {
  case 0:
    break;
  case 1:
    if (*(byte *)*param_2 - 0x30 < 10) {
      iVar3 = 0;
      pbVar2 = (byte *)*param_2;
      do {
        pbVar4 = pbVar2 + 1;
        *param_2 = pbVar4;
        iVar3 = (*pbVar2 - 0x30) + iVar3 * 10;
        if (9 < *pbVar4 - 0x30) {
          if (iVar3 - 1U < 0x10) goto code_r0x0c62ab12;
          break;
        }
        pbVar2 = pbVar4;
      } while (iVar3 < 0xccccccc);
      iVar3 = FUN_0c60b864(*param_1,0x2cc064e4,iVar3,0x10,param_4);
    }
    else {
      iVar3 = 8;
    }
code_r0x0c62ab12:
    param_1[2] = iVar3;
    break;
  default:
    FUN_0c60b864(*param_1,0x2cc06530,uVar1,iVar3,param_4);
    break;
  case 0x1c:
  case 0x1d:
    param_1[1] = 1;
    break;
  case 0x1e:
    param_1[1] = 0;
    break;
  case 0x22:
    iVar3 = 1;
    goto code_r0x0c62aaa4;
  case 0x28:
    iVar3 = 2;
    goto code_r0x0c62aaa4;
  case 0x29:
    if (*(byte *)*param_2 - 0x30 < 10) {
      iVar3 = 0;
      pbVar2 = (byte *)*param_2;
      do {
        pbVar4 = pbVar2 + 1;
        *param_2 = pbVar4;
        iVar3 = (*pbVar2 - 0x30) + iVar3 * 10;
        if (9 < *pbVar4 - 0x30) {
          if (iVar3 - 1U < 0x10) goto code_r0x0c62aaa4;
          break;
        }
        pbVar2 = pbVar4;
      } while (iVar3 < 0xccccccc);
      iVar3 = FUN_0c60b864(*param_1,0x2cc064e4,iVar3,0x10,param_4);
      goto code_r0x0c62aaa4;
    }
  case 0x2c:
  case 0x34:
    iVar3 = 4;
code_r0x0c62aaa4:
    *param_3 = iVar3;
    return 1;
  case 0x2a:
    iVar3 = 8;
    goto code_r0x0c62aaa4;
  case 0x38:
    return 7;
  case 0x42:
    iVar3 = 1;
    goto code_r0x0c62aab4;
  case 0x43:
    pbVar2 = (byte *)*param_2;
    if (*pbVar2 - 0x30 < 10) {
      iVar3 = 0;
      pbVar4 = pbVar2;
      do {
        pbVar2 = pbVar4 + 1;
        *param_2 = pbVar2;
        iVar3 = (*pbVar4 - 0x30) + iVar3 * 10;
        if (9 < *pbVar2 - 0x30) {
          *param_3 = iVar3;
          iVar3 = iVar3 + 1;
          if (iVar3 != 0) {
            return 3;
          }
          goto code_r0x0c62ac48;
        }
        pbVar4 = pbVar2;
      } while (iVar3 < 0xccccccc);
      *param_3 = iVar3;
    }
    else {
      iVar3 = -1;
      *param_3 = -1;
code_r0x0c62ac48:
      FUN_0c60b864(*param_1,0x2cc0650c,pbVar2,iVar3,param_4);
    }
    return 3;
  case 0x44:
  case 0x4e:
    iVar3 = 8;
    goto code_r0x0c62aac6;
  case 0x46:
    iVar3 = 4;
code_r0x0c62aac6:
    *param_3 = iVar3;
    return 2;
  case 0x48:
    iVar3 = 2;
    goto code_r0x0c62aab4;
  case 0x49:
    if (*(byte *)*param_2 - 0x30 < 10) {
      iVar3 = 0;
      pbVar2 = (byte *)*param_2;
      do {
        pbVar4 = pbVar2 + 1;
        *param_2 = pbVar4;
        iVar3 = (*pbVar2 - 0x30) + iVar3 * 10;
        if (9 < *pbVar4 - 0x30) {
          if (iVar3 - 1U < 0x10) goto code_r0x0c62aab4;
          break;
        }
        pbVar2 = pbVar4;
      } while (iVar3 < 0xccccccc);
      iVar3 = FUN_0c60b864(*param_1,0x2cc064e4,iVar3,0x10,param_4);
      goto code_r0x0c62aab4;
    }
  case 0x4c:
    iVar3 = 4;
code_r0x0c62aab4:
    *param_3 = iVar3;
    return 0;
  case 0x4a:
    iVar3 = 8;
    goto code_r0x0c62aab4;
  case 0x53:
    if (*(byte *)*param_2 - 0x30 < 10) {
      iVar3 = 0;
      pbVar2 = (byte *)*param_2;
      do {
        pbVar4 = pbVar2 + 1;
        *param_2 = pbVar4;
        iVar3 = (*pbVar2 - 0x30) + iVar3 * 10;
        if (9 < *pbVar4 - 0x30) {
          if (iVar3 - 1U < 0x10) goto code_r0x0c62ac0e;
          break;
        }
        pbVar2 = pbVar4;
      } while (iVar3 < 0xccccccc);
      iVar3 = FUN_0c60b864(*param_1,0x2cc064e4,iVar3,0x10,param_4);
    }
    else {
      iVar3 = 4;
    }
code_r0x0c62ac0e:
    *param_3 = iVar3;
    return 4;
  case 0x58:
    *param_3 = 1;
    return 6;
  case 0x5a:
    return 5;
  }
  return 8;
}



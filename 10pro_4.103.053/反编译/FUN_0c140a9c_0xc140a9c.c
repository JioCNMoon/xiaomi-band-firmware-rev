// FUN_0c140a9c @ 0xc140a9c  (thumb)

void FUN_0c140a9c(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_3c;
  uint auStack_2c [2];
  
  if (cRam20101374 == '\0') {
    cRam20101374 = 1;
    iVar1 = FUN_0c143e80();
    do {
      uVar2 = (uint)*(byte *)(iVar1 + 0x32);
      do {
        if ((uVar2 & 4) == 0) {
          cRam20101374 = '\0';
          goto joined_r0x0c140d02;
        }
        *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) & 0xfb;
        iVar6 = FUN_0c143fc0(iVar1);
        if (iVar6 == 0) {
          uVar2 = (uint)*(byte *)(iVar1 + 0x32);
          if ((int)(uVar2 << 0x1f) < 0) {
            *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) & 0xfe;
            FUN_0c13fc84(iVar1);
            FUN_0c140790(iVar1);
            uVar2 = (uint)*(byte *)(iVar1 + 0x32);
          }
        }
        else {
          iVar5 = 0;
          do {
            iVar7 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            FUN_0c140a10(*(undefined4 *)(**(int **)(iVar1 + 8) + iVar7));
          } while (iVar6 != iVar5);
          uVar2 = (uint)*(byte *)(iVar1 + 0x32);
          if ((int)(uVar2 << 0x1f) < 0) {
            *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) & 0xfe;
            FUN_0c13fc84(iVar1);
            FUN_0c140790(iVar1);
            FUN_0c16c29c(iVar1);
            uVar2 = (uint)*(byte *)(iVar1 + 0x32);
          }
        }
      } while (-1 < (int)(uVar2 << 0x1e));
      *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) & 0xfd;
      FUN_0c14351c(iVar1,0);
    } while( true );
  }
joined_r0x0c140d02:
  if (param_2 == 0) {
    param_2 = FUN_0c143f18(param_1);
  }
  iVar1 = FUN_0c143f18(param_1);
  uVar2 = func_0x0c195d2c(iVar1,0,0x30);
  auStack_2c[0] = uVar2;
  uVar3 = func_0x0c195d2c(iVar1,0,0x34);
  auStack_2c[0] = uVar3;
  auStack_2c[0] = func_0x0c195d2c(iVar1,0,0x12);
  uStack_3c = auStack_2c[0];
  if ((uVar3 & 4) != 0) {
    uStack_3c = auStack_2c[0] + uVar2;
  }
  auStack_2c[0] = func_0x0c195d2c(iVar1,0,0x10);
  uVar10 = auStack_2c[0];
  if ((uVar3 & 2) != 0) {
    uVar10 = auStack_2c[0] + uVar2;
  }
  uVar3 = func_0x0c195d2c(param_2,0,0x30);
  auStack_2c[0] = uVar3;
  uVar4 = func_0x0c195d2c(param_2,0,0x34);
  auStack_2c[0] = uVar4;
  auStack_2c[0] = func_0x0c195d2c(param_2,0,0x12);
  uVar2 = auStack_2c[0];
  if ((uVar4 & 4) != 0) {
    uVar2 = auStack_2c[0] + uVar3;
  }
  auStack_2c[0] = func_0x0c195d2c(param_2,0,0x10);
  uVar9 = auStack_2c[0];
  if ((uVar4 & 2) != 0) {
    uVar9 = auStack_2c[0] + uVar3;
  }
  if (param_3 == 0) {
    auStack_2c[0] = func_0x0c195d2c(param_2,0,0x27);
    if ((auStack_2c[0] & 0xff) == 1) goto LAB_0c140de8;
    goto LAB_0c140bc0;
  }
  switch(param_3) {
  case 1:
    break;
  case 2:
    iVar6 = FUN_0c13f4f0(param_2);
    uVar2 = uVar2 + (iVar6 / 2 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2);
    break;
  case 3:
LAB_0c140de8:
    iVar6 = FUN_0c13f4f0(param_2);
    uVar2 = uVar2 + (iVar6 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1));
    break;
  case 4:
    goto code_r0x0c140e5c;
  case 5:
    iVar6 = FUN_0c13f4f0(param_2);
    uVar2 = uVar2 + (iVar6 / 2 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2);
    goto code_r0x0c140e5c;
  case 6:
    iVar6 = FUN_0c13f4f0(param_2);
    uVar2 = uVar2 + (iVar6 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1));
code_r0x0c140e5c:
    iVar6 = FUN_0c13f554(param_2);
    uVar9 = uVar9 + (iVar6 - ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1));
    break;
  case 7:
    goto code_r0x0c140e16;
  case 8:
    iVar6 = FUN_0c13f4f0(param_2);
    uVar2 = uVar2 + (iVar6 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1));
    goto code_r0x0c140e16;
  case 9:
    iVar6 = FUN_0c13f4f0(param_2);
    uVar2 = uVar2 + (iVar6 / 2 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2);
code_r0x0c140e16:
    iVar6 = FUN_0c13f554(param_2);
    uVar9 = uVar9 + (iVar6 / 2 - ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2);
    break;
  case 10:
    uVar2 = 0;
    uVar9 = ~*(uint *)(param_1 + 0x28) + *(int *)(param_1 + 0x20);
    break;
  case 0xb:
    uVar2 = ((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1) / 2 -
            ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2;
    uVar9 = ~*(uint *)(param_1 + 0x28) + *(int *)(param_1 + 0x20);
    break;
  case 0xc:
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) -
            (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c));
    uVar9 = ~*(uint *)(param_1 + 0x28) + *(int *)(param_1 + 0x20);
    break;
  case 0xd:
    uVar2 = 0;
    uVar9 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1;
    break;
  case 0xe:
    uVar2 = ((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1) / 2 -
            ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2;
    uVar9 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1;
    break;
  case 0xf:
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) -
            (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c));
    uVar9 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1;
    break;
  case 0x10:
    uVar9 = 0;
    uVar2 = ~*(uint *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c);
    break;
  case 0x11:
    uVar9 = ((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1) / 2 -
            ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2;
    uVar2 = ~*(uint *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c);
    break;
  case 0x12:
    uVar9 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) -
            (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
    uVar2 = ~*(uint *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c);
    break;
  case 0x13:
    uVar9 = 0;
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1;
    break;
  case 0x14:
    uVar9 = ((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1) / 2 -
            ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2;
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1;
    break;
  case 0x15:
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1;
    uVar9 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) -
            (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
    break;
  default:
    uVar9 = 0;
    uVar2 = 0;
  }
LAB_0c140bc0:
  if (((param_4 & 0x60000000) == 0x20000000) && (uVar3 = param_4 & 0x9fffffff, (int)uVar3 < 0x7d1))
  {
    if (1000 < (int)uVar3) {
      uVar3 = 1000 - uVar3;
    }
    param_4 = (int)(((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1) * uVar3) / 100;
  }
  if (((param_5 & 0x60000000) == 0x20000000) && (uVar3 = param_5 & 0x9fffffff, (int)uVar3 < 0x7d1))
  {
    if (1000 < (int)uVar3) {
      uVar3 = 1000 - uVar3;
    }
    param_5 = (int)(((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1) * uVar3) / 100;
  }
  auStack_2c[0] = func_0x0c195d2c(iVar1,0,0x27);
  iVar6 = param_4 + *(int *)(param_2 + 0x1c);
  if ((auStack_2c[0] & 0xff) == 1) {
    iVar7 = *(int *)(iVar1 + 0x1c);
    iVar5 = FUN_0c142060(iVar1);
    iVar6 = ((iVar6 - iVar7) + iVar5) - uStack_3c;
  }
  else {
    iVar7 = *(int *)(iVar1 + 0x1c);
    iVar5 = FUN_0c14202c(iVar1);
    iVar6 = ((iVar6 - iVar7) + iVar5) - uStack_3c;
  }
  iVar8 = *(int *)(param_2 + 0x20);
  iVar7 = *(int *)(iVar1 + 0x20);
  iVar1 = FUN_0c141704(iVar1);
  func_0x0c196224(param_1,1,0);
  iVar5 = func_0x0c195f4c(param_1,8,auStack_2c,0);
  uVar9 = ((((iVar8 + param_5) - iVar7) + iVar1) - uVar10) + uVar9;
  if (iVar5 == 1) {
    if (uVar2 + iVar6 == auStack_2c[0]) goto LAB_0c140c4e;
  }
  else if (iVar5 != 0) goto LAB_0c140c4e;
  func_0x0c195ac4(param_1,uVar2 + iVar6,0);
LAB_0c140c4e:
  iVar1 = func_0x0c195f4c(param_1,9,auStack_2c,0);
  if (iVar1 == 1) {
    if (uVar9 == auStack_2c[0]) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c195f64(param_1,uVar9,0);
  return;
}



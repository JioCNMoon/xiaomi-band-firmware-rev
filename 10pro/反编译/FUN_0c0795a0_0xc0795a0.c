// FUN_0c0795a0 @ 0xc0795a0  (thumb)

void FUN_0c0795a0(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uStack_3c;
  uint uStack_38;
  uint auStack_2c [2];
  
  if (cRam201031dc == '\0') {
    cRam201031dc = 1;
    iVar1 = FUN_0c07c4a0();
    do {
      uVar2 = (uint)*(byte *)(iVar1 + 0x32);
      do {
        if ((uVar2 & 4) == 0) {
          cRam201031dc = '\0';
          goto joined_r0x0c07982e;
        }
        *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) & 0xfb;
        iVar6 = FUN_0c07c5e0(iVar1);
        if (iVar6 == 0) {
          uVar2 = (uint)*(byte *)(iVar1 + 0x32);
          if ((int)(uVar2 << 0x1f) < 0) {
            *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) & 0xfe;
            FUN_0c0787b4(iVar1);
            FUN_0c079290(iVar1);
            uVar2 = (uint)*(byte *)(iVar1 + 0x32);
          }
        }
        else {
          iVar5 = 0;
          do {
            iVar7 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            FUN_0c079518(*(undefined4 *)(**(int **)(iVar1 + 8) + iVar7));
          } while (iVar6 != iVar5);
          uVar2 = (uint)*(byte *)(iVar1 + 0x32);
          if ((int)(uVar2 << 0x1f) < 0) {
            *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) & 0xfe;
            FUN_0c0787b4(iVar1);
            FUN_0c079290(iVar1);
            FUN_0c0a2298(iVar1);
            uVar2 = (uint)*(byte *)(iVar1 + 0x32);
          }
        }
      } while (-1 < (int)(uVar2 << 0x1e));
      *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) & 0xfd;
      FUN_0c07bb64(iVar1,0);
    } while( true );
  }
joined_r0x0c07982e:
  if (param_2 == 0) {
    param_2 = FUN_0c07c538(param_1);
  }
  iVar1 = FUN_0c07c538(param_1);
  uStack_3c = func_0x0c0c7f18(iVar1,0,0x12);
  auStack_2c[0] = uStack_3c;
  uVar2 = func_0x0c0c7f18(iVar1,0,0x30);
  auStack_2c[0] = uVar2;
  auStack_2c[0] = func_0x0c0c7f18(iVar1,0,0x34);
  if ((int)(auStack_2c[0] << 0x1d) < 0) {
    uStack_3c = uStack_3c + uVar2;
  }
  uStack_38 = func_0x0c0c7f18(iVar1,0,0x10);
  auStack_2c[0] = uStack_38;
  uVar2 = func_0x0c0c7f18(iVar1,0,0x30);
  auStack_2c[0] = uVar2;
  auStack_2c[0] = func_0x0c0c7f18(iVar1,0,0x34);
  if ((int)(auStack_2c[0] << 0x1e) < 0) {
    uStack_38 = uStack_38 + uVar2;
  }
  uVar2 = func_0x0c0c7f18(param_2,0,0x12);
  auStack_2c[0] = uVar2;
  uVar3 = func_0x0c0c7f18(param_2,0,0x30);
  auStack_2c[0] = uVar3;
  auStack_2c[0] = func_0x0c0c7f18(param_2,0,0x34);
  if ((int)(auStack_2c[0] << 0x1d) < 0) {
    uVar2 = uVar2 + uVar3;
  }
  uVar3 = func_0x0c0c7f18(param_2,0,0x10);
  auStack_2c[0] = uVar3;
  uVar4 = func_0x0c0c7f18(param_2,0,0x30);
  auStack_2c[0] = uVar4;
  auStack_2c[0] = func_0x0c0c7f18(param_2,0,0x34);
  if ((int)(auStack_2c[0] << 0x1e) < 0) {
    uVar3 = uVar3 + uVar4;
  }
  if (param_3 == 0) {
    auStack_2c[0] = func_0x0c0c7f18(param_2,0,0x27);
    if ((auStack_2c[0] & 0xff) == 1) goto LAB_0c079904;
    goto LAB_0c0796f4;
  }
  switch(param_3) {
  case 1:
    break;
  case 2:
    iVar6 = FUN_0c077ba8(param_2);
    uVar2 = uVar2 + (iVar6 / 2 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2);
    break;
  case 3:
LAB_0c079904:
    iVar6 = FUN_0c077ba8(param_2);
    uVar2 = uVar2 + (iVar6 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1));
    break;
  case 4:
    goto code_r0x0c079978;
  case 5:
    iVar6 = FUN_0c077ba8(param_2);
    uVar2 = uVar2 + (iVar6 / 2 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2);
    goto code_r0x0c079978;
  case 6:
    iVar6 = FUN_0c077ba8(param_2);
    uVar2 = uVar2 + (iVar6 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1));
code_r0x0c079978:
    iVar6 = FUN_0c077c28(param_2);
    uVar3 = uVar3 + (iVar6 - ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1));
    break;
  case 7:
    goto code_r0x0c079932;
  case 8:
    iVar6 = FUN_0c077ba8(param_2);
    uVar2 = uVar2 + (iVar6 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1));
    goto code_r0x0c079932;
  case 9:
    iVar6 = FUN_0c077ba8(param_2);
    uVar2 = uVar2 + (iVar6 / 2 - ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2);
code_r0x0c079932:
    iVar6 = FUN_0c077c28(param_2);
    uVar3 = uVar3 + (iVar6 / 2 - ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2);
    break;
  case 10:
    uVar2 = 0;
    uVar3 = ~*(uint *)(param_1 + 0x28) + *(int *)(param_1 + 0x20);
    break;
  case 0xb:
    uVar2 = ((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1) / 2 -
            ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2;
    uVar3 = ~*(uint *)(param_1 + 0x28) + *(int *)(param_1 + 0x20);
    break;
  case 0xc:
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) -
            (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c));
    uVar3 = ~*(uint *)(param_1 + 0x28) + *(int *)(param_1 + 0x20);
    break;
  case 0xd:
    uVar2 = 0;
    uVar3 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1;
    break;
  case 0xe:
    uVar2 = ((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1) / 2 -
            ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2;
    uVar3 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1;
    break;
  case 0xf:
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) -
            (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c));
    uVar3 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1;
    break;
  case 0x10:
    uVar3 = 0;
    uVar2 = ~*(uint *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c);
    break;
  case 0x11:
    uVar3 = ((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1) / 2 -
            ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2;
    uVar2 = ~*(uint *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c);
    break;
  case 0x12:
    uVar3 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) -
            (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
    uVar2 = ~*(uint *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c);
    break;
  case 0x13:
    uVar3 = 0;
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1;
    break;
  case 0x14:
    uVar3 = ((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1) / 2 -
            ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2;
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1;
    break;
  case 0x15:
    uVar2 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1;
    uVar3 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) -
            (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
    break;
  default:
    uVar3 = 0;
    uVar2 = 0;
  }
LAB_0c0796f4:
  if (((param_4 & 0x60000000) == 0x20000000) && (uVar4 = param_4 & 0x9fffffff, (int)uVar4 < 0x7d1))
  {
    if (1000 < (int)uVar4) {
      uVar4 = 1000 - uVar4;
    }
    param_4 = (int)(((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1) * uVar4) / 100;
  }
  if (((param_5 & 0x60000000) == 0x20000000) && (uVar4 = param_5 & 0x9fffffff, (int)uVar4 < 0x7d1))
  {
    if (1000 < (int)uVar4) {
      uVar4 = 1000 - uVar4;
    }
    param_5 = (int)(((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1) * uVar4) / 100;
  }
  auStack_2c[0] = func_0x0c0c7f18(iVar1,0,0x27);
  iVar6 = *(int *)(param_2 + 0x1c);
  if ((auStack_2c[0] & 0xff) == 1) {
    iVar7 = *(int *)(iVar1 + 0x1c);
    iVar5 = FUN_0c07aac0(iVar1);
    iVar6 = (((iVar6 + param_4) - iVar7) + iVar5) - uStack_3c;
  }
  else {
    iVar7 = *(int *)(iVar1 + 0x1c);
    iVar5 = FUN_0c07aa8c(iVar1);
    iVar6 = (((param_4 + iVar6) - iVar7) + iVar5) - uStack_3c;
  }
  iVar8 = *(int *)(param_2 + 0x20);
  iVar7 = *(int *)(iVar1 + 0x20);
  iVar1 = FUN_0c07a150(iVar1);
  func_0x0c0c7938(param_1,1,0);
  iVar5 = func_0x0c0c7bf0(param_1,8,auStack_2c,0);
  uVar3 = ((((iVar8 + param_5) - iVar7) + iVar1) - uStack_38) + uVar3;
  if (iVar5 == 1) {
    if (iVar6 + uVar2 == auStack_2c[0]) goto LAB_0c07977a;
  }
  else if (iVar5 != 0) goto LAB_0c07977a;
  func_0x0c0c7e88(param_1,iVar6 + uVar2,0);
LAB_0c07977a:
  iVar1 = func_0x0c0c7bf0(param_1,9,auStack_2c,0);
  if (iVar1 == 1) {
    if (uVar3 == auStack_2c[0]) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c0c7fa8(param_1,uVar3,0);
  return;
}



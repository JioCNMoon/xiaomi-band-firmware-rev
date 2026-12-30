// FUN_0c77cf6c @ 0xc77cf6c  (thumb)

void FUN_0c77cf6c(int param_1,uint param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x18);
  if (param_2 < 0xc6) {
    if (param_2 < 0xc2) {
      if (param_2 == 0) {
        if (*(short *)(iVar6 + 0x32) != 0) {
          iVar3 = *(int *)(iVar6 + 0x20);
          if (iVar3 != 0) {
            if (*(ushort *)(iVar3 + 0x16) < 4) {
              *(undefined2 *)(iVar3 + 0x16) = 0;
            }
            else {
              iVar7 = *(ushort *)(iVar3 + 0x16) - 3;
              *(char *)(iVar3 + 0x1a) = (char)((uint)iVar7 >> 8);
              *(char *)(iVar3 + 0x19) = (char)iVar7;
            }
          }
          uVar5 = param_1 + 0x28;
          uVar4 = uVar5 + (uint)*(ushort *)(param_1 + 0x26) * 8;
          uVar2 = *(ushort *)(param_1 + 0x2c);
          while (uVar5 < uVar4) {
            puVar1 = (ushort *)(uVar5 + 4);
            uVar5 = uVar5 + 8;
            if (uVar2 < *puVar1) {
              uVar2 = *puVar1;
            }
          }
          if (uVar2 != 0) {
            FUN_0c76408c(&UNK_0c83ca1d,*(undefined2 *)(param_1 + 0x10),
                         *(undefined2 *)(param_1 + 0x1c));
          }
          iVar7 = 0;
          func_0x0c4c8db0(param_1 + 0x1c,iVar6 + 0x28,0x4c);
          FUN_0c77c364(param_1,iVar3,*(undefined4 *)(iVar6 + 0x24),iVar6 + 0x28,0);
          goto LAB_0c77cfa4;
        }
        iVar7 = 8;
      }
      else if (param_2 == 10) {
        iVar7 = 8;
      }
      else {
        iVar7 = 9;
      }
    }
    else {
      iVar7 = 0xb;
    }
  }
  else if (param_2 == 0x100) {
    iVar7 = 7;
  }
  else {
    iVar7 = 9;
  }
  FUN_0c77c364(param_1,0,0,0,iVar7);
LAB_0c77cfa4:
  while( true ) {
    iVar3 = FUN_0c72aee8(iVar6 + 8);
    *(int *)(iVar6 + 0x14) = iVar3;
    if (iVar3 == 0) break;
    if (*(int *)(iVar6 + 0x10) == iVar3) {
      *(undefined4 *)(iVar6 + 0x10) = 0;
    }
    status_init(iVar3 + -4);
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    status_init(*(int *)(iVar6 + 0x10) + -4);
  }
  status_init(*(undefined4 *)(iVar6 + 0x20));
  status_init(*(undefined4 *)(iVar6 + 0x24));
  status_init(iVar6);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(short *)(param_1 + 0xe) == 1) {
    FUN_0c77e1dc(param_1,&UNK_0c83c9d9);
    return;
  }
  if (*(short *)(param_1 + 0xe) != 3) {
    if (param_2 != 0xc3) {
      FUN_0c77e1dc(param_1,0);
    }
    FUN_0c77bc54(param_1,0);
    return;
  }
  if (iVar7 != 0) {
    *(undefined2 *)(param_1 + 0xe) = 0;
    FUN_0c77c2d8(2,param_1,*(undefined4 *)(param_1 + 8),8);
    FUN_0c72af0c(param_1 + 0x68);
    FUN_0c77c104(param_1);
    return;
  }
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x13)) {
    FUN_0c77cba8(param_1);
    return;
  }
  FUN_0c77cecc(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40,0);
  return;
}



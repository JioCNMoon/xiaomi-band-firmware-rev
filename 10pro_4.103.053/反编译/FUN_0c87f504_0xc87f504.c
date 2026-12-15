// FUN_0c87f504 @ 0xc87f504  (thumb)

void FUN_0c87f504(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint *puStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_34;
  uint uStack_30;
  
  uVar2 = func_0x0c596100(param_1,0,0x15);
  iVar8 = *(int *)(param_1 + 0x34);
  uStack_34 = uVar2;
  iVar3 = func_0x0c5975d8(iVar8);
  uStack_44 = 0;
  uStack_40 = uStack_44;
  if (0 < iVar3) {
    puVar6 = (undefined1 *)(iVar8 + -1);
    iVar8 = 0;
    uStack_40 = 0;
    uStack_44 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x38);
      puVar6 = puVar6 + 1;
      uVar1 = *puVar6;
      if (iVar7 == 0) {
        iVar8 = iVar8 + 1;
        if (iVar3 != iVar8) {
          do {
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar3);
        }
        break;
      }
      iVar4 = *(int *)(param_1 + 0x7c);
      if (iVar4 != 0) {
        while( true ) {
          iVar7 = FUN_0ca46938(iVar4,*(undefined2 *)(param_1 + 0x80),0x2ccc189c,iVar7,param_1 + 0x5c
                               ,uVar1,param_1 + 0x3c);
          if (iVar7 < (int)(*(ushort *)(param_1 + 0x80) - 1)) break;
          *(ushort *)(param_1 + 0x80) = *(ushort *)(param_1 + 0x80) << 1;
          iVar4 = func_0x0c597430(*(undefined4 *)(param_1 + 0x7c));
          iVar7 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x7c) = iVar4;
        }
        if ((*(int *)(param_1 + 0x7c) != 0) &&
           (iVar7 = func_0x0c596000(*(int *)(param_1 + 0x7c),&uStack_34), iVar7 == 1)) {
          uVar5 = uStack_30 & 0xffff;
          if (iVar3 + -1 != iVar8) {
            uVar5 = uVar5 + uVar2;
          }
          uStack_40 = uStack_40 + uVar5;
          if (uStack_44 < uStack_30 >> 0x10) {
            uStack_44 = uStack_30 >> 0x10;
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar3 != iVar8);
  }
  puStack_48 = &uStack_34;
  uStack_34 = *(uint *)(param_1 + 0xa0);
  *(uint *)(param_1 + 0x94) = uStack_40;
  *(uint *)(param_1 + 0x98) = uStack_44;
  uStack_30 = *(uint *)(param_1 + 0xa4);
  if (((uStack_34 & 0x60000000) == 0x20000000) &&
     (uVar2 = uStack_34 & 0x9fffffff, (int)uVar2 < 0x7d1)) {
    if (1000 < (int)uVar2) {
      uVar2 = 1000 - uVar2;
    }
    uStack_34 = (int)(uVar2 * uStack_40) / 100;
  }
  if (((uStack_30 & 0x60000000) == 0x20000000) &&
     (uVar2 = uStack_30 & 0x9fffffff, (int)uVar2 < 0x7d1)) {
    if (1000 < (int)uVar2) {
      uVar2 = 1000 - uVar2;
    }
    uStack_30 = (int)(uStack_44 * uVar2) / 100;
  }
  func_0x0c596a50(param_1 + 0x84,uStack_40,uStack_44,*(undefined2 *)(param_1 + 0x9c),
                  *(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xa8),puStack_48);
  return;
}



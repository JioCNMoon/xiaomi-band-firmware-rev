// FUN_0c3809f0 @ 0xc3809f0  (thumb)

void FUN_0c3809f0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c37546e(&iStack_58);
  uVar3 = param_2[2];
  uStack_4c = param_2[3];
  uStack_44 = 0;
  uStack_48 = uStack_4c;
  lvx_tileview_refresh(&iStack_58,*(int *)(param_1 + 0x18) + 1,&uStack_4c);
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  cVar6 = *(char *)((int)param_2 + 0x2e);
  uStack_2c = uStack_44;
  uStack_28 = 1;
  uStack_38 = 0;
  if (cVar6 != '\0') {
    cVar6 = param_2[1] == param_2[2];
  }
  uStack_40 = uVar3;
  uStack_3c = uVar3;
  uStack_24 = uVar3;
  uVar1 = FUN_0c376b9c(param_1 + 8,param_2[2],param_2[3],&iStack_58,
                       *(ushort *)(param_2 + 0xb) & 0xfff | 0x40,cVar6);
  if (*(byte *)(param_1 + 0x34) == uVar1) {
    *param_2 = 0xfffffc1f;
    param_2[10] = 0;
  }
  else {
    uVar1 = 1;
    *param_2 = 0xfffffc1e;
    param_2[10] = *(undefined4 *)(param_1 + 4);
    while( true ) {
      if ((uint)((iStack_54 - iStack_58 >> 2) * -0x55555555) <= uVar1) break;
      iVar2 = (*(int *)(param_1 + 0x30) + -1 + uVar1) * 0xc;
      iVar5 = iStack_58 + uVar1 * 0xc;
      iVar4 = param_2[4] + iVar2;
      *(undefined4 *)(param_2[4] + iVar2) = *(undefined4 *)(iStack_58 + uVar1 * 0xc);
      uVar1 = uVar1 + 1;
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined1 *)(iVar4 + 8) = *(undefined1 *)(iVar5 + 8);
    }
  }
  FUN_0c187518(&iStack_58);
  return;
}



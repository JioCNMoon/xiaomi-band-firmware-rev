// car_view_switch_to @ 0xc3b8080  (thumb)

void car_view_switch_to(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_38 = 0;
  FUN_0c3b98d0(&iStack_50,*(int *)(param_1 + 0x18) + 1,param_2[2],param_2[3],0);
  cVar5 = *(char *)((int)param_2 + 0x2e);
  if (cVar5 != '\0') {
    cVar5 = param_2[1] == param_2[2];
  }
  uVar1 = FUN_0c3b9a6c(param_1 + 8,param_2[2],param_2[3],&iStack_50,
                       *(ushort *)(param_2 + 0xb) & 0xfff | 0x40,cVar5);
  if (*(byte *)(param_1 + 0x34) == uVar1) {
    *param_2 = 0xfffffc1f;
    param_2[10] = 0;
  }
  else {
    *param_2 = 0xfffffc1e;
    param_2[10] = *(undefined4 *)(param_1 + 4);
    if (0xc < (uint)(iStack_4c - iStack_50)) {
      uVar1 = 1;
      iVar3 = iStack_50;
      do {
        iVar2 = param_2[4];
        iVar4 = *(int *)(param_1 + 0x30) + -1 + uVar1;
        *(undefined4 *)(iVar2 + iVar4 * 0xc) = *(undefined4 *)(iVar3 + 0xc);
        iVar2 = iVar2 + iVar4 * 0xc;
        uVar1 = uVar1 + 1;
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined1 *)(iVar2 + 8) = *(undefined1 *)(iVar3 + 0x14);
        iVar3 = iVar3 + 0xc;
      } while (uVar1 < (uint)((iStack_4c - iStack_50 >> 2) * -0x55555555));
    }
  }
  if (iStack_50 != 0) {
    FUN_0c9c1e9c(iStack_50,iStack_48 - iStack_50);
    return;
  }
  return;
}



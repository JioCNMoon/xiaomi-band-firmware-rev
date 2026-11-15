// on_create @ 0xc1c0d2c  (thumb)

void on_create(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  uVar11 = param_3 & 0xff0000;
  if (param_2 == 0) {
    sVar8 = -1;
  }
  else {
    uVar7 = (ushort)*(byte *)(param_2 + 7);
    if (uVar7 != 0) {
      uVar7 = 1;
    }
    sVar8 = -uVar7;
    if ((param_3 == 0) &&
       (iVar2 = draw_reminder_delay(*(undefined2 *)(param_2 + 4),0x20,0,param_4,param_4), iVar2 != 0
       )) {
      FUN_0c1bb38a(param_1);
    }
  }
  bVar1 = false;
  uVar9 = 0;
  while (uVar9 < ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a) {
    iVar2 = *(int *)(param_1 + 0xc) + uVar9 * 8;
    uVar5 = *(uint *)(iVar2 + 4);
    iVar10 = uVar9 * 8;
    if (((((param_3 & 0xffff) == 0xffff) || ((uVar5 & 0xffff) == (param_3 & 0xffff))) &&
        ((uVar11 == 0xf0000 || ((uVar5 & 0xff0000) == uVar11)))) &&
       ((param_2 == 0 || (*(int *)(*(int *)(param_1 + 0xc) + iVar10) == param_2)))) {
      if ((int)((uint)*(byte *)(iVar2 + 7) << 0x1e) < 0) {
        func_0x0c4746fc(param_1,uVar11,0xffff,0);
      }
      uVar5 = uVar9;
      if ((*(byte *)(*(int *)(param_1 + 0xc) + iVar10 + 7) & 3) != 0) {
        func_0x0c1d9b8c(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar10));
        func_0x0c1d8498(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar10));
        *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar10) = 0;
      }
      while( true ) {
        uVar4 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
        if (uVar4 - 1 <= uVar5) break;
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uVar5 + 1) * 8);
        puVar6[-1] = puVar6[1];
        puVar6[-2] = *puVar6;
        uVar5 = uVar5 + 1;
      }
      uVar5 = uVar4 + 0x3f & 0x3f;
      *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) & 0xfe07 | (ushort)(uVar5 << 3);
      uVar3 = func_0x0c1d998c(*(int *)(param_1 + 0xc),uVar5 << 3);
      bVar1 = true;
      *(undefined4 *)(param_1 + 0xc) = uVar3;
    }
    else {
      uVar9 = uVar9 + 1;
    }
  }
  if ((bVar1) && (sVar8 != 0)) {
    FUN_0c1c0bcc(param_1,uVar11,0xffff);
  }
  return;
}



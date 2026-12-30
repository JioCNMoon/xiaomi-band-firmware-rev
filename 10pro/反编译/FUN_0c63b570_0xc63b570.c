// FUN_0c63b570 @ 0xc63b570  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63b570(undefined4 *param_1)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_28;
  int iStack_24;
  
  param_1 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)*param_1;
  FUN_0c2239dc();
  if ((short)(ushort)*(byte *)((int)param_1 + 0x115) <= *(short *)((int)param_1 + 0x116)) {
    if (-1 < *(char *)(param_1 + 0x45)) {
      *(short *)((int)param_1 + 0x116) = (short)*(char *)(param_1 + 0x45);
      FUN_0c223b84(param_1 + 2,_FUN_0c63b6d0,0,0,0,0);
      return;
    }
    FUN_0c130d20(6,0x2cc0e3e8);
    return;
  }
  FUN_0c130d20(6,0x2cc0e2f8);
  sVar2 = *(short *)((int)param_1 + 0x116);
  iVar5 = (int)sVar2;
  cVar1 = *(char *)(puVar7 + 4);
  bVar3 = *(byte *)((int)param_1 + iVar5 + 0x118);
  if (cVar1 == '\x01') {
    uVar9 = FUN_0c67ddd8(bVar3);
    _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x66666666,0x3fe66666);
    bVar3 = FUN_0c67e40c();
LAB_0c63b602:
    *(short *)((int)param_1 + 0x116) = sVar2 + 1;
    uVar4 = (undefined2)param_1[iVar5 + 0x4c];
    uVar6 = param_1[iVar5 + 0x4c] & 0xffff;
    if (bVar3 == 0) goto LAB_0c63b618;
  }
  else {
    if (cVar1 == '\x02') goto LAB_0c63b602;
    if (cVar1 == '\0') {
      uVar9 = FUN_0c67ddd8(bVar3);
      _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      bVar3 = FUN_0c67e40c();
      goto LAB_0c63b602;
    }
    bVar3 = 0xff;
    *(short *)((int)param_1 + 0x116) = sVar2 + 1;
    uVar4 = (undefined2)param_1[iVar5 + 0x4c];
    uVar6 = param_1[iVar5 + 0x4c] & 0xffff;
  }
  if (uVar6 != 0) {
    FUN_0c63b168(puVar7,0xffffffff,uVar4,0);
    uStack_28 = 0xe;
    iVar8 = (uint)((ulonglong)bVar3 * 0x202020204000 >> 0x27) + 0x3fff;
    iStack_24 = iVar8;
    iVar5 = FUN_0c112640(*puVar7,&uStack_28,8);
    if (iVar5 < 0) {
      puVar7 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e3c4,*puVar7);
    }
    else {
      *(short *)((int)puVar7 + 6) = (short)iVar8;
      *(byte *)(puVar7 + 2) = bVar3;
    }
  }
LAB_0c63b618:
  FUN_0c223b84(param_1 + 2,_FUN_0c63b6d0,uVar6,0,0,0);
  return;
}



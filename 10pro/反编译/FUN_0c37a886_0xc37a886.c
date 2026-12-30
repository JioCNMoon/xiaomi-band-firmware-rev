// FUN_0c37a886 @ 0xc37a886  (thumb)

void FUN_0c37a886(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar6 = *param_2;
  FUN_0c130d20(6,0x2cb735e0,0x2cb7325c,param_4,uVar6);
  uVar10 = FUN_0c3725c0(param_1,extraout_r1,*param_2,0);
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    FUN_0c130d20(3,0x2cb73600,0x2cb7325c,*param_2,uVar6);
  }
  else {
    if (*(char *)(param_1 + 0xaae) == '\0') {
      uVar8 = (uint)*(byte *)((int)param_2 + 0x16);
      uVar6 = *param_2;
      cVar1 = *(char *)(param_1 + 0xd);
      if (uVar8 == 0) {
        return;
      }
    }
    else {
      uVar10 = FUN_0c12c0e0();
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar6 = *param_2;
      uVar9 = (int)uVar10 % 0x14 + 0x5a;
      uVar8 = uVar9 & 0xff;
      *(char *)((int)param_2 + 0x16) = (char)uVar9;
      cVar1 = *(char *)(param_1 + 0xd);
    }
    bVar2 = cVar1 == '\x02';
    iVar4 = FUN_0c3725c0(param_1,uVar7,uVar6,0);
    if (iVar4 == 0) {
      FUN_0c130d20(4,0x2cb735ac,0x2cb7325c,uVar6,uVar8);
    }
    else {
      FUN_0c37a6ec(param_1,uVar6,uVar8,bVar2);
      wzpgUPdkovAeDCtl(param_1,uVar8);
      if (bVar2) {
        FUN_0c37a184(param_1,2);
      }
      else {
        *(undefined1 *)(param_1 + 0xe) = 1;
      }
      uVar6 = *(undefined4 *)(param_1 + 0x69);
      uVar5 = uRam2010a142;
      if (uRam2010a142 == 0) {
        uVar5 = 0xb4;
      }
      *(undefined1 *)(param_1 + 0xa9d) = *(undefined1 *)(param_1 + 0x67);
      *(undefined4 *)(param_1 + 0xa90) = uVar6;
      *(undefined4 *)(param_1 + 0xa94) = uVar6;
      *(undefined4 *)(param_1 + 0xa98) = uVar6;
      *(undefined1 *)(param_1 + 0xa9c) = *(undefined1 *)(param_1 + 0x68);
      *(undefined1 *)(param_1 + 0xa9e) = *(undefined1 *)(param_1 + 0x66);
      uVar3 = FUN_0c5fce40(*(undefined1 *)(param_1 + 0x68),uVar5 & 0xff);
      *(undefined1 *)(param_1 + 0xa9f) = uVar3;
      if (*(char *)(param_1 + 0x3d) != '\0') {
        if (*(int *)(param_1 + 0xa90) == 0) {
          *(undefined4 *)(param_1 + 0xa90) = *(undefined4 *)(param_1 + 0x38);
        }
        *(undefined4 *)(param_1 + 0xaa0) = *(undefined4 *)(param_1 + 0x3e);
        *(undefined4 *)(param_1 + 0xaa4) = *(undefined4 *)(param_1 + 0x42);
        *(undefined2 *)(param_1 + 0xaa8) = *(undefined2 *)(param_1 + 0x46);
      }
      if ((-1 < *(int *)(param_1 + 0x10)) && ((bVar2 || (*(char *)(param_1 + 0xd) != '\0')))) {
        FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa90,uRam2cdc309c);
      }
    }
  }
  return;
}



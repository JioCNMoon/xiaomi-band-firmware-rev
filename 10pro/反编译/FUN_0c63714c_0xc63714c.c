// FUN_0c63714c @ 0xc63714c  (thumb)

int FUN_0c63714c(int param_1,byte *param_2,char *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uVar5;
  uint unaff_r6;
  undefined4 uVar6;
  undefined8 uVar7;
  char acStack_3c [12];
  uint uStack_30;
  char *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  uVar5 = param_1 + (uint)*(byte *)(param_1 + 0x305) * 4;
  pcVar4 = *(code **)(uVar5 + 900);
  if (pcVar4 != (code *)0x0) {
    if (*param_3 == '\0') {
      iVar1 = (*pcVar4)();
      if (iVar1 < 0) {
        uStack_20 = (uint)*param_2;
        FUN_0c130d20(3,0x2cc0c040,0x2cd48b14,*(undefined1 *)(param_1 + 0x305));
      }
    }
    else {
      *param_3 = '\0';
      iVar1 = (**(code **)(param_1 + (uint)*(byte *)(param_1 + 0x305) * 4 + 900))();
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cc0c018,0x2cd48b14,*(undefined1 *)(param_1 + 0x305));
      }
    }
    if (*(char *)(param_1 + 0x305) != *(char *)(param_1 + 0x306)) {
      *param_3 = '\x01';
      uStack_20 = (uint)*(byte *)(param_1 + 0x306);
      FUN_0c130d20(6,0x2cc0c070,0x2cd48b14,*(undefined1 *)(param_1 + 0x305));
      *(undefined2 *)(param_1 + 0x304) = *(undefined2 *)(param_1 + 0x305);
    }
    return iVar1;
  }
  uVar6 = 0xc6371ef;
  uVar7 = FUN_0c124180(0x2cc0bfe0,0x319);
  puVar2 = (uint *)uVar7;
  uStack_30 = (uint)*(ushort *)(pcVar4 + 0x18);
  *puVar2 = uStack_30;
  puVar2[1] = (uint)param_3;
  puVar2[2] = unaff_r6;
  puVar2[3] = uVar5;
  puVar2[4] = uStack_30;
  puVar2[5] = unaff_r6;
  pcStack_2c = param_3;
  puStack_28 = &stack0xffffffe8;
  uStack_24 = uVar6;
  if ((int)puVar2[0xc9] < 0) {
    FUN_0c130d20(3,0x2cc0c098,0x2cd48e8c);
  }
  else {
    acStack_3c[0] = (char)((ulonglong)uVar7 >> 0x20) + '\x05';
    iVar1 = FUN_0c1101a4(puVar2[0xc9],0xe08,acStack_3c);
    if (-1 < iVar1) {
      if ((puVar2[0x9f] != 0) && ((int)((ulonglong)uVar7 >> 0x20) != 0)) {
        FUN_0c636de4();
      }
      return 0;
    }
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0c0c0,0x2cd48e8c,*puVar3);
  }
  return -1;
}



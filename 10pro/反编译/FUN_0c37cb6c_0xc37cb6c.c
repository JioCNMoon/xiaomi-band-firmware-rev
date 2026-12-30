// FUN_0c37cb6c @ 0xc37cb6c  (thumb)

void FUN_0c37cb6c(int param_1,char *param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_0c130d20(6,0x2cb73dec,0x2cb73c60,*param_2,param_2[0x10],param_2[0x30]);
  uVar6 = (uint)*(ushort *)(param_2 + 2);
  uVar7 = (uint)*(ushort *)(param_2 + 0x2a);
  FUN_0c130d20(6,0x2cb73e0c,0x2cb73c60,*(undefined2 *)(param_2 + 0x12),
               *(undefined2 *)(param_2 + 0x28),uVar7,uVar6);
  if (*param_2 == '\n') {
    sVar1 = *(short *)(param_2 + 2);
    if (sVar1 == 0) {
      return;
    }
    uVar3 = (uint)*(byte *)(param_1 + 0x4e4);
    if (uVar3 < 0x90) {
      iVar4 = param_1 + uVar3 * 8;
      *(short *)(iVar4 + 100) = sVar1;
      uVar2 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar4 + 0x68) = uVar2;
      FUN_0c130d20(6,0x2cb73e30,0x2cb73c60,sVar1,uVar2,uVar3,uVar6);
      bVar5 = *(char *)(param_1 + 0x4e4) + 1;
      *(byte *)(param_1 + 0x4e4) = bVar5;
      *(ushort *)(param_1 + 0x5e) = (ushort)bVar5;
      uVar7 = uVar3;
    }
  }
  if (param_2[0x10] == '\x1e') {
    *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(param_2 + 0x12);
    *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(param_2 + 0x2a);
    *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(param_2 + 0x28);
  }
  if (param_2[0x30] != '2') {
    return;
  }
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_2 + 0x34);
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_2 + 0x32);
  FUN_0c31af80(0x2cb73e54);
  FUN_0c31af80(0x2cb73e68,*(undefined2 *)(param_1 + 0x62));
  FUN_0c130d20(6,0x2cb73e7c,0x2cb73c60,*(undefined2 *)(param_1 + 0x60),
               *(undefined2 *)(param_1 + 0x62),uVar7,uVar6);
  return;
}



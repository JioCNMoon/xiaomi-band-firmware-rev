// FUN_0c07f8dc @ 0xc07f8dc  (thumb)

void FUN_0c07f8dc(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_38 [20];
  int iVar2;
  
  if (param_2 != 0) {
    if ((*(short *)(param_2 + 4) != 0) && (*(short *)(param_2 + 6) != 0)) {
      iVar8 = *(int *)(param_2 + 0x10);
      uVar5 = *(byte *)(param_2 + 1) - 7 & 0xff;
      if (uVar5 < 4) {
        iVar8 = iVar8 + *(int *)(uVar5 * 4 + 0x2cce06ac);
      }
      goto LAB_0c07f90e;
    }
    FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c,0x2cb34f10,0,0,*(short *)(param_2 + 4),
                 *(short *)(param_2 + 6));
  }
  iVar8 = 0;
LAB_0c07f90e:
  if (param_1 == 0) {
    iVar7 = 0;
    cVar1 = cRam00000001;
  }
  else if ((*(short *)(param_1 + 4) == 0) || (*(short *)(param_1 + 6) == 0)) {
    iVar7 = 0;
    FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c,0x2cb34f10,0,0,*(short *)(param_1 + 4),
                 *(short *)(param_1 + 6));
    cVar1 = *(char *)(param_1 + 1);
  }
  else {
    cVar1 = *(char *)(param_1 + 1);
    iVar7 = *(int *)(param_1 + 0x10);
    if ((byte)(cVar1 - 7) < 4) {
      iVar7 = iVar7 + *(int *)((uint)(byte)(cVar1 - 7) * 4 + 0x2cce06ac);
    }
  }
  iVar2 = FUN_0c0a9518(cVar1);
  iVar3 = FUN_0c0a9518(*(undefined1 *)(param_2 + 1));
  iVar7 = iVar7 + param_3 * (iVar2 + 7 >> 3) + param_4 * (uint)*(ushort *)(param_1 + 8);
  if (*(char *)(param_1 + 1) == *(char *)(param_2 + 1)) {
    if (*(short *)(param_2 + 6) != 0) {
      iVar2 = 0;
      do {
        FUN_0c0ada18(iVar7,iVar8,(iVar3 + 7 >> 3) * (uint)*(ushort *)(param_2 + 4));
        iVar2 = iVar2 + 1;
        iVar7 = iVar7 + (uint)*(ushort *)(param_1 + 8);
        iVar8 = iVar8 + (uint)*(ushort *)(param_2 + 8);
      } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 6));
    }
  }
  else if ((*(char *)(param_2 + 1) == '\n') && (*(char *)(param_1 + 1) == '\x10')) {
    iVar2 = *(int *)(param_2 + 0x10);
    if (*(short *)(param_2 + 6) != 0) {
      iVar3 = 0;
      uVar5 = (uint)*(ushort *)(param_2 + 4);
      do {
        if (uVar5 == 0) break;
        iVar6 = 0;
        pbVar4 = (byte *)(iVar8 + -1);
        do {
          pbVar4 = pbVar4 + 1;
          *(undefined4 *)(iVar7 + iVar6 * 4) = *(undefined4 *)(iVar2 + (uint)*pbVar4 * 4);
          uVar5 = (uint)*(ushort *)(param_2 + 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar5);
        iVar3 = iVar3 + 1;
        iVar7 = iVar7 + (uint)*(ushort *)(param_1 + 8);
        iVar8 = iVar8 + (uint)*(ushort *)(param_2 + 8);
      } while (iVar3 < (int)(uint)*(ushort *)(param_2 + 6));
    }
  }
  else {
    FUN_0c0a9fa0(2,0x2cb34e34,0x2b6,0x2cce06dc,0x2cb3509c);
  }
  iVar8 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar8 + 0x10) != 0) {
    FUN_0c0a7770(auStack_38,0,0,*(ushort *)(param_1 + 4) - 1,*(ushort *)(param_1 + 6) - 1);
    (**(code **)(iVar8 + 0x10))(param_1,auStack_38);
  }
  return;
}



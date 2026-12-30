// FUN_0c672184 @ 0xc672184  (thumb)

int FUN_0c672184(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  
  iVar5 = FUN_0c660800(0x2c);
  if (iVar5 == 0) {
    return 0xe9;
  }
  *(undefined4 *)(iVar5 + 2) = 0x50000;
  *(undefined1 *)(iVar5 + 0xd) = 8;
  if ((iVar5 - (int)param_1) - 0x89U < 3) {
    *(undefined1 *)(iVar5 + 0xe) = *(undefined1 *)((int)param_1 + 0x96);
    *(undefined1 *)(iVar5 + 0xf) = *(undefined1 *)((int)param_1 + 0x97);
    *(char *)(iVar5 + 0x10) = (char)param_1[0x26];
    *(undefined1 *)(iVar5 + 0x11) = *(undefined1 *)((int)param_1 + 0x99);
    *(undefined1 *)(iVar5 + 0x12) = *(undefined1 *)((int)param_1 + 0x9a);
    *(undefined1 *)(iVar5 + 0x13) = *(undefined1 *)((int)param_1 + 0x9b);
    *(char *)(iVar5 + 0x14) = (char)param_1[0x27];
    *(undefined1 *)(iVar5 + 0x15) = *(undefined1 *)((int)param_1 + 0x9d);
  }
  else {
    *(undefined4 *)(iVar5 + 0xe) = *(undefined4 *)((int)param_1 + 0x96);
    *(undefined4 *)(iVar5 + 0x12) = *(undefined4 *)((int)param_1 + 0x9a);
  }
  *(undefined2 *)(iVar5 + 0x1a) = 0x80;
  *(undefined4 *)(iVar5 + 0x16) = 0x1000901;
  *(undefined1 *)(iVar5 + 0x1c) = 0x10;
  bVar1 = *(byte *)((int)param_1 + 0x56);
  *(byte *)(iVar5 + 0x1d) = bVar1;
  bVar2 = *(byte *)((int)param_1 + 0x57);
  *(byte *)(iVar5 + 0x1e) = bVar2;
  uVar7 = *(ushort *)(param_1 + 0x16);
  *(char *)(iVar5 + 0x1f) = (char)(uVar7 >> 8);
  uVar4 = *(ushort *)(param_1 + 0x16);
  *(undefined4 *)(iVar5 + 0x21) = 0;
  *(char *)(iVar5 + 0x20) = (char)uVar4;
  if (param_2 == 0) {
    uVar9 = param_1[0x18];
    iVar8 = 0;
  }
  else {
    iVar8 = 0xf;
    uVar9 = param_1[0x17];
  }
  *(char *)(iVar5 + 0x25) = (char)iVar8;
  bVar3 = *(byte *)((int)param_1 + 0x5b);
  *(undefined2 *)(iVar5 + 2) = 0x1f;
  *(byte *)(iVar5 + 0x26) = bVar3;
  iVar6 = iRam20128854 + iRam20128858;
  *(char *)(iVar5 + 0x29) = (char)uVar9;
  iVar8 = (uint)bVar1 + (uint)(uVar7 >> 8) + 0x10 + (uint)bVar2 + (uint)bVar3 + (uVar4 & 0xff) +
          iVar8 + (uVar9 & 0xff) + ((uVar9 << 8) >> 0x18) + ((uVar9 << 0x10) >> 0x18);
  *(char *)(iVar5 + 0x2b) = (char)iVar8;
  *(char *)(iVar5 + 0x27) = (char)(uVar9 >> 0x10);
  *(char *)(iVar5 + 0x28) = (char)(uVar9 >> 8);
  *(char *)(iVar5 + 0x2a) = (char)((uint)iVar8 >> 8);
  uRam20128a10 = 0;
  uVar9 = iVar6 * 100;
  func_0x0c4c8db0(param_1[6],iVar5,(uint)*(ushort *)(iVar5 + 4) + (uint)*(ushort *)(iVar5 + 2) + 8,
                  iVar6 * 0x36e2eb2c,param_4);
  iVar8 = uVar9 / 10000000 + uVar9 / 1000000 + 10;
  *param_1 = iVar8;
  *(undefined1 *)((int)param_1 + 0x16) = 2;
  *(undefined1 *)(param_1 + 5) = 2;
  uVar7 = *(short *)(iVar5 + 4) - 1;
  *(ushort *)(iVar5 + 4) = uVar7;
  *(char *)(iVar5 + (uint)uVar7 + 8) = (char)*(undefined2 *)(iVar5 + 2) + '\x01';
  *(short *)(iVar5 + 2) = *(short *)(iVar5 + 2) + 1;
  iVar5 = FUN_0c66ced4(0,iVar5);
  if (iVar5 != 0) {
    *(undefined1 *)(param_1 + 5) = 1;
    return iVar5;
  }
  FUN_0c66e924(param_1 + 7,0x6a,iVar8);
  return 0;
}



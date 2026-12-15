// FUN_0c9aef4c @ 0xc9aef4c  (thumb)

int FUN_0c9aef4c(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = param_1[0x1c];
  uVar2 = (uint)*(byte *)((int)param_1 + 0x56);
  iVar5 = param_1[0x17] - uVar8;
  uVar6 = (uint)((iVar5 + 0xf) * 0x1000) >> 0x10;
  if (uVar2 < uVar6) {
    iVar5 = uVar2 << 4;
  }
  else {
    *(byte *)((int)param_1 + 0x9f) = *(byte *)((int)param_1 + 0x9f) | 1;
    uVar2 = uVar6;
  }
  param_1[0x1b] = iVar5;
  iVar5 = FUN_0c99cb7c(uVar2 * 3 + 0x1a & 0xffff);
  if (iVar5 == 0) {
    return 0xe9;
  }
  *(undefined4 *)(iVar5 + 2) = 0x50000;
  *(undefined1 *)(iVar5 + 0xd) = 6;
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
  *(undefined1 *)(iVar5 + 0x16) = 1;
  uVar6 = (uVar8 >> 4) + 1 & 0xffff;
  if (*(char *)((int)param_1 + 0x5b) == '\0') {
    uVar1 = 0xb;
  }
  else {
    uVar1 = 9;
  }
  uVar8 = uVar2 + uVar6;
  puVar3 = (undefined1 *)(iVar5 + 0x1a);
  *(undefined1 *)(iVar5 + 0x18) = 0;
  *(char *)(iVar5 + 0x19) = (char)uVar2;
  *(undefined1 *)(iVar5 + 0x17) = uVar1;
  if (uVar6 < uVar8) {
    while( true ) {
      if (uVar6 < 0x100) {
        puVar3[1] = (char)uVar6;
        *puVar3 = 0x80;
        puVar3 = puVar3 + 2;
      }
      else {
        puVar3[2] = (char)(uVar6 >> 8);
        puVar3[1] = (char)uVar6;
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
      }
      if (uVar8 <= (uVar6 + 1 & 0xffff)) break;
      uVar6 = uVar6 + 1 & 0xffff;
    }
  }
  *(short *)(iVar5 + 2) = (short)puVar3 - ((short)iVar5 + 0xd);
  uVar2 = (iRam2011f3b8 * uVar2 + iRam2011f3b4) * 100;
  uRam2011f578 = 0;
  func_0x0cbbb388(param_1[6],iVar5,(uint)*(ushort *)(iVar5 + 4) + (uint)*(ushort *)(iVar5 + 2) + 8);
  iVar7 = uVar2 / 10000000 + uVar2 / 1000000 + 10;
  *param_1 = iVar7;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  *(undefined1 *)(param_1 + 5) = 2;
  uVar4 = *(short *)(iVar5 + 4) - 1;
  *(ushort *)(iVar5 + 4) = uVar4;
  *(char *)((uint)uVar4 + iVar5 + 8) = (char)*(undefined2 *)(iVar5 + 2) + '\x01';
  *(short *)(iVar5 + 2) = *(short *)(iVar5 + 2) + 1;
  iVar5 = FUN_0c9a961c(0,iVar5);
  if (iVar5 == 0) {
    FUN_0c9ab118(param_1 + 7,0x6a,iVar7);
    return 0;
  }
  *(undefined1 *)(param_1 + 5) = 1;
  return iVar5;
}



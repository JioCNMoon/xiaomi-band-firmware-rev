// FUN_0cb96bf8 @ 0xcb96bf8  (thumb)

int FUN_0cb96bf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  
  pcVar7 = (char *)(uint)*(byte *)(param_1 + 9);
  if (pcVar7 == (char *)0x5a) {
    pcVar7 = *(char **)(param_1 + 0x10);
    cVar10 = *pcVar7;
    cVar3 = cVar10 + '\x05';
  }
  else {
    cVar3 = '\a';
    cVar10 = '\x02';
  }
  iVar4 = FUN_0cb5ffa4(cVar3,0xc,param_3,pcVar7,param_4);
  *(undefined1 *)(iVar4 + 8) = 1;
  uVar2 = *(ushort *)(iVar4 + 2);
  uVar8 = *(byte *)(param_1 + 9) - 0x53;
  uVar9 = uVar8;
  if (1 < uVar8) {
    uVar9 = 8;
  }
  uVar6 = (undefined1)uVar9;
  if (uVar8 < 2) {
    uVar6 = 0x10;
  }
  *(undefined1 *)(iVar4 + 4 + (uint)uVar2) = uVar6;
  iVar5 = iVar4 + 4 + (uint)uVar2;
  *(char *)(iVar5 + 2) = (char)((ushort)*(undefined2 *)(param_1 + 0xc) >> 8);
  *(char *)(iVar5 + 1) = (char)*(undefined2 *)(param_1 + 0xc);
  *(char *)(iVar5 + 4) = (char)((ushort)*(undefined2 *)(param_1 + 0xe) >> 8);
  *(char *)(iVar5 + 3) = (char)*(undefined2 *)(param_1 + 0xe);
  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 == 0x54) {
    *(undefined2 *)(iVar5 + 5) = 0x2801;
    return iVar4;
  }
  if (bVar1 < 0x55) {
    if (bVar1 == 2) {
      *(undefined2 *)(iVar5 + 5) = 0x2802;
      return iVar4;
    }
    if (bVar1 == 0x53) {
      *(undefined2 *)(iVar5 + 5) = 0x2800;
      return iVar4;
    }
  }
  else if (bVar1 == 0x5a) {
    func_0x0cbbb388(iVar5 + 5,*(int *)(param_1 + 0x10) + 1,cVar10);
    return iVar4;
  }
  *(undefined2 *)(iVar5 + 5) = 0x2803;
  return iVar4;
}



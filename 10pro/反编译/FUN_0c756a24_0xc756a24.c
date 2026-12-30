// FUN_0c756a24 @ 0xc756a24  (thumb)

int FUN_0c756a24(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c7552ec();
  if (((iVar1 != 0) && (param_4 != (undefined4 *)0x0)) &&
     (iVar2 = FUN_0c130b48(iVar1 + 0xe7,param_4,0x10), iVar2 != 0)) {
    FUN_0c780c98(uRam2013bd98);
    *(undefined1 *)(iVar1 + 0xf7) = param_3;
    uVar4 = param_4[2];
    uVar3 = param_4[1];
    uVar5 = param_4[3];
    *(undefined4 *)(iVar1 + 0xe7) = *param_4;
    *(undefined4 *)(iVar1 + 0xeb) = uVar3;
    *(undefined4 *)(iVar1 + 0xef) = uVar4;
    iVar2 = iRam2013c124;
    *(undefined4 *)(iVar1 + 0xf3) = uVar5;
    *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 1;
    if (iVar2 != iVar1) {
      FUN_0c72ad28(0x2013c124,iVar1);
      FUN_0c72ac60(0x2013c124,iVar1);
    }
    FUN_0c780ca8(uRam2013bd98);
    if (pcRam2013c198 != (code *)0x0) {
      (*pcRam2013c198)(iVar1);
      return iVar1;
    }
  }
  return iVar1;
}



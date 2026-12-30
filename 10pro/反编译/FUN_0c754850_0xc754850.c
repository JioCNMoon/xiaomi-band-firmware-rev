// FUN_0c754850 @ 0xc754850  (thumb)

void FUN_0c754850(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar3 & 0xffff7fff;
  if ((param_2 != 0) || ((*(int *)(param_1 + 0x10) == 0 && ((uVar3 & 0x2015) == 0)))) {
    FUN_0c780c98(uRam2013bd98);
    FUN_0c72ad28(0x2013c134,param_1);
    FUN_0c780ca8(uRam2013bd98);
    while (iVar4 = FUN_0c72acd0(param_1 + 0x10), iVar4 != 0) {
      if (*(code **)(iVar4 + 4) != (code *)0x0) {
        (**(code **)(iVar4 + 4))(0x100,*(undefined4 *)(iVar4 + 8));
      }
      status_init(*(undefined4 *)(iVar4 + 8));
      status_init(iVar4 + -8);
    }
    FUN_0c75b560(param_1,0);
    FUN_0c758f50(param_1);
    FUN_0c758fc0(param_1);
    FUN_0c75cdb4(param_1);
    status_init(param_1 + -8);
    return;
  }
  FUN_0c780c98(uRam2013bd98);
  if ((-1 < (int)(*(uint *)(param_1 + 8) << 0x1d)) && (iRam2013c138 != param_1)) {
    iVar2 = *(int *)(param_1 + -8);
    uVar3 = 5 - (*(uint *)(param_1 + 8) & 1);
    iVar4 = iVar2;
    if (iVar2 != 0) {
      do {
        puVar1 = (uint *)(iVar4 + 8);
        if ((uVar3 & *puVar1) == 0) {
          if (iVar2 == iVar4) goto LAB_0c75489e;
          break;
        }
        iVar4 = *(int *)(iVar4 + -8);
      } while (iVar4 != 0);
      FUN_0c72ad28(0x2013c134,param_1,*puVar1,uVar3,param_4);
      FUN_0c72ac90(0x2013c134,iVar4,param_1);
    }
  }
LAB_0c75489e:
  FUN_0c780ca8(uRam2013bd98);
  return;
}



// FUN_0c77ef3c @ 0xc77ef3c  (thumb)

void FUN_0c77ef3c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = FUN_0c72abf0(*puRam2013c48c,*param_3);
  if (iVar1 != 0) {
    piVar2 = (int *)*param_3;
    piVar3 = piVar2 + 2;
    iVar1 = FUN_0c72abf0(piVar3,param_3[1]);
    if (iVar1 != 0) {
      if (*(char *)(param_3[1] + 8) == '\0') {
        FUN_0c72ad28(piVar3);
        if (param_3[1] != 0) {
          status_init(param_3[1] + -8);
        }
      }
      else {
        iVar1 = FUN_0c780288(piVar2,*(char *)(param_3[1] + 8));
        uVar4 = *(uint *)(param_3[1] + 4);
        FUN_0c72ad28(piVar3);
        if (param_3[1] != 0) {
          status_init(param_3[1] + -8);
        }
        if ((iVar1 != 0) && (*piVar2 != piVar2[1])) {
          if ((uVar4 & 0xff) != 0x53) {
            *(ushort *)(iVar1 + 10) = *(ushort *)(iVar1 + 10) | 0x100;
            FUN_0c780334(piVar2,0x53,*(undefined1 *)(iVar1 + 0xe));
            *(undefined1 *)(iVar1 + 0xf) = 7;
            status_init(param_3);
            return;
          }
          FUN_0c77eec8(piVar2,iVar1,0xb);
          goto LAB_0c77ef80;
        }
      }
    }
    FUN_0c77ee10(piVar2,0xb);
  }
LAB_0c77ef80:
  status_init(param_3);
  return;
}



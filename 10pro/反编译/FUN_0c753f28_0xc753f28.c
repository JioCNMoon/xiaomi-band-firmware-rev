// FUN_0c753f28 @ 0xc753f28  (thumb)

void FUN_0c753f28(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_1 + 0x108);
  *(uint *)(param_1 + 0x108) = uVar4 & 0xffffffef;
  if ((param_2 != 0) || ((*(int *)(param_1 + 0x110) == 0 && ((uVar4 & 0xff002105) == 0)))) {
    FUN_0c780c98(uRam2013bd98);
    FUN_0c72ad28(0x2013c124,param_1);
    FUN_0c780ca8(uRam2013bd98);
    FUN_0c75b738(param_1,0);
    FUN_0c75cdb4(param_1);
    do {
      pcVar1 = (char *)FUN_0c72acd0(param_1 + 0x110);
      if (pcVar1 == (char *)0x0) {
        status_init(param_1 + -8);
        return;
      }
      iVar5 = *(int *)(pcVar1 + 8);
      if (*pcVar1 == '\0') {
        FUN_0c752114(*(undefined4 *)(iVar5 + 4));
        if (*(code **)(pcVar1 + 4) == (code *)0x0) {
LAB_0c753f9c:
          iVar5 = *(int *)(pcVar1 + 8);
        }
        else {
          if ((*(uint *)(param_1 + 0x108) & 1) == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = 3;
          }
          (**(code **)(pcVar1 + 4))(uVar2,param_1);
          iVar5 = *(int *)(pcVar1 + 8);
        }
      }
      else if (*(code **)(pcVar1 + 4) != (code *)0x0) {
        (**(code **)(pcVar1 + 4))(0x100,0);
        goto LAB_0c753f9c;
      }
      status_init(iVar5);
      status_init(pcVar1 + -8);
    } while( true );
  }
  FUN_0c780c98(uRam2013bd98);
  if ((-1 < (int)(*(uint *)(param_1 + 0x108) << 0x1d)) && (iRam2013c128 != param_1)) {
    iVar3 = *(int *)(param_1 + -8);
    iVar5 = iVar3;
    if (iVar3 != 0) {
      do {
        if ((5 - (*(uint *)(param_1 + 0x108) & 1) & *(uint *)(iVar5 + 0x108)) == 0) {
          if (iVar3 == iVar5) goto LAB_0c753f54;
          break;
        }
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
      FUN_0c72ad28(0x2013c124,param_1);
      FUN_0c72ac90(0x2013c124,iVar5,param_1);
    }
  }
LAB_0c753f54:
  FUN_0c780ca8(uRam2013bd98);
  return;
}



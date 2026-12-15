// FUN_0c971fe8 @ 0xc971fe8  (thumb)

int FUN_0c971fe8(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == (int *)0x0) {
LAB_0c9720a0:
    iVar6 = -0x16;
  }
  else {
    uVar1 = param_2[1];
    if (uVar1 != 0) {
      iVar6 = *param_2;
      uVar3 = 0;
      do {
        iVar5 = iVar6 + uVar3 * 0x14;
        uVar4 = uVar3 + 1 & 0xff;
        if (*(char *)(iVar5 + 0xc) == *(char *)(*(int *)(param_1 + 0x28) + 10)) {
          if (uVar3 < uVar1) {
            if ((((*(int *)(iVar6 + uVar3 * 0x14) == 0) || (*(int *)(iVar5 + 4) == 0)) ||
                (*(byte *)(iVar5 + 0xe) <= *(byte *)(iVar5 + 0xd))) || (5 < *(byte *)(iVar5 + 0xe)))
            goto LAB_0c9720a0;
            piVar2 = (int *)FUN_0ca58054(0x34);
            if (piVar2 == (int *)0x0) {
              return -0xc;
            }
            iVar6 = *(int *)(iVar6 + uVar3 * 0x14);
            *piVar2 = iVar6;
            *(undefined4 *)(iVar6 + 4) = 0x200ebe94;
            piVar2[1] = *(int *)(iVar5 + 4);
            *(undefined2 *)((int)piVar2 + (*(byte *)(iVar5 + 0xd) + 0x10) * 2) = 1;
            *(undefined4 *)((int)piVar2 + 0x2a) = *(undefined4 *)(iVar5 + 8);
            *(undefined1 *)((int)piVar2 + 0x2e) = *(undefined1 *)(iVar5 + 0xe);
            *(undefined1 *)((int)piVar2 + 0x2f) = *(undefined1 *)(iVar5 + 0xd);
            *(undefined1 *)(piVar2 + 0xc) = *(undefined1 *)(iVar5 + 0xf);
            *(undefined1 *)((int)piVar2 + 0x31) = *(undefined1 *)(iVar5 + 0x10);
            iVar6 = FUN_0cb18ab8(*piVar2);
            if (iVar6 < 0) {
              FUN_0ca57f88(piVar2);
              return iVar6;
            }
            *(int **)(param_1 + 0x7c) = piVar2;
          }
          break;
        }
        uVar3 = uVar4;
      } while (uVar4 < uVar1);
    }
    iVar6 = 0;
  }
  return iVar6;
}



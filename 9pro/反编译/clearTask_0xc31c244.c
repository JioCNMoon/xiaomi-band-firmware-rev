// clearTask @ 0xc31c244  (thumb)

void clearTask(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = func_0x0c316ef8(*(undefined2 *)(param_3 + 4),*(undefined1 *)(param_3 + 6),param_3,param_4,
                          param_4);
  if (iVar1 != 0) {
    func_0x0c46a6f2(*piRam200d4e88 + 0x10,iVar1);
    if (*(byte *)(param_3 + 6) < 4) {
      piVar5 = *(int **)*piRam200d4e88;
LAB_0c31c280:
      piVar2 = piVar5;
      if (piVar2 != (int *)0x0) {
        iVar4 = *piVar2;
        piVar5 = (int *)piVar2[-2];
        if (((iVar4 != 0) && ((short)piVar2[0x1c] == *(short *)(param_3 + 4))) &&
           (-1 < (int)((uint)*(ushort *)((int)piVar2 + 0x72) << 0x17))) {
          switch(*(undefined1 *)(param_3 + 6)) {
          case 0:
          case 2:
            if ((int)((uint)*(byte *)(iVar4 + 0x2b) << 0x1f) < 0) goto LAB_0c31c280;
            uVar3 = 7;
            break;
          case 1:
          case 3:
            if (-1 < (int)((uint)*(byte *)(iVar4 + 0x2b) << 0x1f)) goto LAB_0c31c280;
            uVar3 = 6;
            break;
          default:
            goto LAB_0c31c280;
          }
          FUN_0c31c1d4(piVar2,uVar3);
        }
        goto LAB_0c31c280;
      }
    }
    func_0x0c070790(iVar1 + -8);
  }
  func_0x0c070790(param_3);
  return;
}



// FUN_0c10b590 @ 0xc10b590  (thumb)

undefined4
FUN_0c10b590(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = param_1 + 0x3fU & 0xffffffc0;
  if (uVar5 <= *(uint *)(iRam20122764 + 0x1c)) {
    for (iVar4 = *(int *)(iRam20122764 + 0x24); iVar4 != iRam20122764 + 0x20;
        iVar4 = *(int *)(iVar4 + 4)) {
      if ((*(int *)(iVar4 + 0x10) == 0) && (uVar5 <= *(uint *)(iVar4 + 0xc))) {
        piVar1 = (int *)func_0x0c113cdc(0x18);
        if (piVar1 != (int *)0x0) {
          piVar1[2] = *(int *)(iVar4 + 8) + uVar5;
          iVar3 = *(int *)(iVar4 + 0xc);
          *piVar1 = iVar4;
          piVar1[3] = iVar3 - uVar5;
          piVar1[4] = 0;
          piVar1[1] = *(int *)(iVar4 + 4);
          *(int **)(iVar4 + 4) = piVar1;
          if ((int *)piVar1[1] != (int *)0x0) {
            *(int *)piVar1[1] = (int)piVar1;
          }
          *(uint *)(iVar4 + 0xc) = uVar5;
          *(undefined4 *)(iVar4 + 0x10) = 0xabbaf00d;
          iVar3 = iRam20122764;
          iVar2 = *(int *)(iRam20122764 + 0x10) + *(int *)(iVar4 + 8);
          *param_3 = iVar2;
          *param_4 = iVar2;
          *param_5 = iVar2;
          *(undefined1 *)(iVar4 + 0x14) = 0;
          *(uint *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) - uVar5;
          *param_6 = iVar4;
          return 0;
        }
        return 5;
      }
    }
  }
  return 2;
}



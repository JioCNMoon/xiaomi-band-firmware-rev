// FUN_0c8c69c4 @ 0xc8c69c4  (thumb)

void FUN_0c8c69c4(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = *(uint *)(param_1 + 0x218);
  if (uVar2 != 0) {
    uVar5 = uVar2 - 1;
    if ((uVar2 & uVar5) == 0) {
      uVar1 = uVar5 & 0x31;
      iVar3 = uVar1 << 2;
    }
    else if (uVar2 < 0x32) {
      uVar1 = 0x31 - uVar2 * (0x31 / uVar2);
      iVar3 = uVar1 * 4;
    }
    else {
      iVar3 = 0xc4;
      uVar1 = 0x31;
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0x214) + iVar3);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uVar2 & uVar5) == 0) {
        do {
          if (piVar4[1] == 0x31) {
            if (piVar4[2] == 0x31) goto LAB_0c8c6a1e;
          }
          else if (uVar1 != (uVar5 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar5 = piVar4[1];
        if (uVar5 == 0x31) goto LAB_0c8c6a14;
        while( true ) {
          if (uVar2 <= uVar5) {
            uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
          }
          if (uVar1 != uVar5) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c8c6a22;
            uVar5 = piVar4[1];
            if (uVar5 != 0x31) break;
LAB_0c8c6a14:
            if (piVar4[2] == 0x31) goto LAB_0c8c6a1e;
          }
        }
      }
    }
  }
LAB_0c8c6a22:
  iVar3 = 0x7fffffff;
LAB_0c8c6a26:
  FUN_0c8f4bb0(&uStack_24,0x31,iVar3);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd0) = uStack_24;
  *(undefined4 *)(param_1 + 0xd4) = uStack_20;
  *(undefined4 *)(param_1 + 0xd8) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
LAB_0c8c6a1e:
  iVar3 = piVar4[4];
  goto LAB_0c8c6a26;
}



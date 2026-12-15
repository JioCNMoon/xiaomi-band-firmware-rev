// FUN_0c43326c @ 0xc43326c  (thumb)

void FUN_0c43326c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar1 = *(uint *)(param_1 + 0x70);
  if (uVar1 != 0) {
    uVar5 = uVar1 - 1;
    if ((uVar1 & uVar5) == 0) {
      uVar4 = uVar5 & 0x33;
      iVar2 = uVar4 << 2;
    }
    else if (uVar1 < 0x34) {
      uVar4 = 0x33 - uVar1 * (0x33 / uVar1);
      iVar2 = uVar4 * 4;
    }
    else {
      iVar2 = 0xcc;
      uVar4 = 0x33;
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x6c) + iVar2);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uVar1 & uVar5) == 0) {
        do {
          if (piVar3[1] == 0x33) {
            if (piVar3[2] == 0x33) goto LAB_0c4332c0;
          }
          else if (uVar4 != (uVar5 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar5 = piVar3[1];
        if (uVar5 == 0x33) goto LAB_0c4332b6;
        while( true ) {
          if (uVar1 <= uVar5) {
            uVar5 = uVar5 - uVar1 * (uVar5 / uVar1);
          }
          if (uVar4 != uVar5) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c4332c4;
            uVar5 = piVar3[1];
            if (uVar5 != 0x33) break;
LAB_0c4332b6:
            if (piVar3[2] == 0x33) goto LAB_0c4332c0;
          }
        }
      }
    }
  }
LAB_0c4332c4:
  iVar2 = 0x7fffffff;
LAB_0c4332c8:
  FUN_0c4523d0(&uStack_24,0x33,iVar2);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
    *param_2 = uStack_24;
    param_2[1] = uStack_20;
    param_2[2] = uStack_1c;
    return;
  }
  *param_2 = uStack_24;
  param_2[1] = uStack_20;
  param_2[2] = uStack_1c;
  return;
LAB_0c4332c0:
  iVar2 = piVar3[4];
  goto LAB_0c4332c8;
}



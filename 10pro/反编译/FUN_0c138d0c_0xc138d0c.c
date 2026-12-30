// FUN_0c138d0c @ 0xc138d0c  (thumb)

void FUN_0c138d0c(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uStack_a8;
  int iStack_a4;
  int *piStack_a0;
  uint uStack_9c;
  int iStack_98;
  int aiStack_94 [30];
  uint uStack_1c;
  
  iVar2 = *param_2;
  func_0x0c4c8980(&uStack_9c,0,0x84);
  piStack_a0 = param_2;
  if (iVar2 == -1) {
    FUN_0c130d20(6,0x2cb2aaf4);
LAB_0c138dc8:
    iVar6 = 0x2cc0b054;
    uVar5 = 0xb;
    FUN_0c130d20(6,0x2cb2ab7c,0x2cc76030,0x2cb2ab70,0xb,0x2cc0b054);
joined_r0x0c138d92:
    if ((int)uStack_9c < 1) {
      FUN_0c138460(param_1,&UNK_0c1f8bcd,&piStack_a0);
      uVar1 = uStack_9c;
      goto LAB_0c138da0;
    }
LAB_0c138de2:
    FUN_0c137648(*(undefined4 *)(param_1 + 0x15c),piStack_a0);
    FUN_0c138460(param_1,&UNK_0c1f8bcd,&piStack_a0);
    uVar1 = uStack_9c;
    if (iVar2 != -5) goto LAB_0c138da0;
  }
  else {
    if (iVar2 == -2) {
      uVar5 = 0x2cb2ab08;
LAB_0c138e62:
      FUN_0c130d20(6,uVar5);
      FUN_0c1375e8(&uStack_a8,*(undefined4 *)(param_1 + 0x15c),piStack_a0);
      uStack_9c = uStack_a8;
      iStack_98 = iStack_a4;
      goto LAB_0c138dc8;
    }
    if (iVar2 == -3) {
      uVar5 = 0x2cb51cec;
LAB_0c138d5a:
      FUN_0c130d20(6,0x2cb2ab18,uVar5);
LAB_0c138d62:
      FUN_0c1375e8(&uStack_a8,*(undefined4 *)(param_1 + 0x15c),piStack_a0);
      iVar6 = 0x2cc0b054;
      uStack_9c = uStack_a8;
      iStack_98 = iStack_a4;
      uVar5 = 0xb;
      FUN_0c130d20(6,0x2cb2ab7c,0x2cc76030,0x2cb2ab70,0xb,0x2cc0b054);
      goto joined_r0x0c138d92;
    }
    if (-1 < iVar2) {
      iVar6 = FUN_0c145910(iVar2);
      if (iVar6 == 0) {
        uVar5 = 0x2cb2aaec;
        goto LAB_0c138d5a;
      }
      FUN_0c130d20(6,0x2cb2ab2c,*(undefined4 *)(iVar6 + 100),*(undefined4 *)(iVar6 + 0x60),
                   iVar6 + 0xc4);
      goto LAB_0c138d62;
    }
    if (iVar2 == -4) {
      uVar5 = 0x2cb2ab88;
      goto LAB_0c138e62;
    }
    if (iVar2 != -5) {
      if (iVar2 == -6) {
        FUN_0c130d20(6,0x2cb2abcc);
      }
      goto LAB_0c138dc8;
    }
    FUN_0c130d20(6,0x2cb2aba8,0x1e);
    uVar5 = 0xb;
    iVar6 = 0x2cc0b054;
    FUN_0c130d20(6,0x2cb2ab7c,0x2cc76030,0x2cb2ab70,0xb,0x2cc0b054);
    if (0 < (int)uStack_9c) goto LAB_0c138de2;
    FUN_0c138460(param_1,&UNK_0c1f8bcd,&piStack_a0);
  }
  uVar1 = uStack_1c;
  if (uStack_1c != 0) {
    uVar3 = 0;
    piVar4 = &iStack_98;
    do {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
      iVar6 = iVar2 + 8;
      iStack_98 = iStack_98 + (*(uint *)(iVar2 + 4) & 0xfffffffc);
      uVar5 = 0xb;
      FUN_0c130d20(6,0x2cb2aadc,*(uint *)(iVar2 + 4) & 0xfffffffc,8,0xb,iVar6);
      uVar3 = uVar3 + 1;
      uVar1 = uStack_1c;
    } while (uVar3 < uStack_1c);
  }
LAB_0c138da0:
  uStack_9c = uVar1;
  FUN_0c130d20(6,0x2cb2ac04,0x2cb2abf8,0x2cb2abec,uVar5,iVar6);
  FUN_0c130d20(6,0x2cb2ac10,uStack_9c,iStack_98);
  return;
}



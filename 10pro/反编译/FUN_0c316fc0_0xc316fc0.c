// FUN_0c316fc0 @ 0xc316fc0  (thumb)

uint FUN_0c316fc0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uStack_b0;
  int iStack_a8;
  
  iStack_a8 = 0;
  uStack_b0 = 10;
  iVar1 = FUN_0c13dab4(*(undefined4 *)(param_1 + 0x6f8),1,10,&uStack_b0,0x10);
  if (iVar1 != 0) {
LAB_0c3170ac:
    piVar2 = (int *)FUN_0c1245bc();
    return -*piVar2;
  }
  uVar3 = 0;
  if (param_2 != 1) {
    do {
      iVar1 = FUN_0c1a4ea8(param_1 + 0x700,param_1 + 0x1450 + uVar3,0x3ff - uVar3);
      if (iVar1 < 1) {
        if (iVar1 != 0) {
          FUN_0c19336c(iVar1,&uStack_b0,0x80);
          FUN_0c130d20(3,0x2cb5d710,0x2cd010ec,0x123,&uStack_b0,iVar1);
          goto LAB_0c3170ac;
        }
        FUN_0c130d20(6,0x2cb5d6a0,0x2cd010ec,0x11e,uVar3);
        break;
      }
      uVar3 = uVar3 + iVar1;
      *(undefined1 *)(param_1 + uVar3 + 0x1450) = 0;
      iVar1 = FUN_0c316db0(param_1 + 0x1450,uVar3);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb5d6ec,0x2cd010ec,0x118);
        break;
      }
      uStack_b0 = 10;
      iStack_a8 = iVar1;
      FUN_0c13dab4(*(undefined4 *)(param_1 + 0x6f8),1,10,&uStack_b0,0x10);
    } while (uVar3 < param_2 - 1U);
  }
  FUN_0c130d20(6,0x2cb5d730,0x2cd010ec,0x128,uVar3,param_1 + 0x1450);
  return uVar3;
}



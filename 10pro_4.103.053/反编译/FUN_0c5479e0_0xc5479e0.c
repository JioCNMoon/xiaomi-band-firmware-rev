// FUN_0c5479e0 @ 0xc5479e0  (thumb)

uint FUN_0c5479e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uStack_b0;
  int iStack_a8;
  
  uStack_b0 = 10;
  iStack_a8 = 0;
  iVar1 = FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xc,&uStack_b0,0x10);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xb,&uStack_b0,0x10), iVar1 != 0)) {
LAB_0c547a16:
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  uVar3 = 0;
  if (param_2 != 1) {
    do {
      while( true ) {
        iVar1 = FUN_0ca93790(param_1 + 0x778,param_1 + 0x14c8 + uVar3,0x3ff - uVar3);
        if (iVar1 < 1) {
          if (iVar1 != 0) {
            FUN_0ca80d48(iVar1,&uStack_b0,0x80);
            FUN_0ca4ef40(3,0,0x2cc2cfa8,0x2cdbbbf0,0x12f,&uStack_b0,iVar1);
            goto LAB_0c547a16;
          }
          FUN_0ca4ef40(6,0,0x2cc2cf80,0x2cdbbbf0,0x12a,uVar3);
          goto LAB_0c547ac0;
        }
        uVar3 = uVar3 + iVar1;
        *(undefined1 *)(param_1 + uVar3 + 0x14c8) = 0;
        iVar1 = FUN_0c54777c(param_1 + 0x14c8,uVar3);
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cc2cf5c,0x2cdbbbf0,0x124);
          goto LAB_0c547ac0;
        }
        uStack_b0 = 10;
        iStack_a8 = iVar1;
        iVar1 = FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xc,&uStack_b0,0x10);
        if (iVar1 != 0) break;
        FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xb,&uStack_b0,0x10);
        if (param_2 - 1U <= uVar3) goto LAB_0c547ac0;
      }
    } while (uVar3 < param_2 - 1U);
  }
LAB_0c547ac0:
  FUN_0ca4ef40(6,0,0x2cc2cfc8,0x2cdbbbf0,0x134,uVar3,param_1 + 0x14c8);
  return uVar3;
}



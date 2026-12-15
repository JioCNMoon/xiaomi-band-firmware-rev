// FUN_0c547858 @ 0xc547858  (thumb)

uint FUN_0c547858(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined8 uStack_b0;
  int iStack_a8;
  
  uStack_b0 = 10;
  iStack_a8 = 0;
  iVar1 = FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xc,&uStack_b0,0x10);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xb,&uStack_b0,0x10), iVar1 != 0)) {
    FUN_0ca4ef40(3,0,0x2cc2cec8,0x2cdbbc0c,0xf1);
    piVar2 = (int *)FUN_0ca40254();
    iVar1 = *piVar2;
LAB_0c5478a6:
    return -iVar1;
  }
  uVar5 = param_2 - 1;
  puVar4 = (undefined1 *)(param_1 + 0x14c8);
  uVar3 = 0;
  if (uVar5 != 0) {
LAB_0c5478e2:
    do {
      iVar1 = is_long_3(param_1 + 0x770,puVar4 + uVar3,uVar5 - uVar3);
      if (iVar1 < 1) {
        if (iVar1 != 0) {
          FUN_0ca80d48(iVar1,&uStack_b0,0x80);
          FUN_0ca4ef40(3,0,0x2cc2cf3c,0x2cdbbc0c,0x107,&uStack_b0,iVar1);
          piVar2 = (int *)FUN_0ca40254();
          iVar1 = *piVar2;
          goto LAB_0c5478a6;
        }
        FUN_0ca4ef40(6,0,0x2cc2cf10,0x2cdbbc0c,0x102,uVar3);
LAB_0c54797a:
        if (uVar3 < uVar5) {
          return uVar3;
        }
        break;
      }
      uVar3 = uVar3 + iVar1;
      puVar4[uVar3] = 0;
      iVar1 = FUN_0c54777c(puVar4,uVar3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc2cef0,0x2cdbbc0c,0xfc);
        goto LAB_0c54797a;
      }
      uStack_b0 = 10;
      iStack_a8 = iVar1;
      iVar1 = FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xc,&uStack_b0,0x10);
      if (iVar1 != 0) {
        if (uVar5 <= uVar3) break;
        goto LAB_0c5478e2;
      }
      FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xb,&uStack_b0,0x10);
    } while (uVar3 < uVar5);
    puVar4 = puVar4 + uVar5;
  }
  *puVar4 = 0;
  return uVar3;
}



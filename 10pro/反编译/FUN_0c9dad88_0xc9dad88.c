// FUN_0c9dad88 @ 0xc9dad88  (thumb)

undefined4 FUN_0c9dad88(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  FUN_0c130d20(6,0x2ccb5cec,0x2ccb5a34,0x2cdbf914,param_1);
  iVar1 = func_0x0ca00c98(0x200eb90c);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      iVar2 = func_0x0ca00fb8(0x200eb90c,iVar1);
      iVar1 = func_0x0ca00c98(iVar1);
      if ((*(int *)(iVar1 + 4) << 1 | (uint)(*(byte *)(iVar1 + 3) >> 7)) == param_1) {
        uVar6 = uVar6 + 1 & 0xff;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    iVar1 = uVar6 << 6;
  }
  iVar1 = func_0x0ca008e0(iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0ca00c98(0x200eb90c);
  if (iVar2 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    uVar7 = 0;
    do {
      while( true ) {
        iVar3 = func_0x0ca00fb8(0x200eb90c,iVar2);
        puVar4 = (undefined4 *)func_0x0ca00c98(iVar2);
        iVar2 = iVar3;
        if ((puVar4[1] << 1 | (uint)(*(byte *)((int)puVar4 + 3) >> 7)) == param_1) break;
        if (iVar3 == 0) goto LAB_0c9dae20;
      }
      puVar5 = (undefined4 *)(iVar1 + uVar7 * 8);
      uVar8 = puVar4[1];
      *puVar5 = *puVar4;
      puVar5[1] = uVar8;
      uVar7 = uVar7 + 1 & 0xff;
      uVar8 = 1;
      FUN_0c9da140();
    } while (iVar3 != 0);
  }
LAB_0c9dae20:
  uRam20140334 = (undefined1)uVar6;
  uRam20140318 = 4;
  iRam20140330 = iVar1;
  FUN_0c981584(0x20,0x20140318,1);
  func_0x0ca008d0(iVar1);
  return uVar8;
}



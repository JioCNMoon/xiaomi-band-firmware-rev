// FUN_0c659808 @ 0xc659808  (thumb)

uint FUN_0c659808(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_2c;
  ushort uStack_28;
  
  if (param_1 == 0) {
    return 0xff;
  }
  iVar1 = FUN_0c65ab04();
  FUN_0c65634c(*(undefined4 *)(iVar1 + 4));
  puVar2 = (undefined2 *)FUN_0c6560d4(0x394);
  if (puVar2 == (undefined2 *)0x0) {
    return 0xc;
  }
  FUN_0c656108(puVar2,param_1,0x394);
  iVar1 = FUN_0c65ab18(&uStack_2c,0);
  if (iVar1 == 0) {
    iVar1 = 0xb;
    while (uVar3 = FUN_0c65a224(puVar2 + 1,*puVar2,0xc7195ad,&uStack_2c), uVar3 == 0xd) {
      iVar4 = FUN_0c6561b0(uStack_2c);
      if (iVar4 != 0) {
        FUN_0c65ab80(&uStack_2c);
        uVar3 = 0xff;
        goto LAB_0c659880;
      }
      uVar3 = (uint)uStack_28;
      if (uVar3 == 0) goto LAB_0c65989a;
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) break;
      FUN_0c6563f8(10);
    }
    FUN_0c65ab80(&uStack_2c);
    if ((uVar3 == 0x25) || (uVar3 != 0)) goto LAB_0c659880;
  }
  else {
LAB_0c65989a:
    FUN_0c65ab80(&uStack_2c);
  }
  uVar3 = FUN_0c6595c0(puVar2);
  if ((uVar3 == 0) && (uVar3 = (uint)(ushort)puVar2[0x12e], uVar3 != 0)) {
    uVar3 = FUN_0c6595c0(puVar2);
  }
LAB_0c659880:
  iVar1 = FUN_0c65ab04();
  FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
  FUN_0c6560e0(puVar2);
  return uVar3;
}



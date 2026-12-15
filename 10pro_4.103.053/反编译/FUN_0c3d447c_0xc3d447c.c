// FUN_0c3d447c @ 0xc3d447c  (thumb)

void FUN_0c3d447c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  puVar4 = *(undefined4 **)*in_stack_00000000;
  FUN_0c3d4618(1,0x2cc11cb8,0x2cc17cf8,0x182,0x2cc17b80,0x2cc17cf8);
  iVar1 = FUN_0c3a09a0(param_1);
  if (iVar1 == 0) {
    iVar1 = 2;
    uVar5 = 0x2cc17d18;
LAB_0c3d564c:
    FUN_0ca4ef74(*(undefined4 *)(iVar1 * 4 + 0x2cda6c34),uVar5);
    return;
  }
  if (((char *)*puVar4 == (char *)0x0) || (*(char *)*puVar4 == '\0')) {
    iVar1 = 3;
    uVar5 = 0x2cc17d64;
    goto LAB_0c3d564c;
  }
  uStack_38 = 0;
  uStack_34 = 0x40977000;
  uVar8 = FUN_0c3a09f4(param_1);
  puVar6 = (undefined4 *)puVar4[1];
  if (puVar6 != (undefined4 *)0x0) {
    iVar2 = FUN_0c3a01c0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*puVar6,puVar6[1],&uStack_38);
    uVar3 = uStack_34;
    uVar5 = uStack_38;
    if (iVar2 != 0) {
      iVar2 = FUN_0ca9d8f0(uStack_38,uStack_34 & 0x7fffffff,0,0x3cb00000);
      if (iVar2 == 0) {
        uVar8 = FUN_0ca9d09c(uVar5,uVar3,0,0x3ff00000);
        iVar2 = FUN_0ca9d8f0((int)uVar8,(uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff,0,0x3cb00000);
        if (iVar2 != 0) {
          uStack_38 = 0;
          uStack_34 = 0x40ab5800;
        }
      }
      else {
        uStack_38 = 0;
        uStack_34 = 0x409f4000;
      }
    }
  }
  uVar5 = *puVar4;
  uVar3 = func_0x0c5975d8(uVar5);
  if (uVar3 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar3 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar3 == 0) goto LAB_0c3d569a;
  }
  else {
    uVar7 = uVar3 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar7);
    uStack_2c = uVar7 | 1;
    uStack_28 = uVar3;
    iStack_24 = iVar2;
  }
  iVar2 = func_0x0c595c58(iVar2,uVar5,uVar3);
LAB_0c3d569a:
  *(undefined1 *)(iVar2 + uVar3) = 0;
  uVar5 = FUN_0ca9d96c(uStack_38,uStack_34);
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
  }
  FUN_0c9c2ef4(puVar4,&uStack_2c);
  puVar4[3] = uVar5;
  uVar5 = FUN_0c53307c(*(undefined4 *)(iVar1 + 0xc));
  puVar4[4] = uVar5;
  puVar4[5] = *(undefined4 *)(iVar1 + 0x20);
  FUN_0c533098(*(undefined4 *)(iVar1 + 0xc),&UNK_0c3d45b5,&UNK_0c3d463d,puVar4);
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  return;
}



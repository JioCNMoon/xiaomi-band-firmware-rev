// FUN_0c633592 @ 0xc633592  (thumb)

void FUN_0c633592(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (param_3 == (uint *)0x0) {
    return;
  }
  uVar3 = param_3[1];
  uVar5 = *param_3;
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r7[1];
  *unaff_r7 = *unaff_r7;
  if (uVar5 < 3) {
    unaff_r7[-3] = uVar5;
    unaff_r7[-2] = (uint)(byte)uVar3;
    unaff_r7[-4] = 0x2cdc8828;
    FUN_0ca4ef40(6,0,0x2cc508b8,0x2cc4e0d8);
    iVar6 = *(int *)(uVar5 * 0x24 + 0x200d9ac0);
    if (iVar6 != 0) {
      bVar1 = (byte)uVar3 != 0;
      if (bVar1) {
        uVar7 = *unaff_r7;
        uVar8 = unaff_r7[1];
        uVar9 = unaff_r7[2];
        uVar10 = unaff_r7[3];
      }
      else {
        uVar7 = *unaff_r7;
        uVar8 = unaff_r7[1];
        uVar9 = unaff_r7[2];
        uVar10 = unaff_r7[3];
      }
      unaff_r7[3] = uVar10;
      unaff_r7[2] = uVar9;
      unaff_r7[1] = unaff_r6;
      *unaff_r7 = uVar8;
      unaff_r7[-1] = uVar7;
      unaff_r7[-2] = 0x200d9ac0;
      if (*(int *)(iVar6 + 0x54) != 0) {
        bVar4 = func_0x0c5965c0();
        if (bVar1) {
          func_0x0c596678(*(undefined4 *)(iVar6 + 0x54),3);
          bVar2 = *(byte *)(iVar6 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(iVar6 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(iVar6 + 0x54),1);
          bVar2 = *(byte *)(iVar6 + 0x60);
        }
        if (((bVar2 == 5) || (bVar2 - 1 < 2)) && (bVar1 != (bool)(bVar4 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar6 + 0x54),0x21,0,unaff_r7[-2]);
          return;
        }
      }
      return;
    }
  }
  else {
    unaff_r7[-4] = 0x2cdc8828;
    unaff_r7[-3] = uVar5;
    FUN_0ca4ef40(3,0,0x2cc5089c,0x2cc4e0d8);
  }
  return;
}



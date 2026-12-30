// FUN_0c4e6678 @ 0xc4e6678  (thumb)

void FUN_0c4e6678(undefined4 param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined4 *puVar10;
  uint uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  short sStack_3e;
  undefined4 auStack_3c [4];
  undefined4 uStack_2c;
  short *psVar9;
  
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_64 = 300;
  uStack_40 = *(undefined2 *)(param_2 + 0x294);
  puVar10 = auStack_3c;
  auStack_3c[0] = *(undefined4 *)(param_2 + 0x296);
  auStack_3c[1] = *(undefined4 *)(param_2 + 0x29a);
  auStack_3c[2] = *(undefined4 *)(param_2 + 0x29e);
  auStack_3c[3] = *(undefined4 *)(param_2 + 0x2a2);
  uStack_2c = *(undefined4 *)(param_2 + 0x2a6);
  uStack_44 = *(undefined4 *)(param_2 + 0x290);
  uStack_48 = *(undefined4 *)(param_2 + 0x28c);
  psVar8 = (short *)&uStack_48;
  do {
    psVar9 = psVar8 + 1;
    sVar1 = *psVar8;
    FUN_0c130d20(6,0x2cbbba8c,0x2cb7aa24,0x2cd2ae10,sVar1);
    iVar4 = FUN_0c4e148c((int)sVar1);
    if (iVar4 != 0) {
      uVar5 = func_0x0c4c81e0(param_1,0);
      func_0x0c4c8770(uVar5,0);
      func_0x0c4c8628(uVar5,8);
      func_0x0c4c8500(uVar5,8,0);
      iVar6 = FUN_0c4e148c((int)sVar1);
      if (iVar6 == 0) {
        FUN_0c130d20(6,0x2cbbbab0,0x2cb7aa24,0x2cd2ae10,0xffffffff);
        iVar6 = -1;
LAB_0c4e6882:
        func_0x0c4c8cb8(uVar5,0xffffff,0);
        FUN_0c130d20(6,0x2cbbbad4,0x2cb7aa24,0x2cd2ae10,iVar6);
      }
      else {
        uVar2 = *(ushort *)(iVar6 + 2);
        iVar6 = (int)(short)uVar2;
        FUN_0c130d20(6,0x2cbbbab0,0x2cb7aa24,0x2cd2ae10,iVar6);
        if (9 < uVar2) goto LAB_0c4e6882;
        auStack_60[2] = (char)((uint)*(undefined4 *)(iVar6 * 4 + 0x2cd2ae2c) >> 0x10);
        auStack_60._0_2_ = *(undefined2 *)(iVar6 * 4 + 0x2cd2ae2c);
        func_0x0c4c8cb8(uVar5,auStack_60._0_3_,0);
      }
      func_0x0c4c8ef0(uVar5,param_1,7,0x10,uStack_64);
      uVar5 = FUN_0c9a39bc(param_1);
      binary_parse_get_imgarray_num(uVar5,0);
      FUN_0c9a39d8(uVar5,0x2cb2a444);
      uVar7 = *puVar10;
      FUN_0c9a40c8(uVar5,uVar7);
      FUN_0c130d20(6,0x2cbbba8c,0x2cb7aa24,0x2cd2ae10,uVar7);
      func_0x0c4c8a70(uVar5,0xffffff,0);
      func_0x0c4c8628(uVar5,0x57,0x1b);
      func_0x0c4c8ef0(uVar5,param_1,7,0x20,uStack_64 - 0x25);
      uVar7 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar7,0x2010ce38,0xff,0);
      func_0x0c4c8a70(uVar7,0xffffff,0);
      iVar6 = FUN_0c4e15b4();
      puVar3 = (undefined4 *)(iVar4 + 8);
      if (iVar6 == 0) {
        puVar3 = (undefined4 *)(iVar4 + 4);
      }
      func_0x0c4c9490(uVar7,*puVar3);
      FUN_0c130d20(6,0x2cbbbafc,0x2cb7aa24,0x2cd2ae10,sVar1);
      FUN_0c988364(uVar7,&uStack_50);
      func_0x0c4c8628(uVar7,0xbb,0x1b);
      func_0x0c4c8830(uVar7,3,0);
      func_0x0c4c8ef0(uVar7,uVar5,0x14,4,0);
      uStack_64 = uStack_64 + 0x28 & 0xffff;
    }
    puVar10 = puVar10 + 1;
    psVar8 = psVar9;
    if (&sStack_3e == psVar9) {
      return;
    }
  } while( true );
}



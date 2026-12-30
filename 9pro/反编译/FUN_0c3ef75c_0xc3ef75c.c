// FUN_0c3ef75c @ 0xc3ef75c  (thumb)

void FUN_0c3ef75c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  float fVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte abStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  char cStack_3c;
  float fStack_38;
  char cStack_34;
  
  iVar5 = 2;
  abStack_4c[0] = 0;
  abStack_4c[1] = 1;
  pbVar4 = abStack_4c;
  do {
    uVar3 = (uint)*pbVar4;
    iVar2 = param_1 + 0xcc + uVar3 * 4;
    iVar1 = FUN_0c468830(*(undefined4 *)(param_1 + 0xcc + uVar3 * 4));
    if (iVar1 == 0) {
      iVar1 = param_1 + uVar3 * 4;
      uStack_48 = *(undefined4 *)(iVar1 + 0xcc);
      uStack_44 = *(undefined4 *)(iVar1 + 0xc4);
      FUN_0c3ef3a0(&fStack_38,&uStack_48);
      FUN_0c3ef3a0(&fStack_40,&uStack_44);
      if ((cStack_3c != cStack_34) ||
         ((cStack_3c != '\0' &&
          (((!NAN(fStack_38) || (!NAN(fStack_40))) &&
           (fVar6 = (float)FUN_0c48c2d4(fStack_38 - fStack_40),
           -1 < (int)((uint)(fVar6 < 0.0001) << 0x1f))))))) goto LAB_0c3ef832;
    }
    else {
LAB_0c3ef832:
      iVar2 = param_1 + 0xbc + uVar3 * 4;
    }
    iVar1 = uVar3 * 8 + param_1;
    FUN_0c3ef3a0(&uStack_58,iVar2);
    *(undefined4 *)(iVar1 + 0x20c) = uStack_58;
    *(undefined4 *)(iVar1 + 0x210) = uStack_54;
    if (iVar5 == 1) {
      return;
    }
    iVar5 = 1;
    pbVar4 = pbVar4 + 1;
  } while( true );
}



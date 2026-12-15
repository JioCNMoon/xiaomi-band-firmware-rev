// FUN_0c633638 @ 0xc633638  (thumb)

void FUN_0c633638(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar8;
  undefined4 unaff_r8;
  undefined4 *puVar9;
  
  uVar6 = *unaff_r7;
  uVar7 = unaff_r7[1];
  uVar8 = unaff_r7[2];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r8;
  unaff_r7[1] = uVar8;
  *unaff_r7 = unaff_r6;
  unaff_r7[-1] = uVar7;
  puVar9 = unaff_r7 + -2;
  *puVar9 = uVar6;
  unaff_r7[-4] = 0x2cdc8ee0;
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
  iVar4 = FUN_0c62edec();
  if (iVar4 == 8) {
    iVar4 = FUN_0c62ed84();
    if (iVar4 == 0) {
      unaff_r7[-4] = 0x2cdc8ee0;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    }
    else {
      uVar6 = FUN_0c5f77ac(uRam200d9bd0);
      uVar7 = FUN_0c5f78a4(uRam200d9bd0);
      if (*(int *)(iVar4 + 0x130) != 0) {
        func_0x0c595c20(uVar6,uRam200d9bdc);
        func_0x0c595b38(uVar6,1,0);
        func_0x0c595c20(uVar7,*(undefined4 *)(iVar4 + 0x130));
      }
      if (iRam20106750 != 0) {
        unaff_r7[-3] = (uint)*(byte *)(iRam20106750 + 0xe);
        unaff_r7[-4] = 0x2cdc8fcc;
        FUN_0ca4ef40(6,0,0x2cc511d8,0x2cc4e0d8);
        if (*(char *)(iRam20106750 + 0xe) != '\0') {
          *(undefined1 *)(iRam20106750 + 0xd) = 1;
          return;
        }
        uVar6 = *unaff_r7;
        unaff_r7[3] = unaff_r7[3];
        unaff_r7[2] = unaff_r7[1];
        unaff_r7[1] = unaff_r7[-1];
        *unaff_r7 = *puVar9;
        *puVar9 = 0x2cdc8fb4;
        FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
        iVar4 = FUN_0c62edec();
        if (iVar4 == 8) {
          iVar4 = FUN_0c62ed84();
          if (iVar4 != 0) {
            unaff_r7[-1] = *(undefined4 *)(iVar4 + 0x124);
            *puVar9 = 0x2cdc8fb4;
            FUN_0ca4ef40(6,0,0x2cc5117c,0x2cc4e0d8);
            iVar2 = iRam200d9bac;
            uVar5 = *(uint *)(iVar4 + 0x124);
            if (uVar5 != 1) {
              uVar5 = 0;
            }
            uVar7 = *unaff_r7;
            uVar8 = unaff_r7[1];
            unaff_r7[3] = unaff_r7[3];
            unaff_r7[2] = unaff_r7[2];
            unaff_r7[1] = uVar6;
            *unaff_r7 = uVar8;
            unaff_r7[-1] = uVar7;
            *puVar9 = 0x200d9b88;
            if (*(int *)(iVar2 + 0x54) != 0) {
              uVar3 = func_0x0c5965c0();
              if (uVar5 == 0) {
                func_0x0c596678(*(undefined4 *)(iVar2 + 0x54),2);
                func_0x0c595f40(*(undefined4 *)(iVar2 + 0x54),1);
                bVar1 = *(byte *)(iVar2 + 0x60);
              }
              else {
                func_0x0c596678(*(undefined4 *)(iVar2 + 0x54),3);
                bVar1 = *(byte *)(iVar2 + 0x60);
              }
              if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar5 != (uVar3 & 1))) {
                (*(code *)0x2c6af1)(*(undefined4 *)(iVar2 + 0x54),0x21,0,*puVar9);
                return;
              }
            }
            return;
          }
          *puVar9 = 0x2cdc8fb4;
          FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
        }
        else {
          *puVar9 = 0x2cdc8fb4;
          FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
        }
        return;
      }
      unaff_r7[-4] = 0x2cdc8fcc;
      FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8);
    }
  }
  else {
    unaff_r7[-4] = 0x2cdc8ee0;
    FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
  }
  return;
}



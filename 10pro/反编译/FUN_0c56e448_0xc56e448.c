// FUN_0c56e448 @ 0xc56e448  (thumb)

int FUN_0c56e448(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int unaff_r7;
  uint uVar8;
  int unaff_r9;
  int iVar9;
  int unaff_r10;
  int in_r12;
  undefined8 uVar10;
  undefined8 uVar11;
  
  do {
    while (*(int *)(*(int *)(unaff_r7 + 0x14) + (*(int *)(unaff_r7 + 0x18) + in_r12 + 0x6a) * 4 + 4)
           != unaff_r9) {
LAB_0c56e466:
      do {
        in_r12 = in_r12 + 1;
        if (in_r12 == 4) goto LAB_0c56e472;
      } while (unaff_r4 == in_r12);
    }
    uVar8 = 0;
    *(int *)(unaff_r7 + 0xc) = in_r12;
    cVar7 = '\0';
    iVar9 = 0;
    iVar5 = 0;
    *(int *)(unaff_r7 + 4) = unaff_r4;
    *(int *)(unaff_r7 + 8) = unaff_r9;
    do {
      iVar2 = *(int *)(unaff_r7 + 0x18);
      uVar4 = 0;
      iVar3 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x10) = iVar5;
      do {
        while ((*(uint *)(iVar3 + (iVar2 + iVar5 + 10) * 4 + 4) & unaff_r10 << (uVar4 & 0xff)) == 0)
        {
          uVar4 = uVar4 + 1;
          if (uVar4 == 0x20) goto LAB_0c56e50e;
        }
        uVar6 = uVar8 + uVar4;
        uVar4 = uVar4 + 1;
        FUN_0c130d20(6,0x2cbdaec0,0x2cbdac74,0x2cd37ed4);
        cVar7 = cVar7 + '\x01';
        iVar9 = iVar9 + (uVar6 & 0xff);
      } while (uVar4 != 0x20);
LAB_0c56e50e:
      iVar5 = *(int *)(unaff_r7 + 0x10) + 1;
      uVar8 = uVar8 + 0x20 & 0xff;
    } while (iVar5 != 4);
    unaff_r9 = *(int *)(unaff_r7 + 8);
    in_r12 = *(int *)(unaff_r7 + 0xc);
    uVar10 = FUN_0c67ddb8(iVar9);
    uVar11 = FUN_0c67ddd8(cVar7);
    uVar1 = _fusion_center_update_image
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                       (int)((ulonglong)uVar11 >> 0x20));
    uVar10 = FUN_0c685550(uVar1);
    uVar8 = FUN_0c67e45c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar8 = uVar8 & 0xff;
    unaff_r4 = *(int *)(unaff_r7 + 4);
    FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd37ed4);
    if (0x18 < uVar8 - 1) {
      if (uVar8 - 0x1a < 0x19) {
        unaff_r4 = 1;
      }
      else if (uVar8 - 0x33 < 0x1e) {
        unaff_r4 = 2;
      }
      else if (uVar8 - 0x51 < 0x14) {
        unaff_r4 = 3;
      }
      goto LAB_0c56e466;
    }
    in_r12 = in_r12 + 1;
    unaff_r4 = 0;
    if (in_r12 == 4) {
LAB_0c56e472:
      FUN_0c130d20(6,0x2cbdaef8,0x2cbdac74,0x2cd37ef4);
      return unaff_r4;
    }
  } while( true );
}



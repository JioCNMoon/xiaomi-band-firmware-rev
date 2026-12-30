// FUN_0c52f108 @ 0xc52f108  (thumb)

void FUN_0c52f108(byte *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_r4;
  char *pcVar5;
  uint unaff_r8;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  uVar7 = (uint)*param_1;
  if (uVar7 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cbcb09c,0x2cd2ec58,uVar7);
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x18);
  if (*pcVar5 == '\x04') {
    unaff_r8 = (uint)(byte)pcVar5[1];
    if (unaff_r8 != 6) goto LAB_0c52f302;
    uStack_30 = 0xb;
    uStack_2c = uVar7;
    FUN_0c981584(0x20001,&uStack_30,1);
    iVar2 = FUN_0c9d5b40();
    pcStack_34 = pcVar5 + 0x10;
    uStack_38 = func_0x0c4c8dc0();
    unaff_r4 = (uint)*(ushort *)(pcVar5 + 0x10);
    if (unaff_r4 != 0) {
      if (iVar2 == 0) {
        uVar7 = 0;
        do {
          uStack_2c = *(undefined4 *)(*(int *)(pcVar5 + 0x14) + uVar7 * 4);
          FUN_0c130d20(6,0x2cbcaf10,0x2cbcb09c,0x2cd2ec58,pcVar5[1],uStack_2c);
          uStack_30 = CONCAT31(uStack_30._1_3_,6);
          uVar7 = uVar7 + 1;
          FUN_0c981584(0x20001,&uStack_30,1);
        } while ((uVar7 & 0xffff) < (uint)*(ushort *)(pcVar5 + 0x10));
        iVar2 = FUN_0c9d5c94(pcStack_34);
        uVar1 = *(undefined2 *)(pcVar5 + 0x10);
        uVar4 = func_0x0c4c8558(uStack_38);
        FUN_0c130d20(6,0x2cbcaf38,0x2cbcb09c,0x2cd2ec58,uVar1,uVar4,*(undefined4 *)(pcVar5 + 0x10),
                     iVar2);
        FUN_0c5336c0(0);
        FUN_0c5332a4();
        FUN_0c9d5b18();
        circlularInOut(0x2cbcaf80,0xd);
        uStack_30 = CONCAT31(uStack_30._1_3_,7);
        uStack_2c = 0;
        FUN_0c981584(0x20001,&uStack_30,1);
      }
      else {
        uVar6 = 0xffffffff;
        uVar7 = 0;
        do {
          uVar8 = *(uint *)(*(int *)(pcVar5 + 0x14) + uVar7 * 4);
          iVar3 = func_0x0c4c9518(iVar2 + 8,uVar8);
          if (iVar3 == 0) {
            uVar6 = uVar7;
          }
          uStack_2c = uVar8;
          FUN_0c130d20(6,0x2cbcaf10,0x2cbcb09c,0x2cd2ec58,pcVar5[1],uVar8);
          uStack_30 = CONCAT31(uStack_30._1_3_,6);
          uVar7 = uVar7 + 1;
          FUN_0c981584(0x20001,&uStack_30,1);
        } while ((uVar7 & 0xffff) < (uint)*(ushort *)(pcVar5 + 0x10));
        iVar2 = FUN_0c9d5c94(pcStack_34);
        uVar1 = *(undefined2 *)(pcVar5 + 0x10);
        uVar4 = func_0x0c4c8558(uStack_38);
        FUN_0c130d20(6,0x2cbcaf38,0x2cbcb09c,0x2cd2ec58,uVar1,uVar4,*(undefined4 *)(pcVar5 + 0x10),
                     iVar2);
        FUN_0c5336c0(0);
        FUN_0c5332a4();
        FUN_0c9d5b18();
        circlularInOut(0x2cbcaf80,0xd);
        uStack_30 = CONCAT31(uStack_30._1_3_,7);
        uStack_2c = 0;
        FUN_0c981584(0x20001,&uStack_30,1);
        if (-1 < (int)uVar6) {
          FUN_0c9d6184(*(undefined4 *)(*(int *)(pcVar5 + 0x14) + uVar6 * 4));
        }
      }
      goto LAB_0c52f226;
    }
  }
  else {
    FUN_0c124180(0x2cbca0b8,0xa13,0);
LAB_0c52f302:
    FUN_0c124180(0x2cbca0b8,0xa14,0);
  }
  iVar2 = FUN_0c9d5c94(pcStack_34);
  uVar1 = *(undefined2 *)(pcVar5 + 0x10);
  uVar4 = func_0x0c4c8558(uStack_38);
  FUN_0c130d20(unaff_r8,0x2cbcaf38,0x2cbcb09c,0x2cd2ec58,uVar1,uVar4,*(undefined4 *)(pcVar5 + 0x10),
               iVar2);
  FUN_0c5336c0(unaff_r4);
  FUN_0c5332a4();
  FUN_0c9d5b18();
  circlularInOut(0x2cbcaf80,0xd);
  uStack_30 = CONCAT31(uStack_30._1_3_,7);
  uStack_2c = unaff_r4;
  FUN_0c981584(0x20001,&uStack_30,1);
LAB_0c52f226:
  FUN_0c130d20(6,0x2cbcaf94,0x2cbcb09c,0x2cd2ec58,iVar2);
  FeatureFreeValue(iVar2 == 0);
  return;
}



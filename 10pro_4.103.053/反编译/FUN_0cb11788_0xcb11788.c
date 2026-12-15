// FUN_0cb11788 @ 0xcb11788  (thumb)

void FUN_0cb11788(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool bVar10;
  float fVar11;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined1 *in_stack_00000040;
  undefined1 *in_stack_00000044;
  
  FUN_0c561478(*(undefined4 *)(unaff_r5 + 0x360));
  puVar9 = (undefined1 *)(*(int *)(unaff_r5 + 0x36c) + 0x78);
  FUN_0c561478(&stack0x00000048,puVar9,800);
  iVar1 = FUN_0cb11008(&stack0x00000048,*(undefined4 *)(unaff_r5 + 0x2c));
  puVar7 = puVar9;
  if (iVar1 != 0) {
    puVar7 = &stack0x00000048;
  }
  in_stack_00000034 =
       FUN_0cb0703c(*(undefined4 *)(unaff_r5 + 0x378),puVar7,200,*(undefined4 *)(unaff_r5 + 0x358));
  in_stack_00000020 = *(undefined4 *)(unaff_r6 + 8);
  in_stack_00000024 = *(undefined4 *)(unaff_r6 + 0xc);
  in_stack_00000038 = *(undefined4 *)(unaff_r5 + 0x35c);
  in_stack_0000003c = *(undefined4 *)(unaff_r5 + 0x360);
  in_stack_0000002c = *(undefined4 *)(unaff_r5 + 0x2c);
  in_stack_00000030 = *(undefined4 *)(unaff_r5 + 0x30);
  in_stack_00000028 = *(undefined4 *)(unaff_r5 + 0x28);
  in_stack_00000040 = puVar9;
  in_stack_00000044 = puVar9;
  FUN_0cb0beec(*(undefined4 *)(unaff_r5 + 0x370),&stack0x00000020,*(undefined1 *)(unaff_r5 + 5),
               *(undefined1 *)(unaff_r6 + 0x44));
  puVar7 = *(undefined1 **)(unaff_r5 + 0x370);
  if (puVar7[0xae] != '\0') goto LAB_0cb118dc;
  if ((*(char *)(unaff_r5 + 5) != '\x02') || (puVar7[8] != '\f')) goto LAB_0cb11810;
  uVar8 = *(uint *)(unaff_r5 + 0x3c8);
  uVar5 = *(uint *)(unaff_r5 + 0x3cc);
  uVar2 = *(uint *)(unaff_r6 + 8);
  uVar4 = *(uint *)(unaff_r6 + 0xc);
  if ((uVar8 != 0 || uVar5 != 0) &&
     ((uVar4 <= uVar5 && (uint)(uVar8 <= uVar2) <= uVar4 - uVar5 ||
      (uVar4 - uVar5 == (uint)(uVar2 < uVar8) &&
       (uint)(10799999 < uVar2 - uVar8) <= (uVar4 - uVar5) - (uint)(uVar2 < uVar8)))))
  goto LAB_0cb11810;
  iVar1 = FUN_0cb0703c(*(undefined4 *)(unaff_r5 + 0x378),*(int *)(unaff_r5 + 0x36c) + 0x78,200,
                       *(undefined4 *)(unaff_r5 + 0x358));
  if (iVar1 == 0) {
    FUN_0c561638(3,0x2cd111e8,0x2cd116d8,(int)cRam2ce47c6b);
    uVar2 = *(uint *)(unaff_r6 + 8);
    iVar1 = *(int *)(unaff_r6 + 0xc);
    puVar7 = *(undefined1 **)(unaff_r5 + 0x370);
    uVar3 = *(undefined4 *)(puVar7 + 0x20c);
  }
  else {
    uVar2 = *(uint *)(unaff_r6 + 8);
    iVar1 = *(int *)(unaff_r6 + 0xc);
    puVar7 = *(undefined1 **)(unaff_r5 + 0x370);
    uVar3 = *(undefined4 *)(puVar7 + 0x20c);
  }
  if (*(char *)(unaff_r5 + 5) == '\x02') {
    uVar4 = *(uint *)(unaff_r5 + 0x3c8);
    iVar6 = *(int *)(unaff_r5 + 0x3cc);
    if (uVar4 != 0 || iVar6 != 0) {
      bVar10 = uVar2 < uVar4;
      uVar4 = uVar2 - uVar4;
      uVar5 = (iVar1 - iVar6) - (uint)bVar10;
      iVar6 = uVar5 - (10799999 >= uVar4);
      if (uVar5 == 0 && (10799999 < uVar4) <= uVar5) goto LAB_0cb118d4;
    }
    FUN_0ca9d35c(uVar3,uVar4,iVar6);
    FUN_0c561638(3,0x2cd11710,0x2cd11790,(int)cRam2ce47c6b);
    FUN_0c5616c0(0x393ba51d,0x2cd117b8,1,1);
    puVar7 = *(undefined1 **)(unaff_r5 + 0x370);
    *(uint *)(unaff_r5 + 0x3c8) = uVar2;
    *(int *)(unaff_r5 + 0x3cc) = iVar1;
  }
LAB_0cb118d4:
  if (puVar7[0xae] == '\0') {
LAB_0cb11810:
    *(undefined2 *)(unaff_r7 + 1) = 0;
    return;
  }
LAB_0cb118dc:
  *(undefined1 *)(unaff_r5 + 0x18) = 1;
  *(ushort *)(unaff_r5 + 0x19) = CONCAT11(*puVar7,*puVar7);
  if (*(char *)(unaff_r5 + 5) == '\x02') {
    *(undefined1 *)(unaff_r5 + 0x808) = *puVar7;
    uVar3 = *(undefined4 *)(unaff_r6 + 0xc);
    *(undefined4 *)(unaff_r5 + 0x810) = *(undefined4 *)(unaff_r6 + 8);
    *(undefined4 *)(unaff_r5 + 0x814) = uVar3;
  }
  FUN_0c561638(2,0x2cd111e8,0x2cd11874,(int)cRam2ce47c6a);
  FUN_0cacc60c((float)*(byte *)(unaff_r5 + 0x19),*(undefined4 *)(unaff_r5 + 0x1c));
  FUN_0cacc60c((float)*(byte *)(unaff_r5 + 0x19),*(undefined4 *)(unaff_r5 + 0xa98));
  fVar11 = *(float *)(*(int *)(unaff_r5 + 0x370) + 0x20c);
  *(undefined1 *)(unaff_r7 + 1) = 1;
  *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(unaff_r5 + 0x19);
  if (fVar11 == 0.8 || fVar11 < 0.8 != NAN(fVar11)) {
    if (fVar11 == 0.6 || fVar11 < 0.6 != NAN(fVar11)) {
      *(bool *)(unaff_r7 + 3) = fVar11 != 0.5 && fVar11 < 0.5 == NAN(fVar11);
    }
    else {
      *(undefined1 *)(unaff_r7 + 3) = 2;
    }
  }
  else {
    *(undefined1 *)(unaff_r7 + 3) = 3;
  }
  return;
}



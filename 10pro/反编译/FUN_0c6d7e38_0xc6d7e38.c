// FUN_0c6d7e38 @ 0xc6d7e38  (thumb)

void FUN_0c6d7e38(void)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float *pfVar9;
  float fVar10;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined1 *in_stack_00000030;
  undefined1 *in_stack_00000034;
  
  uVar2 = FUN_0c6cd940();
  start_btmsg_client(*(undefined4 *)(unaff_r5 + 0x35c),uVar2,0x200);
  pfVar9 = *(float **)(unaff_r5 + 0x358);
  pfVar6 = *(float **)(unaff_r5 + 0x2c);
  pfVar4 = pfVar6 + 199;
  pfVar5 = pfVar9;
  do {
    pfVar1 = pfVar6 + 1;
    fVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    *pfVar5 = *pfVar1 - fVar10;
    pfVar5 = pfVar5 + 1;
  } while (pfVar4 != pfVar6);
  fVar10 = (float)FUN_0c695c7c(pfVar9,199);
  pfVar5 = pfVar9 + 199;
  do {
    *pfVar9 = *pfVar9 - fVar10;
    pfVar9 = pfVar9 + 1;
  } while (pfVar5 != pfVar9);
  uVar2 = FUN_0c6cd940(*(undefined4 *)(unaff_r5 + 0x378),*(undefined4 *)(unaff_r5 + 0x358),199);
  start_btmsg_client(*(undefined4 *)(unaff_r5 + 0x360),uVar2,0x200);
  puVar8 = (undefined1 *)(*(int *)(unaff_r5 + 0x36c) + 0x78);
  start_btmsg_client(&stack0x00000038,puVar8,800);
  iVar3 = FUN_0c6d7800(&stack0x00000038,*(undefined4 *)(unaff_r5 + 0x2c));
  puVar7 = puVar8;
  if (iVar3 != 0) {
    puVar7 = &stack0x00000038;
  }
  in_stack_00000024 =
       FUN_0c6cd940(*(undefined4 *)(unaff_r5 + 0x378),puVar7,200,*(undefined4 *)(unaff_r5 + 0x358));
  in_stack_00000010 = *(undefined4 *)(unaff_r6 + 8);
  in_stack_00000014 = *(undefined4 *)(unaff_r6 + 0xc);
  in_stack_00000028 = *(undefined4 *)(unaff_r5 + 0x35c);
  in_stack_0000002c = *(undefined4 *)(unaff_r5 + 0x360);
  in_stack_0000001c = *(undefined4 *)(unaff_r5 + 0x2c);
  in_stack_00000020 = *(undefined4 *)(unaff_r5 + 0x30);
  in_stack_00000018 = *(undefined4 *)(unaff_r5 + 0x28);
  in_stack_00000030 = puVar8;
  in_stack_00000034 = puVar8;
  FUN_0c6d2760(*(undefined4 *)(unaff_r5 + 0x370),&stack0x00000010,*(undefined1 *)(unaff_r5 + 5),
               *(undefined1 *)(unaff_r6 + 0x44));
  puVar7 = *(undefined1 **)(unaff_r5 + 0x370);
  if (puVar7[0xae] == '\0') {
    *(undefined2 *)(unaff_r7 + 1) = 0;
    return;
  }
  *(undefined1 *)(unaff_r5 + 0x18) = 1;
  *(ushort *)(unaff_r5 + 0x19) = CONCAT11(*puVar7,*puVar7);
  if (*(char *)(unaff_r5 + 5) == '\x02') {
    *(undefined1 *)(unaff_r5 + 0x390) = *puVar7;
    uVar2 = *(undefined4 *)(unaff_r6 + 0xc);
    *(undefined4 *)(unaff_r5 + 0x398) = *(undefined4 *)(unaff_r6 + 8);
    *(undefined4 *)(unaff_r5 + 0x39c) = uVar2;
  }
  FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
  FUN_0c6950e8((float)*(byte *)(unaff_r5 + 0x19),*(undefined4 *)(unaff_r5 + 0x1c));
  FUN_0c6950e8((float)*(byte *)(unaff_r5 + 0x19),*(undefined4 *)(unaff_r5 + 0x620));
  fVar10 = *(float *)(*(int *)(unaff_r5 + 0x370) + 0x20c);
  *(undefined1 *)(unaff_r7 + 1) = 1;
  *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(unaff_r5 + 0x19);
  if (fVar10 == 0.8 || fVar10 < 0.8 != NAN(fVar10)) {
    if (fVar10 == 0.6 || fVar10 < 0.6 != NAN(fVar10)) {
      *(bool *)(unaff_r7 + 3) = fVar10 != 0.5 && fVar10 < 0.5 == NAN(fVar10);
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



// FUN_0c6d7e86 @ 0xc6d7e86  (thumb)

void FUN_0c6d7e86(float param_1,float *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  float *unaff_r4;
  undefined1 *puVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float in_s15;
  float fVar5;
  undefined4 uStack00000000;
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
  
  while( true ) {
    *unaff_r4 = in_s15;
    unaff_r4 = unaff_r4 + 1;
    if (param_2 == unaff_r4) break;
    in_s15 = *unaff_r4 - param_1;
  }
  uStack00000000 = 0x100;
  uVar1 = FUN_0c6cd940(*(undefined4 *)(unaff_r5 + 0x378),*(undefined4 *)(unaff_r5 + 0x358),199);
  start_btmsg_client(*(undefined4 *)(unaff_r5 + 0x360),uVar1,0x200);
  puVar4 = (undefined1 *)(*(int *)(unaff_r5 + 0x36c) + 0x78);
  start_btmsg_client(&stack0x00000038,puVar4,800);
  iVar2 = FUN_0c6d7800(&stack0x00000038,*(undefined4 *)(unaff_r5 + 0x2c));
  uStack00000000 = 0x100;
  puVar3 = puVar4;
  if (iVar2 != 0) {
    puVar3 = &stack0x00000038;
  }
  in_stack_00000024 =
       FUN_0c6cd940(*(undefined4 *)(unaff_r5 + 0x378),puVar3,200,*(undefined4 *)(unaff_r5 + 0x358));
  in_stack_00000010 = *(undefined4 *)(unaff_r6 + 8);
  in_stack_00000014 = *(undefined4 *)(unaff_r6 + 0xc);
  in_stack_00000028 = *(undefined4 *)(unaff_r5 + 0x35c);
  in_stack_0000002c = *(undefined4 *)(unaff_r5 + 0x360);
  in_stack_0000001c = *(undefined4 *)(unaff_r5 + 0x2c);
  in_stack_00000020 = *(undefined4 *)(unaff_r5 + 0x30);
  in_stack_00000018 = *(undefined4 *)(unaff_r5 + 0x28);
  in_stack_00000030 = puVar4;
  in_stack_00000034 = puVar4;
  FUN_0c6d2760(*(undefined4 *)(unaff_r5 + 0x370),&stack0x00000010,*(undefined1 *)(unaff_r5 + 5),
               *(undefined1 *)(unaff_r6 + 0x44));
  puVar3 = *(undefined1 **)(unaff_r5 + 0x370);
  if (puVar3[0xae] == '\0') {
    *(undefined2 *)(unaff_r7 + 1) = 0;
    return;
  }
  *(undefined1 *)(unaff_r5 + 0x18) = 1;
  *(ushort *)(unaff_r5 + 0x19) = CONCAT11(*puVar3,*puVar3);
  if (*(char *)(unaff_r5 + 5) == '\x02') {
    *(undefined1 *)(unaff_r5 + 0x390) = *puVar3;
    uVar1 = *(undefined4 *)(unaff_r6 + 0xc);
    *(undefined4 *)(unaff_r5 + 0x398) = *(undefined4 *)(unaff_r6 + 8);
    *(undefined4 *)(unaff_r5 + 0x39c) = uVar1;
  }
  uStack00000000 = 0x2cc1fd30;
  FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
  FUN_0c6950e8((float)*(byte *)(unaff_r5 + 0x19),*(undefined4 *)(unaff_r5 + 0x1c));
  FUN_0c6950e8((float)*(byte *)(unaff_r5 + 0x19),*(undefined4 *)(unaff_r5 + 0x620));
  fVar5 = *(float *)(*(int *)(unaff_r5 + 0x370) + 0x20c);
  *(undefined1 *)(unaff_r7 + 1) = 1;
  *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(unaff_r5 + 0x19);
  if (fVar5 == 0.8 || fVar5 < 0.8 != NAN(fVar5)) {
    if (fVar5 == 0.6 || fVar5 < 0.6 != NAN(fVar5)) {
      *(bool *)(unaff_r7 + 3) = fVar5 != 0.5 && fVar5 < 0.5 == NAN(fVar5);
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



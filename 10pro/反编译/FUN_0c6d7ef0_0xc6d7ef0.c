// FUN_0c6d7ef0 @ 0xc6d7ef0  (thumb)

void FUN_0c6d7ef0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float fVar3;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  
  uStack00000028 = *(undefined4 *)(unaff_r5 + 0x35c);
  uStack0000002c = *(undefined4 *)(unaff_r5 + 0x360);
  uStack0000001c = *(undefined4 *)(unaff_r5 + 0x2c);
  uStack00000020 = *(undefined4 *)(unaff_r5 + 0x30);
  uStack00000018 = *(undefined4 *)(unaff_r5 + 0x28);
  uStack00000024 = param_1;
  FUN_0c6d2760(*(undefined4 *)(unaff_r5 + 0x370),&stack0x00000010,*(undefined1 *)(unaff_r5 + 5),
               *(undefined1 *)(unaff_r6 + 0x44));
  puVar2 = *(undefined1 **)(unaff_r5 + 0x370);
  if (puVar2[0xae] == '\0') {
    *(undefined2 *)(unaff_r7 + 1) = 0;
    return;
  }
  *(undefined1 *)(unaff_r5 + 0x18) = 1;
  *(ushort *)(unaff_r5 + 0x19) = CONCAT11(*puVar2,*puVar2);
  if (*(char *)(unaff_r5 + 5) == '\x02') {
    *(undefined1 *)(unaff_r5 + 0x390) = *puVar2;
    uVar1 = *(undefined4 *)(unaff_r6 + 0xc);
    *(undefined4 *)(unaff_r5 + 0x398) = *(undefined4 *)(unaff_r6 + 8);
    *(undefined4 *)(unaff_r5 + 0x39c) = uVar1;
  }
  FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
  FUN_0c6950e8((float)*(byte *)(unaff_r5 + 0x19),*(undefined4 *)(unaff_r5 + 0x1c));
  FUN_0c6950e8((float)*(byte *)(unaff_r5 + 0x19),*(undefined4 *)(unaff_r5 + 0x620));
  fVar3 = *(float *)(*(int *)(unaff_r5 + 0x370) + 0x20c);
  *(undefined1 *)(unaff_r7 + 1) = 1;
  *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(unaff_r5 + 0x19);
  if (fVar3 == 0.8 || fVar3 < 0.8 != NAN(fVar3)) {
    if (fVar3 == 0.6 || fVar3 < 0.6 != NAN(fVar3)) {
      *(bool *)(unaff_r7 + 3) = fVar3 != 0.5 && fVar3 < 0.5 == NAN(fVar3);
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



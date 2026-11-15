// indoor_surfing @ 0xc0cb288  (thumb)

undefined4 indoor_surfing(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int in_r12;
  
  while( true ) {
    for (; param_3 != param_4; param_4 = param_4 + 1) {
      bVar1 = *(byte *)(unaff_r8 + param_4);
      *(char *)(unaff_r5 + param_4 * 2) = (char)((int)(uint)bVar1 >> 4);
      *(byte *)(in_r12 + param_4 * 2) = bVar1 & 0xf;
    }
    param_1 = param_1 + -1;
    if (*(int *)(unaff_r4 + 4) << 0x1f < 0) {
      *(byte *)(unaff_r5 + param_3 * 2) = *(byte *)(unaff_r8 + param_3) >> 4;
    }
    unaff_r5 = unaff_r5 + unaff_r9;
    unaff_r8 = unaff_r8 + *(int *)(unaff_r4 + 8);
    if (param_1 == 0) break;
    param_4 = 0;
    in_r12 = unaff_r5 + 1;
    param_3 = *(uint *)(unaff_r4 + 4) >> 1;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    *(undefined2 *)(unaff_r4 + 0x10) = 0x10;
    *(undefined1 *)(unaff_r4 + 0x12) = 2;
    *(int *)(unaff_r4 + 8) = unaff_r9;
    iVar3 = *(int *)(unaff_r6 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c0b6ae4(iVar3);
    *(undefined4 *)(iVar3 + 0x58) = unaff_r10;
    iVar3 = *(int *)(*(int *)(unaff_r6 + 0x54) + 0x9c);
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
    uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  }
  else {
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x14);
    FUN_0c0b66ba(**(undefined4 **)(unaff_r7 + 0xc));
    uVar2 = *(undefined4 *)(unaff_r7 + 8);
  }
  return uVar2;
}



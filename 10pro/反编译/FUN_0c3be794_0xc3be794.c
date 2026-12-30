// FUN_0c3be794 @ 0xc3be794  (thumb)

undefined1 FUN_0c3be794(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  char cVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  float fVar5;
  undefined8 uVar6;
  
  if (unaff_r6 == 1) {
    cVar4 = '\x03';
  }
  else {
    cVar4 = (unaff_r6 == 2) << 2;
  }
  uVar1 = *(undefined4 *)(unaff_r5 + 0x18);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined1 *)((int)unaff_r7 + 0x4d) = *(undefined1 *)(unaff_r4 + 0x1d);
  *(char *)(unaff_r7 + 0x13) = cVar4;
  uVar1 = FUN_0c67e49c(uVar1,uVar2);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r5 + 0x14);
  unaff_r7[0x14] = uVar1;
  uVar1 = FUN_0c67e49c(uVar2,uVar3);
  *(char *)(unaff_r4 + 0x129) = cVar4;
  unaff_r7[0x15] = uVar1;
  FUN_0c130d20(7,0x2cb7b0a8,0x2cb7aefc);
  if ((NAN((float)unaff_r7[6])) || (fVar5 = (float)unaff_r7[7], NAN(fVar5))) {
    *(undefined1 *)(unaff_r7 + 0x13) = 0;
  }
  else {
    uVar6 = FUN_0c67ddfc(unaff_r7[6]);
    *(undefined8 *)(unaff_r4 + 0xb8) = uVar6;
    uVar6 = FUN_0c67ddfc(fVar5);
    *(undefined8 *)(unaff_r4 + 0xb0) = uVar6;
    uVar1 = unaff_r7[8];
    *(undefined1 *)(unaff_r4 + 0xc0) = *(undefined1 *)(unaff_r5 + 0x20);
    uVar6 = FUN_0c67ddfc(uVar1);
    *(undefined8 *)(unaff_r4 + 200) = uVar6;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    *unaff_r7 = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(0);
    *(undefined4 *)(unaff_r4 + 0xa8) = *unaff_r7;
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(1,unaff_r7);
  *(undefined4 *)(unaff_r4 + 0xa4) = *unaff_r7;
  FUN_0c130d20(6,0x2cb7b0c8,0x2cb7aefc);
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x20),unaff_r7 + 4,uRam2cd464d0);
  if (*(int *)(unaff_r4 + 0xd8) == 0 && *(int *)(unaff_r4 + 0xdc) == 0) {
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(0,unaff_r7);
    uVar1 = unaff_r7[1];
    *(undefined4 *)(unaff_r4 + 0xd8) = *unaff_r7;
    *(undefined4 *)(unaff_r4 + 0xdc) = uVar1;
  }
  else {
    *(int *)(unaff_r4 + 0xe8) = *(int *)(unaff_r4 + 0xe8) + 1;
  }
  return *(undefined1 *)(unaff_r4 + 0x1d);
}



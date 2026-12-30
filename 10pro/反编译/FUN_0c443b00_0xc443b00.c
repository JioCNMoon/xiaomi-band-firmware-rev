// FUN_0c443b00 @ 0xc443b00  (thumb)

void FUN_0c443b00(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  undefined4 *puVar5;
  int unaff_r7;
  undefined4 *unaff_r10;
  
  do {
    chartDataSetsParse();
    func_0x0c4c83f8(unaff_r4,0);
    func_0x0c4c8900(unaff_r4,0);
    func_0x0c4c8420(unaff_r4,0x9c);
    func_0x0c4c80e8(unaff_r4);
    func_0x0c4c83f0(unaff_r4);
    func_0x0c4c8960(unaff_r4,2);
    func_0x0c4c91b0(unaff_r4,0x10);
    uVar2 = FUN_0c4438c4(unaff_r4);
    uVar4 = unaff_r6[9];
    uVar3 = func_0x0c4c86e0(uVar2,0);
    func_0x0c4c7fa0(uVar3,uVar4);
    func_0x0c4c9188(uVar3,9,0);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c8960(uVar2,0x4000);
    func_0x0c4c93c0(uVar2,0);
    func_0x0c4c80a0(uVar2,0);
    uVar3 = func_0x0c4c8d58(unaff_r4,0);
    func_0x0c4c7fa0(uVar3,0x2cb96b7c);
    func_0x0c4c89c0(uVar3,0);
    func_0x0c4c7c60(uVar3,0);
    func_0x0c4c80a0(uVar3,0);
    func_0x0c4c93c0(uVar3,0);
    func_0x0c4c8ef0(uVar3,uVar2,3,6);
    func_0x0c4c8960(uVar3,2);
    func_0x0c4c8960(uVar3,0x4000);
    func_0x0c4c8960(uVar3,1);
    uVar3 = func_0x0c4c8f30(unaff_r4);
    FUN_0c3ff898(uVar3,0x2010cee0,0xff,0);
    func_0x0c4c8628(uVar3,0x102);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c93c0(uVar3,4,0);
    func_0x0c4c80a0(uVar3,0);
    func_0x0c4c9490(uVar3,unaff_r6[0xc]);
    func_0x0c4c9188(uVar3,9,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
    func_0x0c4c8960(uVar3,1);
    *unaff_r6 = unaff_r4;
    puVar5 = unaff_r6;
    do {
      unaff_r6 = puVar5 + 0x10;
      if (unaff_r6 == unaff_r10) {
        return;
      }
      pcVar1 = (char *)((int)puVar5 + 0x55);
      puVar5 = unaff_r6;
    } while (*pcVar1 == '\0');
    unaff_r4 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
  } while( true );
}



// FUN_0c3f765c @ 0xc3f765c  (thumb)

void FUN_0c3f765c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *unaff_r9;
  undefined8 uVar5;
  uint uStack_18;
  uint uStack_14;
  
  FUN_0c149408(1,0x2cb85a24);
  do {
    callback(puRam2010bf80 + 0xb1);
    if (puRam2010bf80[0xb] == puRam2010bf80[0xd]) {
      unaff_r9 = (undefined4 *)0x0;
    }
    if (puRam2010bf80[0xb] != puRam2010bf80[0xd]) {
      unaff_r9 = (undefined4 *)(uint)*(ushort *)(puRam2010bf80 + 0x10);
    }
    uStack_18 = puRam2010bf80[0xa7] & 0xffff | ((int)unaff_r9 + puRam2010bf80[0xa8]) * 0x10000;
    uStack_14 = (puRam2010bf80[0xa9] - puRam2010bf80[0xa7]) + 1 & 0xffff |
                ((puRam2010bf80[0xaa] - puRam2010bf80[0xa8]) + 1) * 0x10000;
    uVar5 = FUN_0c1101a4(*puRam2010bf80,0x2807,&uStack_18);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      func_0x0c4c88b8(3,0x2cb8595c,0x1b0,0x2cd18dfc,0x2cb85a34,*puVar2);
      uVar3 = extraout_r1;
    }
    unaff_r9 = puRam2010bf80;
    iVar4 = puRam2010bf80[0xac];
    if (iVar4 == puRam2010bf80[0xd]) {
      uVar3 = 0;
    }
    piVar1 = puRam2010bf80 + 0xab;
    if (iVar4 != puRam2010bf80[0xd]) {
      uVar3 = puRam2010bf80[0x10];
    }
    puRam2010bf80[9] = uVar3;
    if (iVar4 == *piVar1) {
      func_0x0c4c88b8(3,0x2cb8595c,0x1e8,0x2cd18de8,0x2cb85a54);
    }
    iVar4 = FUN_0c1101a4(*unaff_r9,0x2818,unaff_r9 + 3);
    if (iVar4 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      func_0x0c4c88b8(3,0x2cb8595c,499,0x2cd18de8,0x2cb85a6c,*puVar2);
    }
    evt_sendconfirm(puRam2010bf80 + 0xb4);
  } while( true );
}



// FUN_0c3676d8 @ 0xc3676d8  (thumb)

int FUN_0c3676d8(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined1 auStack_6c [88];
  
  if (0 < iRam20102eb4) {
    FUN_0ca2ac70();
    FUN_0ca2661c(iRam20102eb4);
    iRam20102eb4 = 0;
    iRam20102eb8 = 0;
  }
  iVar3 = FUN_0ca27f7c(0x20102db4,0x1ff);
  if (iVar3 == -1) {
    piVar6 = (int *)FUN_0ca40254();
    if (*piVar6 != 0x11) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc00f90,*puVar4);
      piVar6 = (int *)FUN_0ca40254();
      return -*piVar6;
    }
  }
  uRam20102ec8 = FUN_0ca4fa14(0);
  uRam20102ec0 = FUN_0c3480d8();
  FUN_0ca4fa14(auStack_88);
  puVar4 = (undefined4 *)FUN_0ca52f6c(auStack_88);
  if (puVar4 == (undefined4 *)0x0) {
    iVar3 = -1;
    uVar1 = uRam20102ec0;
    uVar2 = uRam20102ec8;
  }
  else {
    uVar7 = puVar4[3];
    FUN_0ca46938(auStack_6c,0x51,0x2cc00fac,puVar4[5] + 0x76c,puVar4[4] + 1,uVar7,puVar4[2],
                 puVar4[1],*puVar4);
    uVar5 = FUN_0ca57fd4(0x16b);
    FUN_0ca46938(uVar5,0x16a,0x2cc00fc4,0x20102db4,auStack_6c,uVar7,uRam20102ec0);
    iVar3 = FUN_0ca284b8(uVar5,0x27,0x1b4);
    FUN_0ca57f88(uVar5);
    if (iVar3 < 0) {
      iRam20102eb4 = 0xffffffff;
      return iVar3;
    }
    iRam20102eb8 = 0;
    iRam20102eb4 = iVar3;
    FUN_0ca4ef40(3,0,0x2cc00fdc,iVar3);
    uStack_80 = uRam2cc01018;
    uStack_7c = uRam2cc0101c;
    uStack_78 = 0xea03000001000000;
    iVar3 = FUN_0ca2a76c(iRam20102eb4,&uStack_80,0x10);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc00fec,iVar3,*puVar4);
      return iVar3;
    }
    iRam20102eb8 = iRam20102eb8 + iVar3;
    uVar1 = uRam20102ec0;
    uVar2 = uRam20102ec8;
  }
  uRam20102ec8._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20102ec8._0_4_ = (undefined4)uVar2;
  uRam20102ec0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20102ec0._0_4_ = (undefined4)uVar1;
  return iVar3;
}



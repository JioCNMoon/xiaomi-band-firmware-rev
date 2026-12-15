// FUN_0c8eb2e0 @ 0xc8eb2e0  (thumb)

void FUN_0c8eb2e0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [40];
  
  FUN_0ca46938(auStack_70,0x25,0x2cc2fad0,0x2ccd1038,param_1);
  iStack_78 = 0;
  uVar3 = FUN_0c8eb258(auStack_70,&iStack_78);
  iVar1 = iStack_78;
  FUN_0ca46938(auStack_48,0x25,0x2cc2fad0,0x2ccd1070,param_1);
  iStack_74 = 0;
  uVar4 = FUN_0c8eb258(auStack_48,&iStack_74);
  iVar2 = iStack_74;
  if (iStack_74 == 0) {
    if (iVar1 == 0) {
      return;
    }
    puVar5 = (undefined4 *)ps_record_2(1,0x1c);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c8eb344;
    FUN_0ca4ef40(3,0,0x2ccd1170,0x2ccd0ed4,0x2ce02454);
  }
  else {
    puVar5 = (undefined4 *)ps_record_2(1,0x1c);
    if (puVar5 != (undefined4 *)0x0) {
LAB_0c8eb344:
      FUN_0ca4ef40(6,0,0x2ccd11a8,0x2ccd0ed4,0x2ce02454,param_1);
      puVar5[3] = uVar3 >> 2;
      puVar5[4] = iVar1;
      puVar5[5] = uVar4 >> 2;
      puVar5[6] = iVar2;
      *puVar5 = 0x201181f0;
      puVar5[1] = puRam201181f4;
      *(short *)(puVar5 + 2) = (short)param_1;
      *puRam201181f4 = puVar5;
      puRam201181f4 = puVar5;
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccd1170,0x2ccd0ed4,0x2ce02454);
    if (iVar1 == 0) goto LAB_0c8eb3aa;
  }
  FUN_0ca57f88(iVar1);
  if (iVar2 == 0) {
    return;
  }
LAB_0c8eb3aa:
  FUN_0ca57f88(iVar2);
  return;
}



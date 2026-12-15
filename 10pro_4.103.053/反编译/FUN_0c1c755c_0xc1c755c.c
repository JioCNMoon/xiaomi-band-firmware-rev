// FUN_0c1c755c @ 0xc1c755c  (thumb)

void FUN_0c1c755c(undefined1 *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_r5;
  undefined1 auStack_418 [1028];
  
  puVar5 = auStack_418;
  iVar2 = func_0x0c5975d8();
  if (iVar2 + 3U < 0x400) {
    puVar4 = param_1;
    FUN_0ca46938(puVar5,0x400,0x2cbf3b7c,param_1,0x2cbd6458);
    unaff_r5 = FUN_0ca46f2c(param_1,0x2ccd8730);
    if (unaff_r5 == 0) goto LAB_0c1c75e6;
    iVar2 = FUN_0c28bcc8(puVar5,param_2);
    if (iVar2 != 0) {
      FUN_0c1c7468(unaff_r5);
      FUN_0ca2a488(param_1);
      return;
    }
  }
  else {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbc1efc,uRam200fde44);
    FUN_0ca48078(1);
    iVar2 = extraout_r1;
  }
  uVar3 = FUN_0ca47eb0(2,iVar2);
  FUN_0ca47ba0(uVar3,0x2cbc1f14,uRam200fde44);
  FUN_0ca47014(unaff_r5);
  FUN_0ca48078(1);
  puVar4 = puVar5;
LAB_0c1c75e6:
  FUN_0ca46b70(param_1);
  uVar3 = FUN_0ca48078(1);
  *(undefined4 *)(puVar4 + 0x44) = uVar3;
  *(short *)(param_2 + 0x38) = (short)uVar3;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x44,0xc1c7600);
  (*pcVar1)();
}



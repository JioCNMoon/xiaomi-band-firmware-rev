// FUN_0c3f7304 @ 0xc3f7304  (thumb)

void FUN_0c3f7304(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int aiStack_14 [2];
  undefined4 uStack_c;
  
  iVar1 = iRam2010bf80;
  uStack_c = *(undefined4 *)(param_3 + unaff_r6);
  *(undefined1 *)(iRam2010bf80 + 0x2b6) = 0;
  aiStack_14[0] = 0;
  FUN_0c12a308(iVar1 + 0x2b8,aiStack_14);
  if (aiStack_14[0] < 1) {
    evt_sendconfirm(iRam2010bf80 + 0x2b8);
  }
  iVar1 = iRam2010bf80;
  if (*(char *)(iRam2010bf80 + 0x2b4) == '\0') {
    return;
  }
  uVar3 = *(undefined4 *)(iRam2010bf80 + 0x2ac);
  iVar2 = iRam2010bf80 + 0x2c4;
  *(undefined4 *)(iRam2010bf80 + 0x2ac) = 0;
  *(undefined4 *)(iVar1 + 0x2b0) = uVar3;
  evt_sendconfirm(iVar2);
  return;
}



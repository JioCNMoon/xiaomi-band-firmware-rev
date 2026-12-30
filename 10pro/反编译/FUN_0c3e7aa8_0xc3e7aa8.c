// FUN_0c3e7aa8 @ 0xc3e7aa8  (thumb)

void FUN_0c3e7aa8(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r5;
  byte bVar3;
  int unaff_r6;
  int *unaff_r8;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar4;
  
  while( true ) {
    if ((bool)in_CY && !(bool)in_ZR) {
      return;
    }
    if (unaff_r4 == 6) break;
    unaff_r4 = unaff_r4 + 1;
    FUN_0c130d20(6);
    param_4 = *unaff_r8;
    if (*(byte *)(param_4 + unaff_r4 + unaff_r6) == unaff_r5) {
      return;
    }
    param_2 = param_4 + 0x1000;
    param_3 = (uint)*(byte *)(param_4 + 0x17cf);
    in_CY = 5 < param_3;
    in_ZR = param_3 == 6;
  }
  *(char *)(param_4 + param_3 + unaff_r6) = (char)unaff_r5;
  *(char *)(param_2 + 1999) = (char)param_3 + '\x01';
  uVar4 = FUN_0c31b0d0(0x2cb74174,param_2,7,0);
  iVar2 = 7 - (uint)*(byte *)(*unaff_r8 + 0x17cf);
  FUN_0c31b064(0x2cb74174,(int)((ulonglong)uVar4 >> 0x20),iVar2,iVar2 >> 0x1f);
  bVar3 = *(byte *)(*unaff_r8 + 0x17cf);
  uVar1 = extraout_r1;
  if (((int)uVar4 == 0) && (bVar3 < 7)) {
    FUN_0c31af80(0x2cb73e54,0);
    FUN_0c31af80(0x2cb73e68,0);
    bVar3 = *(byte *)(*unaff_r8 + 0x17cf);
    uVar1 = extraout_r1_00;
  }
  FUN_0c31b0d0(0x2cb74174,uVar1,7,0);
  FUN_0c130d20(3,0x2cb74188,0x2cb8044c,bVar3);
  return;
}



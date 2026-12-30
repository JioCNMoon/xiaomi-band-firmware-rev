// FUN_0c6521c8 @ 0xc6521c8  (thumb)

void FUN_0c6521c8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  uint unaff_r6;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r5 + 0x4c) = unaff_r4;
  uVar5 = *(undefined4 *)(param_2 + 0x48);
  uVar3 = unaff_r6 >> 0x11;
  iVar1 = (int)(short)in_r12 * (int)(short)&stack0x00000000 +
          (int)(short)((uint)in_r12 >> 0x10) * (int)(short)((uint)&stack0x00000000 >> 0x10) +
          param_3;
  *(char *)(iVar1 + 0x1d) = (char)iVar1;
  uRam20126e98 = *(undefined8 *)(uVar3 - 0x14);
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x12;
  }
  if ((cRam20126e88 != '\0') && (pcVar4 = *(code **)(uVar3 - 0xc), pcVar4 != (code *)0x0)) {
    (*pcVar4)(uVar2,*(undefined4 *)(uVar3 - 8),param_3,pcVar4,uVar5);
  }
  aod_alarm_cb(uVar3 - 0x1c);
  return;
}



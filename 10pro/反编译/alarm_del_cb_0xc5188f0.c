// alarm_del_cb @ 0xc5188f0  (thumb)

void alarm_del_cb(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  if ((puVar3 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) {
    uRam20118188 = *puVar3;
    uRam2011818c = puVar3[1];
    iVar2 = puVar3[2];
    uRam20118194 = puVar3[3];
    uRam20118198 = puVar3[4];
    uRam2011819c = puVar3[5];
    uRam201181a0 = puVar3[6];
    uRam201181a4 = puVar3[7];
    iRam20118190 = iVar2;
    iVar1 = FUN_0c31ae94(0x2cb72514,1);
    if ((iVar1 != 0) && ((iVar2 == 1 && (cRam20118140 == '\0')))) {
      if (iRam201181c0 < 99) {
        uVar4 = 2;
      }
      else {
        uVar4 = 3;
      }
      FUN_0c130d20(6,0x2cbc4550,0x2cb8858c,0x2cd2d2fc,uVar4,1);
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c131664(&uStack_20);
      FUN_0c31af80(0x2cb8696c,uStack_20);
      FUN_0c31af80(0x2cb86954,uVar4);
      FUN_0c31ae44(0x2cb86988,1);
      cRam20118140 = '\x01';
    }
  }
  return;
}



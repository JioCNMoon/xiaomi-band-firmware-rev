// FUN_0c9cfa94 @ 0xc9cfa94  (thumb)

undefined4 FUN_0c9cfa94(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *piVar4;
  int unaff_r5;
  int unaff_r7;
  int *piVar5;
  
  iVar2 = FUN_0c9d01ac(param_1,param_2,unaff_r7 + 7);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 7);
    piVar5 = (int *)(unaff_r4 + (bVar1 + 1) * 8);
    for (piVar4 = (int *)piVar5[1]; piVar5 != piVar4; piVar4 = (int *)piVar4[1]) {
      if (unaff_r5 == piVar4[2]) {
        iVar2 = piVar4[3];
        piVar4[3] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          iVar2 = *piVar4;
          *(int *)piVar4[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          easeOut((uint)bVar1,piVar4[4]);
          aod_alarm_cb(piVar4);
        }
        break;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



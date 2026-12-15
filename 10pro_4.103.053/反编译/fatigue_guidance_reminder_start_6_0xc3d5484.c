// fatigue_guidance_reminder_start_6 @ 0xc3d5484  (thumb)

void fatigue_guidance_reminder_start_6(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0c3d4618(1,0x2cc11cb8,0x2cc17ca8,0x16f,0x2cc17b80,0x2cc17ca8);
  piVar1 = (int *)FUN_0c3a09a0(param_2);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar3 = piVar1[8];
  piVar1[8] = 0;
  FUN_0c533098(piVar1[3],0,&UNK_0c3d68e9,iVar3);
  piVar2 = (int *)piVar1[8];
  piVar1[8] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  puVar4 = (undefined4 *)piVar1[6];
  if (puVar4 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar4;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3d4674();
      }
      if (piVar2[1] != 0) {
        FUN_0c3d4674();
      }
      FUN_0c9c1eac(piVar2,0x18);
    }
    piVar2 = (int *)puVar4[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3d4674();
      }
      if (piVar2[1] != 0) {
        FUN_0c3d4674();
      }
      FUN_0c9c1eac(piVar2,0x18);
    }
    FUN_0c9c1eac(puVar4,0x18);
  }
  FUN_0c3a1188(piVar1[2]);
  *(undefined4 *)(*piVar1 + 4) = 0;
  piVar2 = (int *)piVar1[1];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    if (*(code **)(*piVar2 + 8) == (code *)0xc3d44c1) {
      if (*(code **)piVar2[3] == (code *)0xc3d4545) {
        piVar2[3] = 0x2cda6c0c;
        FUN_0c395734();
      }
      else {
        (**(code **)piVar2[3])(piVar2 + 3);
      }
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_0c9c1c5c(piVar2);
  }
  FUN_0c9c1e9c(piVar1,0x24);
  return;
}



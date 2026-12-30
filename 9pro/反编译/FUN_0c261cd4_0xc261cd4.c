// FUN_0c261cd4 @ 0xc261cd4  (thumb)

void FUN_0c261cd4(int param_1)

{
  code *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  if (uVar5 < 0x12) {
    if (uVar5 < 0x10) {
      return;
    }
  }
  else {
    if (uVar5 != 0x2a) {
      return;
    }
    piVar6 = *(int **)(param_1 + 4);
    if (piVar6 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc261d34);
      (*pcVar1)();
    }
    piVar4 = (int *)piVar6[1];
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0x2c68da78)) {
      piVar6 = piVar4;
    }
    uVar7 = *(undefined4 *)(*(int *)(piVar6[4] + 4) + 0x1c);
    bVar2 = FUN_0c261bc4(uVar7,0x2a);
    if (1 < bVar2) {
      FUN_0c261822(param_1);
      return;
    }
    puVar3 = (undefined4 *)FUN_0c25f912(uVar7,0x2a,0);
    *(undefined4 *)(param_1 + 0xc) = *puVar3;
  }
  FUN_0c261770(9,param_1,0);
  return;
}



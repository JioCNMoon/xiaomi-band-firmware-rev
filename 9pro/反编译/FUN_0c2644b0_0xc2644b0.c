// FUN_0c2644b0 @ 0xc2644b0  (thumb)

void FUN_0c2644b0(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  piVar5 = (int *)param_1[1];
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc26453a);
    (*pcVar1)();
  }
  piVar3 = (int *)piVar5[1];
  piVar4 = piVar5;
  if ((piVar3 != (int *)0x0) && (piVar4 = piVar3, *piVar3 != 0x2c68da78)) {
    piVar4 = piVar5;
  }
  piVar3 = (int *)*param_1;
  puVar6 = (undefined4 *)((undefined4 *)piVar4[4])[1];
  uVar7 = puVar6[7];
  FUN_0c261ac4(uVar7,*(undefined4 *)piVar4[4]);
  iVar2 = param_1[3];
  if (piVar3 == piVar5) {
    FUN_0c263e88(*puVar6,uVar7,iVar2,1);
    if (piVar4[0x18] != 0) {
      FUN_0c3be240();
    }
    if ((*piVar5 == 0x2c68da78) || (iVar2 == 0x20)) {
      FUN_0c261866(param_1);
    }
  }
  else {
    FUN_0c263e88(*puVar6,uVar7,iVar2,1);
    if (piVar4[0x18] != 0) {
      FUN_0c3be240();
    }
  }
  return;
}



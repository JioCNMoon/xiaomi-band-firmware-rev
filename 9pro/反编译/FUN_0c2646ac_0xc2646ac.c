// FUN_0c2646ac @ 0xc2646ac  (thumb)

void FUN_0c2646ac(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc264718);
    (*pcVar1)();
  }
  piVar3 = (int *)piVar4[1];
  if ((piVar3 != (int *)0x0) && (*piVar3 == 0x2c68da78)) {
    piVar4 = piVar3;
  }
  puVar5 = (undefined4 *)((undefined4 *)piVar4[4])[1];
  uVar2 = *(undefined4 *)piVar4[4];
  uVar6 = puVar5[7];
  FUN_0c261ac4(uVar6,uVar2);
  iVar7 = *(int *)(param_1 + 0xc);
  FUN_0c263e88(*puVar5,uVar6,uVar2);
  FUN_0c264668(*puVar5,uVar6,uVar2,iVar7);
  if ((piVar4[0x18] != 0) && (iVar7 - 1U < 5)) {
    FUN_0c3be240();
  }
  return;
}



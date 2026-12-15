// FUN_0c15ff1c @ 0xc15ff1c  (thumb)

void FUN_0c15ff1c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar2 = *param_1;
  FUN_0c175ce8(4,0x2cbdbda0,0x361,0x2cd81adc,0x2cbdd47c,uVar2);
  FUN_0c164bd4(param_1 + 1);
  FUN_0c164b08(param_1 + 0xd);
  uVar6 = func_0x0c19604c(param_1[0x3c]);
  uVar7 = func_0x0c19604c(param_1[0x3b]);
  uVar8 = func_0x0c19604c(param_1[0x3a]);
  uVar9 = func_0x0c19604c(param_1[0x39]);
  FUN_0c175ce8(4,0x2cbdbda0,0x364,0x2cd81adc,0x2cbdc034,uVar2,uVar9,uVar8,uVar7,uVar6);
  FUN_0c175ce8(4,0x2cbdbda0,0x367,0x2cd81adc,0x2cbdbfb0,param_1[0x3d]);
  iVar5 = param_1[0x3d];
  if (iVar5 != 0) {
    puVar1 = param_1;
    iVar4 = 0;
    do {
      uVar6 = func_0x0c19604c(puVar1[0x42]);
      uVar10 = func_0x0c19604c(puVar1[0x41]);
      uVar7 = func_0x0c19604c(puVar1[0x40]);
      uVar8 = func_0x0c19604c(puVar1[0x3f]);
      uVar9 = func_0x0c19604c(puVar1[0x3e]);
      iVar3 = iVar4 + 1;
      FUN_0c175ce8(4,0x2cbdbda0,0x35a,0x2cd81abc,0x2cbdbfc0,iVar4,uVar9,uVar8,uVar7,uVar10,uVar6);
      puVar1 = puVar1 + 5;
      iVar4 = iVar3;
    } while (iVar5 != iVar3);
  }
  FUN_0c175ce8(4,0x2cbdbda0,0x36a,0x2cd81adc,0x2cbdbff8,param_1[0x53e],uVar9,uVar8,uVar7);
  iVar5 = param_1[0x53e];
  if (iVar5 != 0) {
    puVar1 = param_1 + 0x53f;
    iVar4 = 0;
    do {
      uVar6 = func_0x0c19604c(puVar1[4]);
      uVar10 = func_0x0c19604c(puVar1[3]);
      uVar7 = func_0x0c19604c(puVar1[2]);
      uVar8 = func_0x0c19604c(puVar1[1]);
      uVar9 = func_0x0c19604c(*puVar1);
      iVar3 = iVar4 + 1;
      FUN_0c175ce8(4,0x2cbdbda0,0x35a,0x2cd81abc,0x2cbdbfc0,iVar4,uVar9,uVar8,uVar7,uVar10,uVar6);
      puVar1 = puVar1 + 5;
      iVar4 = iVar3;
    } while (iVar5 != iVar3);
  }
  FUN_0c175ce8(4,0x2cbdbda0,0x36d,0x2cd81adc,0x2cbdc010,*(undefined1 *)(param_1 + 0xa49),uVar9,uVar8
               ,uVar7);
  FUN_0c175ce8(4,0x2cbdbda0,0x36e,0x2cd81adc,0x2cbdc024,*(undefined2 *)((int)param_1 + 0x2926));
  return;
}



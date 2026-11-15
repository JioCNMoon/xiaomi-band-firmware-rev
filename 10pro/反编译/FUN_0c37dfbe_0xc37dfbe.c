// FUN_0c37dfbe @ 0xc37dfbe  (FUN_0c3a2658)

void FUN_0c37dfbe(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = *param_2;
  if (iVar3 == 0x29) {
    puVar4 = (undefined4 *)param_2[10];
    func_0x0c4c8980(puVar4,0,0x32c);
    uVar2 = func_0x0c131664(0);
    *puVar4 = uVar2;
    uVar1 = func_0x0c3707b0();
    *(undefined1 *)(puVar4 + 1) = uVar1;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c141fe0(0,&uStack_20);
    puVar4[3] = uStack_20;
    return;
  }
  if (iVar3 != 0x2a) {
    if (iVar3 != 0x2b) {
      return;
    }
    puVar4 = (undefined4 *)param_2[10];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    uVar2 = func_0x0c131664();
    puVar4[1] = uVar2;
    uVar1 = func_0x0c3707b0();
    *(undefined1 *)(puVar4 + 2) = uVar1;
    return;
  }
  iVar3 = param_2[10];
  func_0x0c4c8980(iVar3,0,0x2c);
  uVar2 = func_0x0c131664(0);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  uVar1 = func_0x0c3707b0();
  *(undefined1 *)(iVar3 + 8) = uVar1;
  return;
}



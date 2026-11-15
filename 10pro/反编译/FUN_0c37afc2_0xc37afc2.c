// FUN_0c37afc2 @ 0xc37afc2  (FUN_0c3a2658)

void FUN_0c37afc2(undefined4 param_1,int *param_2)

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
  if (iVar3 == 0x1f) {
    puVar4 = (undefined4 *)param_2[10];
    func_0x0c4c8980(puVar4,0,0x328);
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
  }
  else if (iVar3 == 0x20) {
    puVar4 = (undefined4 *)param_2[10];
    func_0x0c4c8980(puVar4,0,0xc4);
    uVar2 = func_0x0c131664(0);
    *puVar4 = uVar2;
    uVar1 = func_0x0c3707b0();
    *(undefined1 *)(puVar4 + 1) = uVar1;
    *(undefined1 *)((int)puVar4 + 5) = uRam2010a158;
  }
  func_0x0c130d20(3,0x2cb7376c,0x2cb73764,0x2cb73750,iVar3);
  return;
}



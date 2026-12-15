// FUN_0c532cf8 @ 0xc532cf8  (thumb)

int * FUN_0c532cf8(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  uint *puVar7;
  undefined1 auStack_54 [4];
  int *piStack_50;
  uint *apuStack_4c [12];
  
  piVar2 = (int *)FUN_0c9c1e5c(0x1a0);
  if (piVar2 != (int *)0x0) {
    apuStack_4c[0] = (uint *)param_1[5];
    FUN_0c4ecbdc(piVar2,*param_1,param_1[1],param_1[2],apuStack_4c);
    puVar1 = apuStack_4c[0];
    apuStack_4c[0] = (uint *)0x0;
    if (puVar1 != (uint *)0x0) {
      puVar7 = (uint *)puVar1[4];
      puVar1[4] = 0;
      if (puVar7 != (uint *)0x0) {
        piVar3 = (int *)puVar7[5];
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)(*piVar3 + 8))();
          FUN_0c9c1c5c(piVar3);
        }
        FUN_0c393944(puVar7 + 3);
        if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar7[2],*puVar7 & 0xfffffffe);
        }
        FUN_0c9c1eac(puVar7,0x18);
      }
      puVar7 = (uint *)puVar1[3];
      puVar1[3] = 0;
      if (puVar7 != (uint *)0x0) {
        piVar3 = (int *)puVar7[5];
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)(*piVar3 + 8))();
          FUN_0c9c1c5c(piVar3);
        }
        FUN_0c393944(puVar7 + 3);
        if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar7[2],*puVar7 & 0xfffffffe);
        }
        FUN_0c9c1eac(puVar7,0x18);
      }
      if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar1[2],*puVar1 & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar1,0x14);
    }
  }
  FUN_0c528cd0(apuStack_4c);
  FUN_0c396708(auStack_54,param_1[4]);
  FUN_0c4ed71c(piVar2,auStack_54);
  if ((piStack_50 != (int *)0x0) && (iVar5 = piStack_50[1], piStack_50[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)(*piStack_50 + 8))(piStack_50);
    FUN_0c9c1c5c(piStack_50);
  }
  iVar5 = param_1[3];
  pcVar6 = *(code **)(*piVar2 + 8);
  if (iVar5 != 0) {
    iVar5 = FUN_0c396864();
  }
  (*pcVar6)(piVar2,apuStack_4c,iVar5);
  if (param_1[10] != 0) {
    uVar4 = FUN_0c3a10ec(*(undefined4 *)(piVar2[0x1c] + 0x78));
    (*(code *)param_1[10])(piVar2,uVar4,param_1[0xc]);
  }
  if ((code *)param_1[9] != (code *)0x0) {
    (*(code *)param_1[9])(piVar2,*(undefined4 *)(piVar2[0x1c] + 0x78),param_1[0xc]);
  }
  return piVar2;
}



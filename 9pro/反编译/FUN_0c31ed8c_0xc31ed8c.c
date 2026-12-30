// FUN_0c31ed8c @ 0xc31ed8c  (thumb)

void FUN_0c31ed8c(undefined4 param_1,uint param_2,int *param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined2 uStack_1a;
  
  piVar1 = piRam200d4eac;
  if (piRam200d4eac == (int *)0x0) {
    return;
  }
  iVar7 = *(int *)(*piRam200d4eac + 0x50);
  if (iVar7 == 0) {
    return;
  }
  if (param_2 == 0) {
    param_2 = (uint)*(byte *)param_3[2];
  }
  iVar4 = *(int *)(iVar7 + 0xc);
  uStack_1a = (undefined2)param_2;
  if (*param_3 == 0x8a9a037) {
    if (param_2 == 0) {
      if (*(short *)(iVar4 + 4) != *(short *)(iVar4 + 8)) {
        cVar6 = '\x04';
        cVar5 = cVar6;
        goto LAB_0c31ede2;
      }
    }
    else {
      *(short *)(iVar4 + 4) = *(short *)(iVar4 + 8);
    }
    uVar3 = 2;
    cVar5 = '\x05';
    cVar6 = '\x04';
  }
  else {
    if (param_2 == 0) {
      if (*(short *)(iVar4 + 6) != *(short *)(iVar4 + 10)) {
        cVar6 = '\x05';
        cVar5 = cVar6;
        goto LAB_0c31ede2;
      }
    }
    else {
      *(short *)(iVar4 + 6) = *(short *)(iVar4 + 10);
    }
    uVar3 = 3;
    cVar5 = '\x01';
    cVar6 = '\x05';
  }
  puVar2 = *(undefined1 **)(*piVar1 + 0x58);
  if ((puVar2 != (undefined1 *)0x0) && (*(code **)(puVar2 + 0xc) != (code *)0x0)) {
    (**(code **)(puVar2 + 0xc))(*puVar2,uVar3,&uStack_1a,2);
  }
LAB_0c31ede2:
  if (*(char *)(iVar7 + 6) == cVar6) {
    *(char *)(iVar7 + 6) = cVar5;
    FUN_0c31ecf4();
  }
  return;
}



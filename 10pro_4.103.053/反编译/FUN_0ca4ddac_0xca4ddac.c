// FUN_0ca4ddac @ 0xca4ddac  (thumb)

int * FUN_0ca4ddac(uint *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint *unaff_r4;
  char cVar6;
  undefined8 uVar7;
  
  if ((param_1 != (uint *)0x0) && (uVar3 = param_1[6], unaff_r4 = param_1, uVar3 != 0)) {
    while( true ) {
      iVar2 = FUN_0ca47a88(param_2,uVar3);
      if ((int *)(iVar2 + 1) != (int *)0x0) {
        uVar3 = *param_1;
        *param_1 = uVar3 + 1;
        param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar3);
        return (int *)(iVar2 + 1);
      }
      piVar1 = (int *)FUN_0ca40254();
      if (*piVar1 != 4) break;
      uVar3 = param_1[6];
    }
    return piVar1;
  }
  cVar6 = '\0';
  uVar7 = FUN_0ca3dfe4(0x2ccfd544,0x30,0);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  if (cVar6 != '\0') {
    piVar1[2] = 0xca4ddad;
    piVar1[3] = 0xca4dd5d;
    if (*(int *)(iVar2 + 0x2c) == 0) {
      iVar4 = 0xca4a345;
    }
    else {
      iVar4 = 0xca4dd41;
      if ((*(ushort *)(iVar2 + 0x7c) & 0x100) == 0) {
        iVar4 = 0xca4a345;
      }
    }
    piVar1[5] = iVar4;
    piVar1[6] = iVar2;
    piVar1[0] = 0;
    piVar1[1] = 0;
    return piVar1;
  }
  pcVar5 = *(code **)(*(int *)(unaff_r4[6] + 0x14) + 0x14);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(unaff_r4[6],0x50d,0);
  }
  return piVar1;
}



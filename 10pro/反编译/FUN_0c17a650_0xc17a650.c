// FUN_0c17a650 @ 0xc17a650  (thumb)

int FUN_0c17a650(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  code *pcVar7;
  
  bVar1 = false;
  while (iVar2 = FUN_0c135ba8(param_2,param_3,0x2cb5c258), iVar2 != -1) {
    bVar1 = true;
  }
  piVar3 = (int *)FUN_0c135bfc();
  iVar2 = -1;
  if (*piVar3 < param_2) {
    piVar3 = (int *)FUN_0c135bfc();
    iVar4 = loca_id(param_1,*(undefined4 *)(param_3 + *piVar3 * 4));
    if (iVar4 != 0) {
      if (bVar1) {
        for (puVar5 = (undefined1 *)FUN_0c130bb0(iVar4,0x2f); puVar5 != (undefined1 *)0x0;
            puVar5 = (undefined1 *)FUN_0c130bb0(puVar5 + 1,0x2f)) {
          *puVar5 = 0;
          iVar2 = FUN_0c1105e8(iVar4,0x1ff);
          if ((iVar2 < 0) && (piVar3 = (int *)FUN_0c1245bc(), *piVar3 != 0x11)) goto LAB_0c17a6ec;
          *puVar5 = 0x2f;
        }
        iVar2 = FUN_0c1105e8(iVar4,0x1ff);
        if ((-1 < iVar2) || (piVar3 = (int *)FUN_0c1245bc(), *piVar3 == 0x11)) {
LAB_0c17a720:
          FUN_0c17cf4c(iVar4);
          return iVar2;
        }
      }
      else {
        iVar2 = FUN_0c1105e8(iVar4,0x1ff);
        if (-1 < iVar2) goto LAB_0c17a720;
        FUN_0c1245bc();
      }
LAB_0c17a6ec:
      pcVar7 = *(code **)(param_1 + 0x18);
      puVar6 = (undefined4 *)FUN_0c1245bc();
      (*pcVar7)(param_1,0x2ccdb138,iVar4,0x2cb2da94,*puVar6);
      FUN_0c17cf4c(iVar4);
    }
  }
  return iVar2;
}



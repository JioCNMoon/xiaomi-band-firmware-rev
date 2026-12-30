// FUN_0c64cddc @ 0xc64cddc  (thumb)

undefined4 FUN_0c64cddc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (cRam2012675e == '\0') {
    puVar7 = (undefined4 *)param_1[3];
    cRam2012675e = 1;
    iVar5 = param_2;
    FUN_0c130d20(6,0x2cc14c84,0x2cb9da58,0x2cd4ac7c,*puVar7,param_2);
    if (0 < (int)puVar7[1]) {
      iVar4 = 0;
      iVar6 = puVar7[2];
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 3;
        if (*(int *)(puVar7[2] + iVar1) == param_2) {
          if (iVar6 != 0) {
            if (*(code **)(iVar6 + 4) != (code *)0x0) {
              (**(code **)(iVar6 + 4))(*param_1);
            }
            iVar5 = *(int *)(iVar6 + 8);
            if (iVar5 != 0) {
              iVar4 = param_1[3];
              param_1[2] = iVar4;
              param_1[3] = iVar5;
              pcVar3 = *(code **)(iVar4 + 0x10);
              if (pcVar3 != (code *)0x0) {
                (*pcVar3)(*param_1);
                iVar5 = param_1[3];
              }
              if ((*(code **)(iVar5 + 0xc) != (code *)0x0) &&
                 (iVar5 = (**(code **)(iVar5 + 0xc))(*param_1,iVar5), iVar5 != 0)) {
                param_1[3] = param_1[1];
                (**(code **)(param_1[1] + 0xc))(*param_1);
              }
            }
            uVar2 = 0;
            goto LAB_0c64ce68;
          }
          break;
        }
        iVar6 = iVar6 + 0xc;
      } while (iVar4 != puVar7[1] * 3);
    }
    FUN_0c130d20(6,0x2cc14ca0,0x2cb9da58,0x2cd4ac7c,param_2,iVar5);
    uVar2 = 0xffffffff;
LAB_0c64ce68:
    cRam2012675e = '\0';
  }
  else {
    FUN_0c130d20(3,0x2cc14c58,0x2cb9da58,0x2cd4ac7c,1,param_2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// FUN_0c0a7408 @ 0xc0a7408  (thumb)

undefined4
FUN_0c0a7408(uint param_1,uint param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  
  if (param_1 == 0) {
    if (param_2 <= param_4) {
      uVar2 = param_4 - param_2;
      iVar5 = 0;
      iVar7 = 0;
LAB_0c0a7460:
      if (10 < uVar2) {
        puVar8 = param_5 + 2;
        *param_5 = 0;
        param_5[1] = 1;
        func_0x0c4349c0(puVar8,0xff);
        puVar8[uVar2 - 3] = 0;
        if (param_1 == 0) {
          func_0x0c4349f0(puVar8 + (uVar2 - 2),param_3,param_2);
          return 0;
        }
        cVar1 = (char)iVar7;
        puVar8[uVar2 - 1] = (char)param_2 + '\b' + cVar1;
        puVar8[uVar2 + 1] = cVar1 + '\x04';
        puVar6 = puVar8 + uVar2 + 4;
        puVar8[uVar2 - 2] = 0x30;
        puVar8[uVar2] = 0x30;
        puVar8[uVar2 + 2] = 6;
        puVar8[uVar2 + 3] = cVar1;
        func_0x0c4349f0(puVar6,iVar5,iVar7);
        puVar6[iVar7] = 5;
        puVar6[iVar7 + 2] = 4;
        puVar6[iVar7 + 1] = 0;
        puVar6[iVar7 + 3] = (char)param_2;
        func_0x0c4349f0(puVar6 + iVar7 + 4,param_3,param_2);
        if (param_5 + param_4 == puVar6 + iVar7 + 4 + param_2) {
          return 0;
        }
        lv_disp_is_invalidation_enabled(param_5,param_4);
      }
    }
  }
  else {
    uVar2 = FUN_0c0a73ec();
    if (uVar2 != 0) {
      for (piVar4 = (int *)0x2c62abec; iVar5 = *piVar4, iVar5 != 0; piVar4 = piVar4 + 5) {
        if (*(byte *)(piVar4 + 4) == param_1) {
          iVar7 = piVar4[1];
          if (uVar2 != param_2) {
            return 0xffffbf80;
          }
          iVar3 = param_2 + iVar7;
          if (0x7f < iVar3 + 8U) {
            return 0xffffbf80;
          }
          if (iVar3 + 10U < param_2 + 10) {
            return 0xffffbf80;
          }
          if (param_4 < iVar3 + 10U) {
            return 0xffffbf80;
          }
          uVar2 = (param_4 - 10) - iVar3;
          goto LAB_0c0a7460;
        }
      }
    }
  }
  return 0xffffbf80;
}



// FUN_0c2f8678 @ 0xc2f8678  (thumb)

undefined4 FUN_0c2f8678(int param_1,undefined2 *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  undefined2 *extraout_r1;
  undefined2 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  
  if ((((param_1 == 0) || (unaff_r4 = *(int *)(param_1 + 4), unaff_r4 == 0)) ||
      (param_2 == (undefined2 *)0x0)) ||
     (puVar3 = param_2, puVar4 = param_3, param_3 == (uint *)0x0)) {
    puVar4 = (uint *)0x0;
    FUN_0c064b8a(0x2c6f021f,0x173);
    puVar3 = extraout_r1;
  }
  if (*puVar4 < 2) {
    uVar6 = 0;
  }
  else {
    *puVar3 = 1;
    if (*puVar4 < 3) {
      return 0;
    }
    if (*(char *)(unaff_r4 + 0x22) != '\0') {
      iVar2 = func_0x0c434888(unaff_r4 + 0x58);
      cVar1 = *(char *)(unaff_r4 + 0x22);
      uVar7 = (cVar1 == '\x02') + 1 + iVar2;
      uVar6 = *param_3 - 2;
      if (uVar6 <= uVar7) {
        uVar7 = uVar6;
      }
      uVar5 = uVar7;
      if (cVar1 == '\x02') {
        uVar6 = 0;
        uVar5 = uVar7 - 1;
      }
      if (cVar1 == '\x02') {
        *(char *)(param_2 + 1) = (char)uVar6;
        param_2 = (undefined2 *)((int)param_2 + 3);
      }
      else {
        param_2 = param_2 + 1;
      }
      FUN_0c0669c8(param_2,unaff_r4 + 0x58,uVar5);
      *param_3 = uVar7 + 2;
      return 0;
    }
    uVar6 = 2;
  }
  *param_3 = uVar6;
  return 0;
}



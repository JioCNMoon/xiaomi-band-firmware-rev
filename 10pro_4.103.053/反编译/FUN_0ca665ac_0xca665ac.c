// FUN_0ca665ac @ 0xca665ac  (thumb)

undefined4 FUN_0ca665ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = piRam200b8060;
  iVar2 = param_1[0xe];
  piVar4 = (int *)(int)(short)piRam200b8060[0x14];
  piVar6 = piRam200b8060;
  if ((int)piVar4 < 1) {
    if (iVar2 < 1) goto LAB_0ca66626;
    iVar3 = piRam200b8060[0xe];
LAB_0ca66604:
    while (iVar2 <= iVar3) {
      piVar4 = (int *)*piVar6;
      if (piVar4 == (int *)0x0) goto LAB_0ca66632;
      piVar6 = piVar4;
      iVar3 = piVar4[0xe];
    }
    puVar1 = (undefined4 *)piVar6[1];
    if (puVar1 != (undefined4 *)0x0) {
      *param_1 = (int)piVar6;
      param_1[1] = (int)puVar1;
      *puVar1 = param_1;
      piVar6[1] = (int)param_1;
      goto LAB_0ca66614;
    }
    *param_1 = (int)piVar6;
    param_1[1] = 0;
    piRam200b8060 = param_1;
    piVar6[1] = (int)param_1;
LAB_0ca66648:
    iVar2 = (int)(short)piVar5[0x14];
    if ((iVar2 == 0) && (iVar2 = param_1[0xd], 0 < iVar2)) {
      *(undefined1 *)(param_1 + 0x12) = 3;
      *(undefined1 *)(*param_1 + 0x48) = 2;
      return 1;
    }
    iVar3 = 0;
    puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2ccff078,0x66,0,iVar2,param_4);
  }
  else {
    iVar3 = piRam200b8060[0xe];
    if (iVar2 <= iVar3) {
      if (0 < iVar2) goto LAB_0ca66604;
LAB_0ca66626:
      FUN_0ca3dfe4(0x2ccfef30,0x1f0,0,piVar4,param_4);
LAB_0ca66632:
      if (piRam200b8064 != (int *)0x0) {
        *param_1 = (int)piVar4;
        param_1[1] = (int)piRam200b8064;
        *piRam200b8064 = (int)param_1;
        piRam200b8064 = param_1;
LAB_0ca66614:
        *(undefined1 *)(param_1 + 0x12) = 2;
        return 0;
      }
      *param_1 = 0;
      param_1[1] = 0;
      piRam200b8060 = param_1;
      piRam200b8064 = param_1;
      goto LAB_0ca66648;
    }
    if (iVar2 < 1) goto LAB_0ca66626;
    puVar1 = (undefined4 *)0x200b927c;
    piVar5 = piRam200b927c;
    if (piRam200b927c != (int *)0x0) {
      do {
        if (piVar5[0xe] < iVar2) {
          puVar1 = (undefined4 *)piVar5[1];
          if (puVar1 == (undefined4 *)0x0) {
            *param_1 = (int)piVar5;
            param_1[1] = 0;
            piRam200b927c = param_1;
            piVar5[1] = (int)param_1;
          }
          else {
            *param_1 = (int)piVar5;
            param_1[1] = (int)puVar1;
            *puVar1 = param_1;
            piVar5[1] = (int)param_1;
          }
          goto LAB_0ca665ec;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    iVar3 = 0;
    if (piRam200b9280 != (int *)0x0) {
      *param_1 = 0;
      param_1[1] = (int)piRam200b9280;
      *piRam200b9280 = (int)param_1;
      piRam200b9280 = param_1;
      goto LAB_0ca665ec;
    }
  }
  *param_1 = iVar3;
  param_1[1] = 0;
  *puVar1 = param_1;
  puVar1[1] = param_1;
LAB_0ca665ec:
  *(undefined1 *)(param_1 + 0x12) = 1;
  return 0;
}



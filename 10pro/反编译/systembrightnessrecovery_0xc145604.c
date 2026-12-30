// systembrightnessrecovery @ 0xc145604  (thumb)

undefined4
systembrightnessrecovery(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  piVar6 = piRam200b24d4;
  bVar1 = *(byte *)(param_1 + 0xc);
  piVar5 = (int *)(int)(short)piRam200b24d4[0x11];
  piVar7 = piRam200b24d4;
  if ((int)piVar5 < 1) {
    if (bVar1 != 0) {
      bVar3 = *(byte *)(piRam200b24d4 + 0xc);
      goto LAB_0c14565c;
    }
LAB_0c145688:
    FUN_0c124180(0x2cb2bbc8,0x1ca,0,piVar5,param_4);
LAB_0c145694:
    if (piRam200b24d8 != (int *)0x0) {
      *param_1 = (int)piVar5;
      param_1[1] = (int)piRam200b24d8;
      *piRam200b24d8 = (int)param_1;
      piRam200b24d8 = param_1;
      goto LAB_0c14566c;
    }
    *param_1 = 0;
    param_1[1] = 0;
    piRam200b24d4 = param_1;
    piRam200b24d8 = param_1;
LAB_0c1456aa:
    iVar8 = (int)(short)piVar6[0x11];
    if ((iVar8 == 0) && (iVar8 = param_1[0xb], 0 < iVar8)) {
      *(undefined1 *)(param_1 + 0xf) = 3;
      *(undefined1 *)(*param_1 + 0x3c) = 2;
      return 1;
    }
    iVar4 = 0;
    puVar2 = (undefined4 *)FUN_0c124180(0x2cb2be40,99,0,iVar8,param_4);
  }
  else {
    bVar3 = *(byte *)(piRam200b24d4 + 0xc);
    if (bVar1 <= bVar3) {
      if (bVar1 == 0) goto LAB_0c145688;
LAB_0c14565c:
      while (bVar1 <= bVar3) {
        piVar5 = (int *)*piVar7;
        if (piVar5 == (int *)0x0) goto LAB_0c145694;
        piVar7 = piVar5;
        bVar3 = *(byte *)(piVar5 + 0xc);
      }
      puVar2 = (undefined4 *)piVar7[1];
      if (puVar2 != (undefined4 *)0x0) {
        *param_1 = (int)piVar7;
        param_1[1] = (int)puVar2;
        *puVar2 = param_1;
        piVar7[1] = (int)param_1;
LAB_0c14566c:
        *(undefined1 *)(param_1 + 0xf) = 2;
        return 0;
      }
      *param_1 = (int)piVar7;
      param_1[1] = 0;
      piRam200b24d4 = param_1;
      piVar7[1] = (int)param_1;
      goto LAB_0c1456aa;
    }
    puVar2 = (undefined4 *)0x200b24c8;
    piVar6 = piRam200b24c8;
    if (piRam200b24c8 != (int *)0x0) {
      do {
        if (*(byte *)(piVar6 + 0xc) < bVar1) {
          puVar2 = (undefined4 *)piVar6[1];
          if (puVar2 == (undefined4 *)0x0) {
            *param_1 = (int)piVar6;
            param_1[1] = 0;
            piRam200b24c8 = param_1;
            piVar6[1] = (int)param_1;
          }
          else {
            *param_1 = (int)piVar6;
            param_1[1] = (int)puVar2;
            *puVar2 = param_1;
            piVar6[1] = (int)param_1;
          }
          goto LAB_0c145644;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
    iVar4 = 0;
    if (piRam200b24cc != (int *)0x0) {
      *param_1 = 0;
      param_1[1] = (int)piRam200b24cc;
      *piRam200b24cc = (int)param_1;
      piRam200b24cc = param_1;
      goto LAB_0c145644;
    }
  }
  *param_1 = iVar4;
  param_1[1] = 0;
  *puVar2 = param_1;
  puVar2[1] = param_1;
LAB_0c145644:
  *(undefined1 *)(param_1 + 0xf) = 1;
  return 0;
}



// FUN_0c6b1bf0 @ 0xc6b1bf0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c6b1bf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_r4;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0xc);
  if (((piVar6 == (int *)0x0) || (param_1 = func_0x0c596428(param_2), param_1 == 0)) ||
     (param_1 = *piVar6, param_1 == 0)) {
    return param_1;
  }
  if ((char)piVar6[9] != '\0') {
    *(undefined1 *)(piVar6 + 9) = 0;
    if ((piVar6[0xd] != 0) && (*(byte *)((int)piVar6 + 0x25) < 8)) {
      iVar5 = piVar6[0xd] + (uint)*(byte *)((int)piVar6 + 0x25) * 0x14;
      piVar4 = *(int **)(iVar5 + 0x18);
      if ((piVar4 != (int *)0x0) && ((*(char *)(iVar5 + 0x14) != '\0' && (*piVar4 != 0))))
      goto LAB_0c6b1c34;
    }
    (**(code **)(param_1 + 100))();
    param_1 = *piVar6;
  }
LAB_0c6b1c34:
  (**(code **)(param_1 + 0x54))();
  (*(code *)*puRam200eade4)(piVar6[2],1);
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc,0xff,0,param_4,unaff_r4);
  if (puVar2 == (undefined4 *)0x0) {
    iVar5 = -1;
  }
  else {
    *puVar2 = 0x100002;
    puVar2[1] = 0xff;
    puVar2[2] = 0;
    puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puRam200eb418;
      puVar3[2] = puVar2;
      *puVar3 = 0x200eb414;
      *puRam200eb418 = puVar3;
      puRam200eb418 = puVar3;
      if (cVar1 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar2);
    iVar5 = -2;
  }
  return iVar5;
}



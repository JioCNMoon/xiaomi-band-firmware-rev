// FUN_0c8a426c @ 0xc8a426c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8a426c(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar2 = (**(code **)(iRam200eb21c + 4))();
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) && ((*(byte *)(iVar2 + 0x4c) & 1) != param_2))
  {
    *(byte *)(iVar2 + 0x4c) = *(byte *)(iVar2 + 0x4c) & 0xfe | (byte)param_2 & 1;
    piVar3 = (int *)FUN_0ca57fd4(0xc);
    if (piVar3 == (int *)0x0) {
      iVar2 = -1;
    }
    else {
      *piVar3 = 0x1b - param_2;
      piVar3[1] = param_1;
      piVar3[2] = 0;
      puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar1 = cRam20118b18;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puRam200eb418;
        puVar4[2] = piVar3;
        *puVar4 = 0x200eb414;
        *puRam200eb418 = puVar4;
        puRam200eb418 = puVar4;
        if (cVar1 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(piVar3);
      iVar2 = -2;
    }
    return iVar2;
  }
  return iVar2;
}



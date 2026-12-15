// FUN_0c6cf500 @ 0xc6cf500  (thumb)

undefined4 FUN_0c6cf500(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar5;
  
  iVar2 = func_0x0c596490(*(undefined4 *)(param_1 + 0x8b4),1);
  if (iVar2 == 0) {
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0x8b4),1);
  }
  uVar3 = *(uint *)(param_1 + 0x8c0);
  if (0xffff < uVar3) {
    if (*(char *)(param_1 + 0x8bc) == '\x02') {
      *(undefined1 *)(param_1 + 0x8bc) = 1;
      FUN_0c6d0318(param_1,*(undefined4 *)(param_1 + 0x8b8),*(undefined4 *)(param_1 + 0x8b4),0x100,0
                  );
      *(undefined4 *)(param_1 + 0x8b8) = 0;
      FUN_0ca4ef40(6,0,0x2cc6da74,0x2cc6cf4c,0x2cdd220c);
      uVar3 = *(uint *)(param_1 + 0x8c0);
    }
    FUN_0c6ce008(param_1,uVar3 & 0xfffeffff);
    FUN_0c6cd330(param_1);
    *(undefined1 *)(param_1 + 0x8bc) = 0;
    func_0x0c5974a8();
    iVar2 = func_0x0c597228();
    if (iVar2 != 0) {
      func_0x0c595b40(iVar2,3);
    }
  }
  uVar5 = 0;
  if (*pcRam20101308 != '\0') {
    pcVar4 = pcRam20101308 + 0x10;
    for (piVar1 = (int *)func_0x0c597308(pcVar4); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c597628(pcVar4,piVar1,iVar2,piVar1,unaff_r4,unaff_r5,unaff_r6,
                                        unaff_r7)) {
      iVar2 = *piVar1;
      if ((iVar2 == 0xc6cd515) && (iVar2 = piVar1[1], iVar2 == 0)) {
        uVar5 = 1;
        *(undefined1 *)(piVar1 + 2) = 1;
      }
    }
  }
  return uVar5;
}



// close_edit_add @ 0xc6ef15d  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 close_edit_add(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 unaff_r4;
  undefined4 uVar9;
  longlong lVar10;
  
  lVar10 = func_0x0c8a24e8(0x32,0);
  uVar9 = _LAB_0c6ef18c;
  if (lVar10 != *(longlong *)(param_1 + 0x20)) {
    return (int)lVar10;
  }
  puVar5 = (undefined4 *)func_0x0ca57fd4(0xc,5,0,param_4,unaff_r4);
  if (puVar5 == (undefined4 *)0x0) {
    uVar9 = 0xffffffff;
  }
  else {
    *puVar5 = uVar9;
    puVar5[1] = 5;
    puVar5[2] = 0;
    piVar6 = (int *)func_0x0ca57fd4(0xc);
    pcVar3 = _DAT_0c8f74fc;
    iVar2 = _DAT_0c8f74f8;
    if (piVar6 != (int *)0x0) {
      puVar8 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
      cVar1 = *_DAT_0c8f74fc;
      piVar6[1] = (int)puVar8;
      piVar6[2] = (int)puVar5;
      *piVar6 = iVar2;
      *puVar8 = piVar6;
      *(int **)(iVar2 + 4) = piVar6;
      uVar4 = _DAT_0c8f7508;
      uVar9 = _DAT_0c8f7500;
      if (cVar1 == '\0') {
        uVar7 = *_DAT_0c8f7504;
        *pcVar3 = '\x01';
        func_0x0c27e970(uVar7,uVar9,uVar4);
      }
      func_0x0c27ea2c(_DAT_0c8f7500);
      return 0;
    }
    func_0x0ca57f88(puVar5);
    uVar9 = 0xfffffffe;
  }
  return uVar9;
}



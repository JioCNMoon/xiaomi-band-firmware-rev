// FUN_0c3299dc @ 0xc3299dc  (thumb)

undefined4 FUN_0c3299dc(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_218 [516];
  
  cVar1 = (char)param_1[0x2c];
  if ((((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) &&
     ((uVar5 = FUN_0c32a3c4(param_1 + 0x1e), (uVar5 & 0xf000) != 0x8000 ||
      ((char)param_1[0x2c] == '1')))) {
LAB_0c329a2a:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return 0xffffffff;
  }
  iVar2 = FUN_0c32a3c4(param_1 + 0x24);
  if (0 < iVar2) {
    uVar5 = iVar2 - 1;
    iVar6 = iVar2 + -0x200;
    do {
      iVar3 = (**(code **)(*param_1 + 8))(param_1[2],auStack_218,0x200);
      iVar2 = iVar2 + -0x200;
      if (iVar3 != 0x200) {
        if (iVar3 == -1) {
          return 0xffffffff;
        }
        goto LAB_0c329a2a;
      }
    } while (iVar2 != iVar6 - (uVar5 & 0xfffffe00));
  }
  return 0;
}



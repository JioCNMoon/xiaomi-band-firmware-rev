// FUN_0c3298ec @ 0xc3298ec  (thumb)

undefined4 FUN_0c3298ec(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_218 [512];
  
  cVar1 = (char)param_1[0x2c];
  if ((((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) &&
     ((uVar7 = FUN_0c32a3c4(param_1 + 0x1e), (uVar7 & 0xf000) != 0x8000 ||
      ((char)param_1[0x2c] == '1')))) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
    return 0xffffffff;
  }
  if (param_2 == 0) {
    param_2 = FUN_0c329484(param_1);
  }
  iVar2 = FUN_0c32a3c4(param_1 + 0x24);
  iVar3 = FUN_0ca284b8(param_2,0x26,0x1b6);
  if (iVar3 == -1) {
    return 0xffffffff;
  }
  if (0 < iVar2) {
    uVar7 = iVar2 - 1;
    iVar8 = iVar2 + -0x200;
    do {
      iVar4 = (**(code **)(*param_1 + 8))(param_1[2],auStack_218,0x200);
      if (iVar4 != 0x200) {
        if (iVar4 != -1) {
          puVar6 = (undefined4 *)FUN_0ca40254();
          *puVar6 = 0x16;
        }
LAB_0c329972:
        FUN_0ca2661c(iVar3);
        return 0xffffffff;
      }
      iVar4 = iVar2;
      if (0x1ff < iVar2) {
        iVar4 = 0x200;
      }
      iVar4 = FUN_0ca2a76c(iVar3,auStack_218,iVar4);
      iVar2 = iVar2 + -0x200;
      if (iVar4 == -1) goto LAB_0c329972;
    } while (iVar2 != iVar8 - (uVar7 & 0xfffffe00));
  }
  iVar2 = FUN_0ca2661c(iVar3);
  uVar5 = 0xffffffff;
  if (iVar2 != -1) {
    uVar5 = 0;
  }
  return uVar5;
}



// FUN_0c67d130 @ 0xc67d130  (thumb)

int FUN_0c67d130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
                int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_130;
  uint uStack_12c;
  undefined1 auStack_128 [260];
  
  *param_5 = 0;
  param_5[1] = 0;
  iVar3 = FUN_0c124528();
  iVar9 = -1;
  if (iVar3 != 0) {
    uVar8 = 0;
    iVar9 = 0;
    uStack_13c = 0xffffffff;
    uStack_138 = 0;
    uStack_140 = 0xffffffff;
    while (pcVar4 = (char *)FUN_0c124590(iVar3), pcVar4 != (char *)0x0) {
      while (((((pcVar7 = pcVar4 + 1, pcVar4[1] != '.' || (pcVar4[2] != '\0')) &&
               ((pcVar4[1] != '.' || ((pcVar4[2] != '.' || (pcVar4[3] != '\0')))))) &&
              (*pcVar4 == '\b')) &&
             ((iVar5 = FUN_0c13083c(pcVar7,param_2), iVar5 != 0 &&
              (iVar5 = FUN_0c13083c(pcVar7,0x2cc1e738), iVar5 == 0))))) {
        func_0x0c4c8980(auStack_128,0,0x100);
        iVar5 = func_0x0c4c85b0(param_1);
        if (*(char *)(iVar5 + param_1 + -1) == '/') {
          uVar6 = 0x2cb4c494;
        }
        else {
          uVar6 = 0x2cb5c644;
        }
        FUN_0c12a8bc(auStack_128,0x100,uVar6,param_1,pcVar7);
        iVar5 = xcE(auStack_128,0x2cc1e5c4,&uStack_130);
        uVar2 = uStack_12c;
        uVar1 = uStack_130;
        if (iVar5 != 1) {
          bVar10 = 0xfffffffe < uVar8;
          uVar8 = uVar8 + 1;
          uStack_138 = uStack_138 + bVar10;
          FUN_0c130bd8(param_3,auStack_128,param_4);
          iVar9 = param_6;
          goto LAB_0c67d22c;
        }
        if (uStack_12c < uStack_140 || uStack_140 - uStack_12c < (uint)(uStack_130 <= uStack_13c)) {
          uStack_13c = uStack_130;
          FUN_0c130bd8(param_3,auStack_128,param_4);
          uStack_140 = uVar2;
        }
        bVar10 = uVar1 <= uVar8;
        iVar5 = uStack_138 - uVar2;
        if (uStack_138 <= uVar2 && (uint)bVar10 <= uStack_138 - uVar2) {
          uStack_138 = uVar2;
          uVar8 = uVar1;
        }
        iVar9 = iVar9 + 1;
        pcVar4 = (char *)FUN_0c124590(iVar3,uVar2,iVar5 - (uint)!bVar10);
        if (pcVar4 == (char *)0x0) goto LAB_0c67d22c;
      }
    }
LAB_0c67d22c:
    FUN_0c124564(iVar3);
    *param_5 = uVar8;
    param_5[1] = uStack_138;
  }
  return iVar9;
}



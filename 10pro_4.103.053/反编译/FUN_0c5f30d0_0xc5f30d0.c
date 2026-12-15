// FUN_0c5f30d0 @ 0xc5f30d0  (thumb)

undefined4 FUN_0c5f30d0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if ((param_2 != 0) && (*param_1 != '\0')) {
    func_0x0c596e18(param_2,0,0x34,*param_1,param_4);
    iVar8 = 0;
    *(undefined4 *)(param_2 + 0x30) = 0xffffffff;
    pcVar2 = param_1;
    while (iVar3 = FUN_0ca4ea60(pcVar2,0x2cc428c0), iVar3 != 0) {
      if (*(byte *)(iVar3 + 2) - 0x30 < 10) {
        pbVar7 = (byte *)(iVar3 + 3);
        bVar1 = *(byte *)(iVar3 + 3);
        while (bVar1 - 0x30 < 10) {
          pbVar7 = pbVar7 + 1;
          bVar1 = *pbVar7;
        }
        if (bVar1 == 0) {
          iVar8 = iVar3;
        }
      }
      pcVar2 = (char *)(iVar3 + 2);
    }
    if (iVar8 == 0) {
      uVar6 = func_0x0c5975d8(param_1);
      if (uVar6 < 0x20) {
        func_0x0c595e30(param_2,param_1,uVar6);
        *(undefined1 *)(param_2 + uVar6) = 0;
LAB_0c5f3172:
        *(undefined1 *)(param_2 + 0x20) = 0;
        return 0;
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_0ca40254();
      *puVar4 = 0;
      iVar3 = FUN_0ca48520(iVar8 + 2,0,10);
      piVar5 = (int *)FUN_0ca40254();
      if ((*piVar5 == 0) && (-1 < iVar3)) {
        iVar8 = iVar8 - (int)param_1;
        *(int *)(param_2 + 0x30) = iVar3;
        if (iVar8 - 1U < 0x1f) {
          func_0x0c595e30(param_2,param_1,iVar8);
          *(undefined1 *)(param_2 + iVar8) = 0;
          goto LAB_0c5f3172;
        }
      }
    }
  }
  return 0xffffffff;
}



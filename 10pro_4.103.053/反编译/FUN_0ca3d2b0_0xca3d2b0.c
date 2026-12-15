// FUN_0ca3d2b0 @ 0xca3d2b0  (thumb)

undefined4 FUN_0ca3d2b0(int param_1,char *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcStack_1c;
  
  if (param_1 == 0) {
    iVar2 = FUN_0ca2d03c(param_2,0,0);
    if (iVar2 < 0) {
      FUN_0ca2cffc(0xfffffff2);
      return 0xffffffff;
    }
    if (iRam200ee68c << 8 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfc540,param_2);
    }
    cVar4 = *param_2;
    if (cVar4 != '\0') {
      iVar6 = 0;
      iVar2 = 0;
      pcVar3 = param_2;
      do {
        while (iVar6 = iVar6 + 1, cVar4 == '/') {
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar3;
          iVar2 = iVar2 + 1;
          if (cVar4 == '\0') goto LAB_0ca3d30e;
          if (iVar2 == 100) goto LAB_0ca3d410;
          iVar6 = 0;
        }
        cVar4 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        if (cVar4 == '\0') goto LAB_0ca3d30e;
      } while (iVar6 != 0xff);
LAB_0ca3d410:
      FUN_0ca2cffc(0xffffffdc);
      return 0xffffffff;
    }
LAB_0ca3d30e:
    FUN_0ca2cf70();
    if (iRam2012e1ac == 0) goto LAB_0ca3d31a;
LAB_0ca3d392:
    pcStack_1c = (char *)0x0;
    param_1 = FUN_0ca3aeb4(param_2,&pcStack_1c);
    if ((param_1 != 0) && ((pcStack_1c == (char *)0x0 || (*pcStack_1c == '\0')))) goto LAB_0ca3d2d0;
    FUN_0ca2cffc(0xffffffed);
  }
  else {
    FUN_0ca2cf70();
    if (iRam2012e1ac == 0) {
LAB_0ca3d31a:
      iRam2012e1ac = 1;
      func_0x0cbbb510(0x2012e980,0,800);
      func_0x0cbbb510(0x2012e340,0,0x640);
      func_0x0cbbb510(0x2012e1b0,0,400);
      func_0x0cbbb510(0x2012eca0,0,0x12c0);
      iVar2 = 0;
      do {
        iVar6 = iVar2 * 0x10;
        iVar2 = iVar2 + 1;
        *(uint *)(iVar6 + 0x2012e340) = *(uint *)(iVar6 + 0x2012e340) & 0xfffc003f | 0x3ffc0;
      } while (iVar2 != 100);
      iVar2 = 0;
      do {
        *(undefined2 *)(iVar2 * 4 + 0x2012e1b0) = 0xffff;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 100);
      if (param_1 == 0) goto LAB_0ca3d392;
    }
LAB_0ca3d2d0:
    if (*(int *)(param_1 + 0xec) == 0) {
      if (param_3 != 0) {
        param_3 = 1;
      }
      *(int *)(param_1 + 0xf0) = param_3;
      if (param_4 == 0) {
        iVar2 = FUN_0ca35570(param_1);
      }
      else {
        uVar1 = *(undefined1 *)(param_1 + 0x48);
        *(undefined1 *)(param_1 + 0x48) = 1;
        iVar2 = FUN_0ca35570(param_1);
        *(undefined1 *)(param_1 + 0x48) = uVar1;
      }
      uVar5 = 0;
      if (iVar2 != 0) goto LAB_0ca3d300;
      FUN_0ca2cffc(0xfffffff4);
    }
    else {
      FUN_0ca2cffc(0xfffffff0);
    }
  }
  uVar5 = 0xffffffff;
LAB_0ca3d300:
  FUN_0ca2cfb4();
  return uVar5;
}



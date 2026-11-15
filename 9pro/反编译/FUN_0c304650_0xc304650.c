//  @ 0xc304650  (thumb)

int FUN_0c304650(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *extraout_r1;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  bool bVar9;
  
  if (((param_1 != 0) && (param_3 != (int *)0x0)) && (pcVar4 = param_2, param_2 != (char *)0x0))
  goto LAB_0c30466c;
  uVar3 = 0x23f;
LAB_0c304666:
  func_0x0c064b8a(0x2c6f0da3,uVar3,0);
  pcVar4 = extraout_r1;
LAB_0c30466c:
  if (*pcVar4 == '\0') {
    iVar1 = func_0x0c071140(0x21c);
    if (iVar1 != 0) {
      func_0x0c03bc90(&UNK_0c381105,iVar1);
      uVar6 = (uint)*(ushort *)(iVar1 + 0xc);
      while (bVar9 = uVar6 != 0, uVar6 = uVar6 - 1, bVar9) {
        iVar5 = 0;
        piVar7 = (int *)(iVar1 + 0x18);
        while (iVar5 < (int)uVar6) {
          iVar2 = *piVar7;
          iVar5 = iVar5 + 1;
          if (piVar7[1] < iVar2) {
            *piVar7 = piVar7[1];
            piVar7[1] = iVar2;
          }
          piVar7 = piVar7 + 1;
        }
      }
      *(undefined1 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x218) = 0x2c62996e;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *param_3 = iVar1;
      return 0;
    }
LAB_0c30467c:
    func_0x0c06b0e8(3,0x2c6f152e,0x2c6f1d11);
    return -0xc;
  }
  uVar3 = func_0x0c434888(pcVar4);
  uVar6 = 0;
  do {
    if ((int)(uint)bRam200d3080 <= (int)uVar6) {
LAB_0c304768:
      if (bRam200d3080 == uVar6) {
        return -2;
      }
      return 0;
    }
    iVar5 = uVar6 * 0xc;
    iVar1 = func_0x0c47e638(*(undefined4 *)(iRam200d307c + iVar5),param_2);
    if (iVar1 == 0) break;
    iVar1 = func_0x0c066608(*(undefined4 *)(iRam200d307c + iVar5),param_2,uVar3);
    if (iVar1 == 0) {
      iVar1 = func_0x0c071140(0x1c);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 8) = 1;
        *(short *)(iVar1 + 10) = (short)uVar6;
        *(short *)(iVar1 + 0x16) = (short)uVar6;
        *(char *)(iVar1 + 0x15) = (char)uVar3;
        *(undefined4 *)(iVar1 + 0x18) = 0x2c62996e;
        *(undefined1 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *param_3 = iVar1;
        goto LAB_0c304768;
      }
      goto LAB_0c30467c;
    }
    uVar6 = uVar6 + 1;
  } while( true );
  iVar1 = *(int *)(iRam200d307c + iVar5 + 4);
  if ((iVar1 == 0) || (pcVar8 = *(code **)(iVar1 + 0x14), pcVar8 == (code *)0x0)) {
    uVar3 = 0x27f;
  }
  else {
    iVar1 = (*pcVar8)(param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*param_3 != 0) {
      *(int *)(*param_3 + 0x10) = iRam200d307c + iVar5;
      return 0;
    }
    uVar3 = 0x287;
  }
  goto LAB_0c304666;
}



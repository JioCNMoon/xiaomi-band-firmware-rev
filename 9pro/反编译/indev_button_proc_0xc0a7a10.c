// indev_button_proc @ 0xc0a7a10  (thumb)

int indev_button_proc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  char acStack_128 [260];
  
  func_0x0c4349c0(acStack_128,0,0x100);
  cVar4 = '\0';
  uVar8 = param_2;
  iVar10 = param_3;
  do {
    if (*(int *)(iVar10 + 8) != 0) {
      if (param_3 != iVar10) {
        uVar5 = 0x2c63a471;
        if (cVar4 != '\0') {
          uVar5 = 0x2c62ae06;
        }
        uVar1 = func_0x0c068350(param_1,uVar8,uVar5);
        if ((int)uVar1 < 0) {
          return -0x2980;
        }
        if (uVar8 <= uVar1) {
          return -0x2980;
        }
        uVar8 = uVar8 - uVar1;
        param_1 = param_1 + uVar1;
      }
      for (piVar9 = (int *)0x2c62b228; *piVar9 != 0; piVar9 = piVar9 + 5) {
        if ((piVar9[1] == *(int *)(iVar10 + 4)) &&
           (iVar7 = func_0x0c06674e(*piVar9,*(undefined4 *)(iVar10 + 8)), iVar7 == 0)) {
          uVar1 = func_0x0c068350(param_1,uVar8,0x2c62ae14,piVar9[4]);
          goto LAB_0c0a7afe;
        }
      }
      uVar1 = func_0x0c068350(param_1,uVar8,0x2c62ae18);
LAB_0c0a7afe:
      if (((int)uVar1 < 0) || (uVar8 <= uVar1)) {
        return -0x2980;
      }
      iVar7 = 0;
      for (uVar6 = 0; uVar6 < *(uint *)(iVar10 + 0x10); uVar6 = uVar6 + 1) {
        if (iVar7 == 0xff) {
          return -0x2980;
        }
        cVar4 = *(char *)(*(int *)(iVar10 + 0x14) + uVar6);
        iVar3 = iVar7;
        if ((cVar4 != '\0') && (iVar2 = func_0x0c0667a4(0x2c62ae0a), iVar2 != 0)) {
          iVar3 = iVar7 + 1;
          if (iVar7 == 0xfe) {
            return -0x2980;
          }
          acStack_128[iVar7] = '\\';
        }
        if (0x5e < (byte)(cVar4 - 0x20U)) {
          cVar4 = '?';
        }
        acStack_128[iVar3] = cVar4;
        iVar7 = iVar3 + 1;
      }
      uVar8 = uVar8 - uVar1;
      acStack_128[iVar7] = '\0';
      uVar6 = func_0x0c068350(param_1 + uVar1,uVar8,0x2c64bb12,acStack_128);
      if ((int)uVar6 < 0) {
        return -0x2980;
      }
      if (uVar8 <= uVar6) {
        return -0x2980;
      }
      cVar4 = *(char *)(iVar10 + 0x1c);
      uVar8 = uVar8 - uVar6;
      param_1 = param_1 + uVar1 + uVar6;
    }
    iVar10 = *(int *)(iVar10 + 0x18);
    if (iVar10 == 0) {
      return param_2 - uVar8;
    }
  } while( true );
}



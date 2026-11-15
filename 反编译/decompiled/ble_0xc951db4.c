/* ble @ 0xc951db4 */

void ble(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c8f8ac0(param_1,param_2,param_3);
    iVar2 = (**(code **)(*unaff_r4 + 0xe0))(unaff_r4);
    if (iVar2 != 0) {
      func_0x0c8f8618(*(undefined4 *)(unaff_r7 + 4),1);
    }
    func_0x0c8f91d0(unaff_r4);
    func_0x0c8f8814(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 8);
    func_0x0c8f88c4(unaff_r4);
    func_0x0c8f9388(unaff_r4);
    unaff_r5 = *(int *)(unaff_r5 + 4);
    while( true ) {
      if (unaff_r10 == unaff_r5) {
        return;
      }
      unaff_r9 = unaff_r9 + 1;
      param_1 = *(int **)(*(int *)(unaff_r11 + 0x268) + *(int *)(unaff_r5 + 8) * 4);
      if (*(char *)(unaff_r11 + 0x2cc) == '\0') {
        unaff_r6 = *(int *)(unaff_r7 + 0x10) * unaff_r9;
        func_0x0ca00434(param_1[5],unaff_r6,unaff_r8);
        cVar1 = *(char *)(unaff_r11 + 0x288);
      }
      else {
        unaff_r8 = *(int *)(unaff_r7 + 0x14) * unaff_r9;
        func_0x0ca00434(param_1[5],unaff_r6,unaff_r8);
        cVar1 = *(char *)(unaff_r11 + 0x288);
      }
      if (cVar1 != '\0') break;
      param_1[0x2d] = unaff_r6;
      param_1[0x2e] = unaff_r8;
      unaff_r5 = *(int *)(unaff_r5 + 4);
    }
    param_2 = param_1 + 0x8a;
    param_3 = unaff_r7 + 8;
    *(int *)(unaff_r7 + 8) = unaff_r6;
    *(int *)(unaff_r7 + 0xc) = unaff_r8;
    *(int **)(unaff_r7 + 4) = param_2;
    unaff_r4 = param_1;
  } while( true );
}


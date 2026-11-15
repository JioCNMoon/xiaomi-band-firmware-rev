/* CURLOPT_PROXY_TLSAUTH_USERNAME @ 0xc2ec828 */

undefined4 CURLOPT_PROXY_TLSAUTH_USERNAME(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined2 *unaff_r7;
  int unaff_r11;
  
code_r0x0c2ec828:
  func_0x0c0f9e9c(param_1);
code_r0x0c2ec82c:
  piVar3 = (int *)func_0x0c124610();
  param_1 = -*piVar3;
  do {
    iVar2 = iRam0c2ec850;
    *(int *)(unaff_r4 + 0x30) = param_1;
    if (0 < param_1) {
      iVar2 = func_0x0c2ea5ac(*(undefined4 *)(unaff_r4 + 0x34),param_1,5,uRam0c2ec854);
      uVar1 = uRam0c2ec858;
      if (iVar2 != 0) {
        *(int *)(unaff_r4 + 4) = iVar2;
        func_0x0c2ea3d4(*(undefined4 *)(unaff_r4 + 0x34),1,uVar1);
        return unaff_r5;
      }
LAB_0c2ec6fc:
      func_0x0c2ec590();
      return 7;
    }
    if (unaff_r11 == iVar2) goto LAB_0c2ec6fc;
    func_0x0c135d60(unaff_r11);
    unaff_r11 = unaff_r11 + 100000;
    func_0x0c4c89d4();
    *unaff_r7 = 1;
    func_0x0c12a910();
    param_1 = func_0x0c10ad88(1,1,0);
    if (param_1 < 0) goto code_r0x0c2ec82c;
    iVar2 = func_0x0c13d27c();
    if (iVar2 < 0) goto code_r0x0c2ec828;
    func_0x0c2eb09c(param_1,0xc);
    func_0x0c2eb09c(param_1,8);
  } while( true );
}


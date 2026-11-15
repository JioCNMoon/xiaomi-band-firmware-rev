/* dfx_page_init @ 0xc42d9f0 */

void dfx_page_init(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r6 == 0) {
      if (unaff_r5 == 0) goto code_r0x0c42d90a;
      unaff_r6 = 0;
    }
  }
  else {
    func_0x0c130d74(6,uRam0c42da0c,uRam0c42da08,uRam0c42da04);
    func_0x0c13904c();
    unaff_r5 = 0;
    if (unaff_r6 == 0) goto code_r0x0c42d90a;
  }
  piVar3 = (int *)func_0x0c139110(0x178);
  uVar5 = uRam0c42da38;
  uVar2 = uRam0c42da34;
  *piVar3 = unaff_r6;
  piVar3[1] = unaff_r5;
  iVar4 = func_0x0c9e55cc(uVar5,piVar3,uVar2,piVar3);
  if (iVar4 != 0) {
    func_0x0c130d74(6,uRam0c42da3c,uRam0c42da08,uRam0c42da04);
    func_0x0c42d4f8(piVar3);
    func_0x0c4c8e04(uRam0c42da40,piVar3 + 2,0x16f);
    if (*piVar3 != 0) {
      func_0x0c13904c();
    }
    if (piVar3[1] != 0) {
      func_0x0c13904c();
    }
    func_0x0c13904c(piVar3);
  }
code_r0x0c42d90a:
  func_0x0c9e50cc(uRam0c42da18,1,uRam0c42da14,0);
  func_0x0c9814a4(9,uRam0c42da1c,0);
  func_0x0c9814a4(3,uRam0c42da1c,0);
  func_0x0c9814a4(0x18,uRam0c42da20,0);
  func_0x0c142034(0);
  func_0x0c423600(*unaff_r7,unaff_r7[1],unaff_r7 + 5);
  uVar2 = uRam0c42da30;
  puVar1 = puRam0c42da28;
  uVar5 = unaff_r7[0xb];
  pcVar6 = *(code **)(iRam0c42da24 + 0x30);
  *puRam0c42da2c = unaff_r7[8];
  *puVar1 = uVar5;
  (*pcVar6)(uVar2);
  return;
}


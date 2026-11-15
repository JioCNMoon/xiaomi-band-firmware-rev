/* Hca @ 0xc303a10 */

void Hca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *unaff_r7;
  uint unaff_r11;
  
code_r0x0c303a10:
  func_0x0c130d74(param_1,param_2,param_3);
LAB_0c3039d8:
  uVar3 = unaff_r7[0x12];
  iVar4 = unaff_r7[0x13];
  iVar2 = unaff_r7[3];
  if ((int)((iVar2 - iVar4) - (uint)(unaff_r11 < uVar3)) < 0 ==
      (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(unaff_r11 < uVar3))))
  goto code_r0x0c303916;
code_r0x0c303978:
  unaff_r7[3] = iVar4;
  func_0x0c130b0c(unaff_r7[2]);
  iVar2 = func_0x0c1245e4();
  unaff_r11 = uVar3;
  do {
    if (iVar2 == 0) {
      if (*unaff_r7 != 0) {
        func_0x0c130b0c(*unaff_r7,unaff_r7[2],0x16a);
      }
      func_0x0c1245b8();
      func_0x0c13904c(unaff_r7[2]);
      func_0x0c13904c();
      return;
    }
    func_0x0c12a910();
    iVar2 = func_0x0c130c9c(iVar2 + 1);
    if (iVar2 == 0) {
      iVar2 = func_0x0c111ef0();
      if (iVar2 == 0) {
        if ((unaff_r7[6] & 0xf000U) == 0x8000) break;
      }
      else {
        puVar1 = (undefined4 *)func_0x0c124610();
        func_0x0c130d74(3,uRam0c303a4c,*puVar1);
      }
    }
code_r0x0c303916:
    iVar2 = func_0x0c1245e4();
  } while( true );
  uVar3 = unaff_r7[0x12];
  iVar4 = unaff_r7[0x13];
  if (unaff_r7[1] != 0) {
    iVar2 = unaff_r7[3];
    if ((int)((iVar2 - iVar4) - (uint)(unaff_r11 < uVar3)) < 0 ==
        (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(unaff_r11 < uVar3)))) {
      if (unaff_r7[3] != -1 || unaff_r11 != 0xffffffff) goto code_r0x0c3039f8;
      goto code_r0x0c303978;
    }
    iVar2 = func_0x0c12ac34(unaff_r7[2]);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)func_0x0c124610();
      func_0x0c130d74(3,uRam0c303a50,*puVar1,unaff_r7[2]);
    }
  }
  uVar3 = unaff_r7[0x12];
  iVar4 = unaff_r7[0x13];
  if (unaff_r7[3] != -1 || unaff_r11 != 0xffffffff) goto LAB_0c3039d8;
  goto code_r0x0c303978;
code_r0x0c3039f8:
  iVar2 = func_0x0c12ac34();
  if (iVar2 != 0) goto code_r0x0c303a02;
  goto LAB_0c3039d8;
code_r0x0c303a02:
  puVar1 = (undefined4 *)func_0x0c124610();
  param_1 = 3;
  param_3 = *puVar1;
  param_2 = uRam0c303a50;
  goto code_r0x0c303a10;
}


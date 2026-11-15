/* h8i @ 0xc25bf10 */

int h8i(int param_1,uint *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined1 *unaff_r9;
  int unaff_r10;
  
  do {
    iVar2 = func_0x0c1112f0(param_1,param_2,param_3);
    iVar6 = unaff_r7[2];
    if (iVar2 == 4) {
      *unaff_r4 = '\x01';
    }
    func_0x0c0f9e9c(iVar6);
    do {
      if (*unaff_r4 != '\0') goto code_r0x0c25be9a;
      func_0x0c26159c(unaff_r7 + 6);
      puVar3 = puRam0c25bf2c;
      iVar2 = unaff_r7[8];
      *unaff_r4 = '\x01';
      uVar5 = unaff_r8 * (unaff_r7[6] + iVar2 + *puVar3) + unaff_r10;
      while( true ) {
        uVar4 = unaff_r6 * uVar5 + 0x3039;
        uVar5 = uVar4 >> 0x10 | uVar4 * 0x10000;
        *puVar3 = uVar4;
        unaff_r7[5] = uVar5;
        puVar1 = unaff_r9;
        while( true ) {
          unaff_r9 = puVar1;
          if (uVar5 < 0xfffffffc) {
            iVar2 = *unaff_r7;
            unaff_r9 = puVar1 + 1;
            *puVar1 = *(undefined1 *)
                       (iRam0c25bf34 +
                       uVar5 + (uint)((ulonglong)uRam0c25bf30 * (ulonglong)(uVar5 >> 1) >> 0x24) *
                               -0x3e);
            if (unaff_r9 == (undefined1 *)(unaff_r7[3] + iVar2 + -1)) {
              unaff_r7[3] = (int)unaff_r9;
              *(undefined1 *)unaff_r7[3] = 0;
              return 0;
            }
          }
          iVar2 = func_0x0c26cb98(0);
          if (iVar2 == 4) break;
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar5 = unaff_r7[5];
          puVar1 = unaff_r9;
        }
        if (*unaff_r4 == '\0') break;
code_r0x0c25be9a:
        uVar5 = *puRam0c25bf2c;
        puVar3 = puRam0c25bf2c;
      }
      param_1 = func_0x0c110aec(uRam0c25bf38,1);
      param_2 = puRam0c25bf2c;
    } while (param_1 < 0);
    unaff_r7[2] = param_1;
    param_3 = 4;
  } while( true );
}


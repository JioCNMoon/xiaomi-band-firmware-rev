//  @ 0xc2cdf14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2cdf3a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0c2cdf14(undefined4 param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  char *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 in_CY;
  
  do {
    if (unaff_r7 != 0) {
LAB_0c2cdf90:
      func_0x0c11f394(param_4[1],param_2);
      iVar5 = func_0x0c11f9fc(0x200bd17c,0x1e,*unaff_r6);
      if (iVar5 < 0) {
        func_0x0c06b0e8(3,0x2c6dd9b8,0x2c6526b4,0x2c6e13ec);
LAB_0c2cdf4a:
        pcVar2 = (char *)0xffffffff;
      }
      else {
        pcVar2 = (char *)0x0;
      }
      return pcVar2;
    }
    uVar1 = 0xb;
    if ((bool)in_CY) {
      func_0x0c06b0e8(6,0x2c6dda23,0x2c6526b4,0x2c6e13ec);
      puVar3 = (uint *)func_0x0c07110c(1,8);
      unaff_r6 = (undefined4 *)0x200d0198;
      puRam200d0198 = puVar3;
      if (puVar3 == (uint *)0x0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e13ec);
        goto LAB_0c2cdf4a;
      }
      *puVar3 = param_2;
      uVar4 = func_0x0c07110c(param_2,1);
      puVar3[1] = uVar4;
      if (puRam200d0198[1] == 0) {
        func_0x0c070790();
        puRam200d0198 = (uint *)0x0;
        goto LAB_0c2cdf4a;
      }
      func_0x0c4349f0(puRam200d0198[1],0xb,param_2);
      param_2 = param_2 & 0xffff;
      param_4 = puRam200d0198;
      goto LAB_0c2cdf90;
    }
    if (!(bool)in_CY) {
      func_0x0c06b0e8(6,0x2c6dd9a1,param_3,0x2c6e1406);
      if (*unaff_r4 != '\x02') {
        return (char *)0x0;
      }
      *puRam0c2cdf00 = 1;
      uRam200d0195 = 8;
      cRam200d0196 = unaff_r4[1];
      iVar5 = func_0x0c11f9fc(0x200bd17c,0x1b);
      if (iVar5 < 0) {
        func_0x0c06b0e8(3,0x2c6dd9b8,0x2c6526b4,0x2c6e1406);
      }
      unaff_r4 = (char *)0x0;
      func_0x0c06b0e8(6,0x2c6dd9df,0x2c6526b4,0x2c6e1406);
      uVar1 = 1;
      *_FUN_0c2cdf14 = 0;
LAB_0c2cded2:
      iVar5 = func_0x0c452f10(uVar1);
      if (iVar5 == 0) {
                    /* WARNING: Read-only address (ram,0x0c2cdefc) is written */
                    /* WARNING: Read-only address (ram,0x0c2cdf00) is written */
        return (char *)0x0;
      }
      func_0x0c06b0e8(6,uRam0c2cdf18,0x2c6526b4,0x2c6e1406);
      return unaff_r4;
    }
    if (unaff_r4 < (char *)0x6e) goto LAB_0c2cded2;
    in_CY = (char *)0x6c < unaff_r4;
  } while( true );
}



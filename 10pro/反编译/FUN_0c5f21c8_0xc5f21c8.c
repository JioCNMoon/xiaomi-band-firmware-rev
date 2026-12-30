// FUN_0c5f21c8 @ 0xc5f21c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c5f2266) */
/* WARNING: Removing unreachable block (ram,0x0c5f2296) */
/* WARNING: Removing unreachable block (ram,0x0c5f22b2) */
/* WARNING: Removing unreachable block (ram,0x0c5f229a) */
/* WARNING: Removing unreachable block (ram,0x0c5f22d2) */
/* WARNING: Removing unreachable block (ram,0x0c5f229e) */

char * FUN_0c5f21c8(char *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  uint unaff_r4;
  char *unaff_r5;
  uint unaff_r7;
  char in_CY;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 < 0xbf) {
    if (unaff_r4 == 0xbf) {
      FUN_0c5ed29c(0x2cbfd394,unaff_r7);
      return (char *)0x1;
    }
    FUN_0c5ed29c(0x2cbfd368,unaff_r7);
    return (char *)0x1;
  }
  if (unaff_r4 < 0xbf) {
    return param_1;
  }
  if (0xbe < unaff_r4) {
    if (0xbe < unaff_r4) {
      func_0x0c4c8980(&uStack_30,0,0x20);
      uStack_30 = uRam2cbfd4c8;
      uStack_2c = (undefined2)uRam2cbfd4cc;
      uStack_2a = (undefined1)((uint)uRam2cbfd4cc >> 0x10);
      iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
      if (iVar1 == 0x40) {
        if ((*param_1 == 'P') && (param_1[1] == '\0')) {
          uRam201249ee = 1;
        }
        else {
          if ((*param_1 != 'F') || (param_1[1] != '\0')) goto LAB_0c5f2238;
          uRam201249ee = 2;
        }
        iVar1 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
        if (iVar1 == 0) {
          FUN_0c5ed29c(0x2cbfd374,&uStack_30);
          return (char *)0x1;
        }
      }
LAB_0c5f2238:
      FUN_0c5ed29c(0x2cbfd368,&uStack_30);
      return (char *)0x1;
    }
    if (unaff_r4 != 0xbf) goto LAB_0c5f211e;
    if ((*unaff_r5 == 'P') && (unaff_r5[1] == '\0')) {
      param_4 = 1;
    }
    else {
      if ((*unaff_r5 != 'F') || (unaff_r5[1] != '\0')) goto LAB_0c5f211e;
      param_4 = 2;
    }
    param_2 = 0x201249e0;
    param_3 = 0x40;
    unaff_r4 = unaff_r7;
  }
  unaff_r7 = unaff_r4;
  *(undefined1 *)(param_2 + 0xd) = param_4;
  iVar1 = FUN_0c5f7ab8(0x2cbfd34c,param_2,param_3);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfd374,unaff_r7);
    return (char *)0x1;
  }
LAB_0c5f211e:
  FUN_0c5ed29c(0x2cbfd368,unaff_r7);
  return (char *)0x1;
}



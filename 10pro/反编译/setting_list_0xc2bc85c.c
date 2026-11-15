// setting_list @ 0xc2bc85c  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c37c988) overlaps instruction at (ram,0x0c37c986)
    */
/* WARNING: Control flow encountered bad instruction data */

uint setting_list(undefined1 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  undefined8 in_d4;
  undefined8 unaff_d11;
  
  switch(*param_1) {
  case 0x2b:
    uVar5 = 4;
    uVar1 = 4;
    break;
  default:
    goto LAB_0c2bc8b8;
  case 0x2d:
    uVar5 = 4;
    uVar1 = 0x84;
    break;
  case 0x2e:
    uVar5 = 0x10;
    uVar1 = 0x10;
    break;
  case 0x30:
    uVar5 = 8;
    uVar1 = 8;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    uVar5 = 8;
    uVar1 = 0x108;
    break;
  case 0x45:
  case 0x65:
    uVar5 = 0x20;
    uVar1 = uVar5;
  }
  iVar4 = (param_3 & 3 | uVar5) - 4;
  uVar2 = 0xc2bc8e8;
  switch(iVar4) {
  case 0:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  case 1:
  case 3:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    uVar1 = func_0x0c1112e8(0x185791d0);
    return uVar1;
  case 2:
code_r0x0c37c9bc:
    uVar1 = func_0x0c130d20(3,0x2cb73da8,0x2cb73c60,iVar4);
    return uVar1;
  case 4:
    VectorMax(unaff_d11,in_d4,1,1);
    break;
  case 5:
    goto code_r0x0c37c994;
  case 6:
    return 0xc2bc8e8;
  case 0xc:
    uVar1 = func_0x0c130d20(3,0x2cb73d80,0x2cb73c60);
    return uVar1;
  case 0x1c:
  case 0x1d:
    _z(iVar4);
    uVar1 = (uint)uRam2cd46468;
    uVar5 = func_0x0c2297a0(*(undefined4 *)(uVar5 + 0x10),&stack0xfffffff0,uVar1);
    unaff_r6 = iVar4;
    break;
  default:
LAB_0c2bc8b8:
    uVar1 = param_3 & 8;
    if (uVar1 != 0) {
      if ((param_2 == param_3) || (param_1[param_3] == '\0')) {
        return param_3;
      }
      uVar1 = 0;
    }
    return uVar1;
  }
  uVar2 = 6;
code_r0x0c37c994:
  uVar3 = func_0x0c130d20(uVar2,0x2cb73d90,0x2cb73c60,unaff_r6);
  if (uVar5 == uVar1) {
    return uVar3;
  }
  iVar4 = -1;
  goto code_r0x0c37c9bc;
}



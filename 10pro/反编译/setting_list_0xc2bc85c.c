// setting_list @ 0xc2bc85c  (thumb)

/* WARNING: Instruction at (ram,0x0c37c988) overlaps instruction at (ram,0x0c37c986)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined * setting_list(undefined1 *param_1,undefined *param_2,undefined *param_3)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  undefined8 in_d4;
  undefined8 unaff_d11;
  
  switch(*param_1) {
  case 0x2b:
    uVar3 = 4;
    uVar4 = 4;
    break;
  default:
    goto LAB_0c2bc8b8;
  case 0x2d:
    uVar3 = 4;
    uVar4 = 0x84;
    break;
  case 0x2e:
    uVar3 = 0x10;
    uVar4 = 0x10;
    break;
  case 0x30:
    uVar3 = 8;
    uVar4 = 8;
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
    uVar3 = 8;
    uVar4 = 0x108;
    break;
  case 0x45:
  case 0x65:
    uVar3 = 0x20;
    uVar4 = uVar3;
  }
  iVar2 = ((uint)param_3 & 3 | uVar3) - 4;
  puVar1 = &UNK_0c2bc8e8;
  switch(iVar2) {
  case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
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
    puVar1 = (undefined *)FUN_0c1112e8(0x185791d0);
    return puVar1;
  case 2:
FUN_0c37c9bc:
    puVar1 = (undefined *)FUN_0c130d20(3,0x2cb73da8,0x2cb73c60,iVar2);
    return puVar1;
  case 4:
    VectorMax(unaff_d11,in_d4,1,1);
    break;
  case 5:
    goto FUN_0c37c994;
  case 6:
    return puVar1;
  case 0xc:
    puVar1 = (undefined *)FUN_0c130d20(3,0x2cb73d80,0x2cb73c60);
    return puVar1;
  case 0x1c:
  case 0x1d:
    FUN_0c141fe0(iVar2);
    uVar4 = (uint)uRam2cd46468;
    uVar3 = FUN_0c2297a0(*(undefined4 *)(uVar3 + 0x10),&stack0xfffffff0,uVar4);
    unaff_r6 = iVar2;
    break;
  default:
LAB_0c2bc8b8:
    puVar1 = (undefined *)((uint)param_3 & 8);
    if (puVar1 != (undefined *)0x0) {
      if ((param_2 == param_3) || (param_1[(int)param_3] == '\0')) {
        return param_3;
      }
      puVar1 = (undefined *)0x0;
    }
    return puVar1;
  }
  puVar1 = (undefined *)0x6;
FUN_0c37c994:
  puVar1 = (undefined *)FUN_0c130d20(puVar1,0x2cb73d90,0x2cb73c60,unaff_r6);
  if (uVar3 == uVar4) {
    return puVar1;
  }
  iVar2 = -1;
  goto FUN_0c37c9bc;
}



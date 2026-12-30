// FUN_0c2bc854 @ 0xc2bc854  (thumb)

/* WARNING: Instruction at (ram,0x0c37c988) overlaps instruction at (ram,0x0c37c986)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2bc8be) */
/* WARNING: Removing unreachable block (ram,0x0c2bc8c2) */
/* WARNING: Removing unreachable block (ram,0x0c2bc97e) */
/* WARNING: Removing unreachable block (ram,0x0c2bc8ca) */

undefined4 FUN_0c2bc854(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined8 in_d4;
  undefined8 unaff_d11;
  
  if (param_2 == 0) {
    return 0;
  }
  switch(*param_1) {
  case 0x2b:
    uVar3 = 4;
    uVar4 = 4;
    break;
  default:
    goto LAB_0c2bc8cc;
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
  iVar2 = uVar3 - 4;
  switch(iVar2) {
  case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
    VectorMax(unaff_d11,in_d4,1,1);
    break;
  case 8:
  case 0x10:
  case 0x14:
  case 0x18:
    uVar1 = FUN_0c1112e8(0x185791d0);
    return uVar1;
  case 0xc:
    uVar1 = FUN_0c130d20(3,0x2cb73d80,0x2cb73c60);
    return uVar1;
  case 0x1c:
    FUN_0c141fe0(iVar2);
    uVar4 = (uint)uRam2cd46468;
    uVar3 = FUN_0c2297a0(*(undefined4 *)(uVar3 + 0x10),&stack0xfffffff0,uVar4);
    unaff_r6 = iVar2;
    unaff_r7 = param_1;
    break;
  default:
LAB_0c2bc8cc:
    return 0;
  }
  uVar1 = FUN_0c130d20(6,0x2cb73d90,0x2cb73c60,unaff_r6,unaff_r7);
  if (uVar3 != uVar4) {
    uVar1 = FUN_0c130d20(3,0x2cb73da8,0x2cb73c60,0xffffffff,unaff_r7);
    return uVar1;
  }
  return uVar1;
}



// FUN_0c1e5318 @ 0xc1e5318  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1e5318(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_0c1c098c(0x2c6836f0);
  puVar2 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 == 1) {
    iVar6 = *param_2;
    uVar7 = *(byte *)(param_2 + 2) & 0x7f;
    if (uVar7 == 0x2e) {
      puVar8 = (undefined2 *)param_2[4];
      iVar6 = FUN_0c1e52ce(iVar6);
      *puVar8 = (short)iVar6;
      return iVar6;
    }
    if (0x19 < uVar7) {
      if (uVar7 != 0x2b) {
        if (uVar7 != 0x2c) {
          return 1;
        }
        iVar1 = FUN_0c1d1eb0(iVar6);
        if (iVar1 != 0) {
          FUN_0c1c0ad4(iVar1,0x2c,0);
        }
        FUN_0c1bb0da(iVar6);
      }
      iVar6 = FUN_0c1e5148(iVar6,0);
      return iVar6;
    }
    if ((*(byte *)(param_2 + 2) & 0x7f) == 0) {
      return 1;
    }
    iVar4 = uVar7 - 1;
    uVar3 = 0xc1e5360;
    iVar1 = 1;
    switch(iVar4) {
    case 0:
      iVar6 = FUN_0c260328(7);
      if (iVar6 == 0) {
        return 0;
      }
      uVar7 = iVar6 + 5;
      iVar4 = 5;
      uVar3 = 3;
      puVar2 = (undefined4 *)0x0;
    case 1:
      uVar3 = FUN_0c25f838(uVar7,puVar2,uVar3,iVar4);
      iVar1 = FUN_0c25f838(uVar7,uVar3,0x19,0x1a,0x23);
      iVar4 = uVar7 + iVar1 * 0x12;
      *(undefined1 *)(uVar7 + iVar1 * 0x12) = 0x21;
      *(undefined1 *)(iVar4 + 1) = 0;
      *(undefined1 *)(iVar4 + 2) = 0;
      *(undefined1 *)(iVar4 + 3) = 0;
      break;
    case 2:
    case 7:
      if (iVar4 != 0x18) {
        iVar4 = FUN_0c25f814(6,0,3,5);
        iVar1 = iVar4 * 0x12;
        *(undefined1 *)(iVar4 * 0x12 + 6) = 0x18;
        *(undefined1 *)(iVar1 + 7) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 9) = 0;
        uVar7 = iVar4 + 1U & 0xff;
        iVar1 = uVar7 * 0x12;
        *(undefined1 *)(uVar7 * 0x12 + 6) = 0x23;
        *(undefined1 *)(iVar1 + 7) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 9) = 0;
        uVar7 = iVar4 + 2U & 0xff;
        iVar1 = uVar7 * 0x12;
        *(undefined1 *)(uVar7 * 0x12 + 6) = 0x21;
        *(undefined1 *)(iVar1 + 7) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 9) = 0;
      }
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x16:
    case 0x17:
      uVar3 = FUN_0c25f838(uVar7,0,3);
      iVar1 = FUN_0c25f838(uVar7,uVar3,0x18,0x19,0x1a);
      iVar4 = uVar7 + iVar1 * 0x12;
      *(undefined1 *)(uVar7 + iVar1 * 0x12) = 0x23;
      *(undefined1 *)(iVar4 + 1) = 0;
      *(undefined1 *)(iVar4 + 2) = 0;
      *(undefined1 *)(iVar4 + 3) = 0;
      uVar5 = iVar1 + 1U & 0xff;
      iVar1 = uVar7 + uVar5 * 0x12;
      *(undefined1 *)(uVar7 + uVar5 * 0x12) = 0x21;
      *(undefined1 *)(iVar1 + 1) = 0;
      *(undefined1 *)(iVar1 + 2) = 0;
      *(undefined1 *)(iVar1 + 3) = 0;
      break;
    case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe:
      *puVar2 = 0xc1e5;
      iVar1 = (int)*(char *)(iVar6 + (int)puVar2);
    case 0xc:
      if (iVar1 == 0x144) {
        if (param_2 == (int *)0x0) {
          iVar6 = 0xf;
        }
        else {
          iVar6 = 0x14;
        }
      }
      else {
        FUN_0c06b0e8(4,0x2c6b5b70,0x2c6bf31a,0x2c6b6d51,iVar1);
        iVar6 = 10;
      }
      return iVar6;
    case 0x13:
      uVar7 = FUN_0c2622f8();
      if (uVar7 != 0) {
        uVar7 = FUN_0c260900(uVar7,3,4);
        uVar7 = uVar7 / 0x3c;
      }
      FUN_0c06b0e8(6,0x2c6b5b4d,0x2c6b3184,0x2c6b6d51,0,uVar7);
      if (uVar7 < 0x2d) {
        if (param_2 == (int *)0x0) {
          iVar6 = 0xb;
        }
        else {
          iVar6 = 0x10;
        }
      }
      else if (param_2 == (int *)0x0) {
        iVar6 = 0xc;
      }
      else {
        iVar6 = 0x11;
      }
      FUN_0c26081c();
      return iVar6;
    case 0x15:
    case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      goto LAB_0c1e5342;
    }
    return iVar6;
  }
LAB_0c1e5342:
  return (int)uVar9;
}



//  @ 0xc1e5318  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1e5318(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  
  uVar10 = func_0x0c1c098c(0x2c6836f0);
  puVar3 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 1) {
    iVar7 = *param_2;
    uVar8 = *(byte *)(param_2 + 2) & 0x7f;
    if (uVar8 == 0x2e) {
      puVar9 = (undefined2 *)param_2[4];
      iVar7 = FUN_0c1e52ce(iVar7);
      *puVar9 = (short)iVar7;
      return iVar7;
    }
    if (0x19 < uVar8) {
      if (uVar8 != 0x2b) {
        if (uVar8 != 0x2c) {
          return 1;
        }
        iVar1 = func_0x0c1d1eb0(iVar7);
        if (iVar1 != 0) {
          func_0x0c1c0ad4(iVar1,0x2c,0);
        }
        func_0x0c1bb0da(iVar7);
      }
      iVar7 = FUN_0c1e5148(iVar7,0);
      return iVar7;
    }
    if ((*(byte *)(param_2 + 2) & 0x7f) == 0) {
      return 1;
    }
    iVar5 = uVar8 - 1;
    puVar4 = &UNK_0c1e5360;
    iVar1 = 1;
    switch(iVar5) {
    case 0:
      iVar7 = func_0x0c260328(7);
      if (iVar7 == 0) {
        return 0;
      }
      uVar8 = iVar7 + 5;
      iVar5 = 5;
      puVar4 = (undefined *)0x3;
      puVar3 = (undefined4 *)0x0;
    case 1:
      uVar2 = func_0x0c25f838(uVar8,puVar3,puVar4,iVar5);
      iVar1 = func_0x0c25f838(uVar8,uVar2,0x19,0x1a,0x23);
      iVar5 = uVar8 + iVar1 * 0x12;
      *(undefined1 *)(uVar8 + iVar1 * 0x12) = 0x21;
      *(undefined1 *)(iVar5 + 1) = 0;
      *(undefined1 *)(iVar5 + 2) = 0;
      *(undefined1 *)(iVar5 + 3) = 0;
      break;
    case 2:
    case 7:
      if (iVar5 != 0x18) {
        iVar5 = func_0x0c25f814(6,0,3,5);
        iVar1 = iVar5 * 0x12;
        *(undefined1 *)(iVar5 * 0x12 + 6) = 0x18;
        *(undefined1 *)(iVar1 + 7) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 9) = 0;
        uVar8 = iVar5 + 1U & 0xff;
        iVar1 = uVar8 * 0x12;
        *(undefined1 *)(uVar8 * 0x12 + 6) = 0x23;
        *(undefined1 *)(iVar1 + 7) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 9) = 0;
        uVar8 = iVar5 + 2U & 0xff;
        iVar1 = uVar8 * 0x12;
        *(undefined1 *)(uVar8 * 0x12 + 6) = 0x21;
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
      uVar2 = func_0x0c25f838(uVar8,0,3);
      iVar1 = func_0x0c25f838(uVar8,uVar2,0x18,0x19,0x1a);
      iVar5 = uVar8 + iVar1 * 0x12;
      *(undefined1 *)(uVar8 + iVar1 * 0x12) = 0x23;
      *(undefined1 *)(iVar5 + 1) = 0;
      *(undefined1 *)(iVar5 + 2) = 0;
      *(undefined1 *)(iVar5 + 3) = 0;
      uVar6 = iVar1 + 1U & 0xff;
      iVar1 = uVar8 + uVar6 * 0x12;
      *(undefined1 *)(uVar8 + uVar6 * 0x12) = 0x21;
      *(undefined1 *)(iVar1 + 1) = 0;
      *(undefined1 *)(iVar1 + 2) = 0;
      *(undefined1 *)(iVar1 + 3) = 0;
      break;
    case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe:
      *puVar3 = 0xc1e5;
      iVar1 = (int)*(char *)(iVar7 + (int)puVar3);
    case 0xc:
      if (iVar1 == 0x144) {
        if (param_2 == (int *)0x0) {
          iVar7 = 0xf;
        }
        else {
          iVar7 = 0x14;
        }
      }
      else {
        func_0x0c06b0e8(4,0x2c6b5b70,0x2c6bf31a,0x2c6b6d51,iVar1);
        iVar7 = 10;
      }
      return iVar7;
    case 0x13:
      uVar8 = func_0x0c2622f8();
      if (uVar8 != 0) {
        uVar8 = func_0x0c260900(uVar8,3,4);
        uVar8 = uVar8 / 0x3c;
      }
      func_0x0c06b0e8(6,0x2c6b5b4d,0x2c6b3184,0x2c6b6d51,0,uVar8);
      if (uVar8 < 0x2d) {
        if (param_2 == (int *)0x0) {
          iVar7 = 0xb;
        }
        else {
          iVar7 = 0x10;
        }
      }
      else if (param_2 == (int *)0x0) {
        iVar7 = 0xc;
      }
      else {
        iVar7 = 0x11;
      }
      func_0x0c26081c();
      return iVar7;
    case 0x15:
    case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      goto LAB_0c1e5342;
    }
    return iVar7;
  }
LAB_0c1e5342:
  return (int)uVar10;
}



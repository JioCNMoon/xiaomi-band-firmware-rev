//  @ 0xc2b0ac0  (thumb)

/* WARNING: Instruction at (ram,0x0c330b5c) overlaps instruction at (ram,0x0c330b5a)
    */

void FUN_0c2b0ac0(ushort *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  ushort uVar3;
  uint unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar4;
  ushort uVar5;
  
  if ((param_1 != (ushort *)0x0) && (iRam200ba298 != 0)) {
    uVar4 = func_0x0c4349f0(0x200cf438,param_1,0x14);
    puVar1 = (undefined2 *)uVar4;
    uVar3 = (ushort)*(byte *)((int)param_1 + 9);
    if (uVar3 != 10) {
      switch(uVar3) {
      case 0:
code_r0x0c330b28:
        if (puVar1 != (undefined2 *)0x0) goto code_r0x0c330b0c;
        iVar2 = func_0x0c06674e(param_1 + 10,unaff_r11,2);
        if (iVar2 != 0) goto code_r0x0c330b0c;
        uVar3 = param_1[9];
        do {
          if (uVar3 == 0x1801) {
            if ((unaff_r6 & 0x1000) == 0) {
              param_1[1] = (ushort)unaff_r6 | 0x1000;
              uVar3 = *param_1;
              uVar5 = param_1[2];
              iVar2 = func_0x0c32a3a4(&stack0xfffffff8,0x30);
              *(undefined1 *)(iVar2 + 0x10) = 0;
              *(ushort *)(iVar2 + 0xc) = uVar3;
              *(ushort *)(iVar2 + 0xe) = uVar5;
              func_0x0c316b88(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar2,1);
            }
code_r0x0c330c04:
            unaff_r9 = func_0x0c3272b0(0x200ba298);
            if (unaff_r9 != 0) goto code_r0x0c330b0c;
code_r0x0c330c12:
            unaff_r6 = func_0x0c3272b0(0x200ba298);
            if (unaff_r6 == 0) break;
            unaff_r10 = 0x2b29;
            param_1 = *(ushort **)(unaff_r6 + 8);
            goto code_r0x0c330c22;
          }
code_r0x0c330b0c:
          param_1 = (ushort *)func_0x0c32732c(unaff_r9,param_1,1);
          if (param_1 == (ushort *)0x0) goto code_r0x0c330c12;
          unaff_r6 = (uint)param_1[1];
          if ((int)(unaff_r6 << 0x1c) < 0) goto code_r0x0c330b1e;
          uVar3 = param_1[3];
        } while( true );
      case 1:
      case 2:
      case 3:
      case 4:
      case 10:
code_r0x0c330b96:
        func_0x0c32a5a0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
        break;
      case 5:
        goto code_r0x0c330b40;
      case 6:
        goto code_r0x0c330b5a;
      case 7:
        goto code_r0x0c330b6e;
      case 8:
      case 9:
      case 0xc:
        func_0x0c316b88();
        if (*(char *)(unaff_r8 + 0x10) < '\0') {
          unaff_r10 = 0x2c6f7ffc;
          param_1 = (ushort *)0x0;
          unaff_r11 = 0x2c6f800a;
          goto code_r0x0c330c04;
        }
        break;
      case 0xb:
        goto code_r0x0c330b86;
      default:
        if (*(int *)(iRam200ba298 + 0x24) == 0) {
          return;
        }
        func_0x0c1e3e08(*(int *)(iRam200ba298 + 0x24),0);
        return;
      }
code_r0x0c330c3e:
      func_0x0c070790();
      return;
    }
    FUN_0c2b0860(0);
  }
  return;
code_r0x0c330c22:
  if (param_1 == (ushort *)0x0) goto code_r0x0c330c26;
code_r0x0c330b40:
  unaff_r9 = (uint)*param_1;
  if ((unaff_r9 != 0) && (iVar2 = func_0x0c32ec50(param_1), iVar2 == unaff_r10))
  goto code_r0x0c330b76;
  param_1 = *(ushort **)(param_1 + -2);
  goto code_r0x0c330c22;
code_r0x0c330c26:
  unaff_r10 = 0x2c6f7ffc;
  unaff_r11 = 0x2c6f800a;
  param_1 = (ushort *)0x0;
code_r0x0c330c2e:
  do {
    do {
      param_1 = (ushort *)func_0x0c32732c(unaff_r6,param_1,2);
      if (param_1 == (ushort *)0x0) goto code_r0x0c330c3e;
code_r0x0c330b5a:
      unaff_r9 = (uint)param_1[2];
    } while (unaff_r9 == 0);
    if ((int)((uint)param_1[1] << 0x1c) < 0) {
      iVar2 = func_0x0c06674e((int)param_1 + 7,unaff_r10,0xc);
      if ((iVar2 != 0) || (iVar2 = func_0x0c06674e((int)param_1 + 0x15,unaff_r11,2), iVar2 != 0))
      goto code_r0x0c330c2e;
      uVar3 = *(ushort *)((int)param_1 + 0x13);
    }
    else {
      uVar3 = *(ushort *)((int)param_1 + 7);
    }
code_r0x0c330b6e:
  } while (uVar3 != 0x2b29);
code_r0x0c330b76:
  param_1 = (ushort *)0x1;
  puVar1 = (undefined2 *)func_0x0c30e954(5);
code_r0x0c330b86:
  puVar1[1] = (short)param_1;
  *puVar1 = (short)unaff_r9;
  *(undefined1 *)(puVar1 + 2) = 7;
  uVar4 = CONCAT44(puVar1,&stack0xfffffff8);
  goto code_r0x0c330b96;
code_r0x0c330b1e:
  puVar1 = (undefined2 *)func_0x0c06674e(param_1 + 3,unaff_r10,0xc);
  goto code_r0x0c330b28;
}



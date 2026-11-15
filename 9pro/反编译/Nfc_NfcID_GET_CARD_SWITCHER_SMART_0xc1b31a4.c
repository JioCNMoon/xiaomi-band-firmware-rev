// Nfc_NfcID_GET_CARD_SWITCHER_SMART @ 0xc1b31a4  (thumb)

/* WARNING: Instruction at (ram,0x0c1b31d8) overlaps instruction at (ram,0x0c1b31d6)
    */

void Nfc_NfcID_GET_CARD_SWITCHER_SMART(int param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int unaff_r4;
  byte *unaff_r5;
  undefined4 *puVar7;
  undefined4 *unaff_r7;
  undefined8 in_d16;
  undefined1 auStack_28 [20];
  
  if (param_4 == 0) {
LAB_0c1b31b6:
    unaff_r7 = (undefined4 *)((int)register0x00000054 + 8);
    if (param_4 != 1) {
      return;
    }
    bVar1 = param_2[10];
    if (bVar1 != 3) {
      if (bVar1 == 5) {
        func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
        uVar5 = *(undefined2 *)(param_2 + 8);
        uVar3 = 0x2c675c6c;
      }
      else if (bVar1 == 6) {
        *(undefined4 *)register0x00000054 = 0;
        func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000);
        uVar5 = *(undefined2 *)(param_2 + 8);
        uVar3 = 0x2c675c7b;
      }
      else {
        if (bVar1 != 2) {
          return;
        }
        func_0x0c1879ac(param_1,0x2c5eba9c,0x19,0);
        func_0x0c461f40(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
        func_0x0c181c36(**(undefined4 **)(param_1 + 0x10));
        func_0x0c17fdac(*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar5 = *(undefined2 *)(param_2 + 8);
        uVar3 = 0x2c675c8b;
      }
      goto LAB_0c1b322c;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c17fdac();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar2 = func_0x0c1811c4(1,0x24);
    *(int *)(param_1 + 0x10) = iVar2;
    unaff_r4 = param_1;
    unaff_r5 = param_2;
code_r0x0c1b31dc:
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(unaff_r5 + 8);
    param_4 = 0x19;
  }
  else {
    if (unaff_r7 == (undefined4 *)0x0) {
      VectorCompareEqual(in_d16,0,2);
      iVar2 = param_1;
      goto code_r0x0c1b31dc;
    }
    if (unaff_r5 != (byte *)0x0) {
      register0x00000054 = (BADSPACEBASE *)auStack_28;
      param_4 = (uint)*param_2;
      goto LAB_0c1b31b6;
    }
  }
  iVar2 = *(int *)(unaff_r4 + 0x10);
  *(char *)((int)unaff_r7 + 5) = (char)param_4;
  uVar6 = *(ushort *)(iVar2 + 8) - 0xb & 0xffff;
  if (uVar6 < 4) {
    uVar4 = *(undefined1 *)(uVar6 + 0x2c67c1fc);
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)(unaff_r7 + 1) = uVar4;
  uVar3 = func_0x0c438324(unaff_r7[1]);
  *(undefined4 *)(iVar2 + 4) = uVar3;
  puVar7 = *(undefined4 **)(unaff_r4 + 0x10);
  uVar3 = func_0x0c441070(0x2c6763e8);
  *puVar7 = uVar3;
  func_0x0c19a538();
  uVar3 = func_0x0c4866c8();
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x20) = uVar3;
  *(undefined4 *)register0x00000054 = 0;
  func_0x0c18795c(unaff_r4,0x2c5eba9c,0x19,200000);
  uVar5 = *(undefined2 *)(unaff_r5 + 8);
  uVar3 = 0x2c675b64;
LAB_0c1b322c:
  func_0x0c06b0e8(6,uVar3,0x2c67b1e8,uVar5);
  return;
}



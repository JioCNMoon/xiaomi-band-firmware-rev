/* dnd_rule_manager_get_dnd_in_internal @ 0xc427a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_manager_get_dnd_in_internal(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint *puVar5;
  undefined4 *unaff_r9;
  uint uVar6;
  
  uVar3 = _DAT_0c427aa8;
  if (unaff_r8 != 0xc) {
    unaff_r8 = unaff_r8 + -0xc;
  }
  *unaff_r7 = in_r3;
  uVar3 = func_0x0c125c8c(uVar3);
  puVar5 = unaff_r7 + 0x10;
  func_0x0c12a910(puVar5,0x13,uVar3,unaff_r8);
  func_0x0c125c8c(_DAT_0c427aa8);
  func_0x0c12a910();
  iVar2 = func_0x0c4c8604(unaff_r7 + 0x42);
  func_0x0c12a910((int)unaff_r7 + iVar2 + 0x108,0x80 - iVar2,uRam0c427aac,puVar5);
  func_0x0c142034(0,puVar5);
  uVar6 = *puVar5;
  iVar2 = unaff_r7[0x11];
  func_0x0c423600(uVar6,iVar2);
  func_0x0c423600(*(undefined4 *)(unaff_r4 + 0xc),0,unaff_r7 + 0x16);
  func_0x0c423600(*(undefined4 *)(unaff_r4 + 0x10),0,unaff_r7 + 0x21);
  if (((unaff_r7[0x19] == unaff_r7[0x3a]) && (unaff_r7[0x1a] == unaff_r7[0x3b])) &&
     (unaff_r7[0x1b] == unaff_r7[0x3c])) {
    uVar4 = *(uint *)(unaff_r4 + 0xc);
code_r0x0c427838:
    if ((int)(uint)(uVar6 < uVar4) <= iVar2) {
      uVar4 = *(uint *)(unaff_r4 + 0x10);
      goto code_r0x0c4274ca;
    }
    *(undefined2 *)(unaff_r7 + 3) = 0x7af7;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0x27;
    func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[3],0);
code_r0x0c427854:
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
      if (unaff_r5 == 0) goto code_r0x0c42785e;
      goto code_r0x0c4274ea;
    }
    if (unaff_r5 == 0) goto code_r0x0c4275a2;
  }
  else {
    uVar4 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar4 < uVar6) <= -iVar2) goto code_r0x0c427838;
    uVar4 = *(uint *)(unaff_r4 + 0x10);
    if ((((unaff_r7[0x3a] != unaff_r7[0x24]) || (unaff_r7[0x25] != unaff_r7[0x3b])) ||
        (unaff_r7[0x26] != unaff_r7[0x3c])) && (iVar2 < (int)(uint)(uVar6 < uVar4))) {
      *(undefined2 *)(unaff_r7 + 2) = 0x9999;
      *(undefined1 *)((int)unaff_r7 + 10) = 0x99;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[2],0);
      goto code_r0x0c427854;
    }
code_r0x0c4274ca:
    if (-iVar2 < (int)(uint)(uVar4 < uVar6)) {
      if (unaff_r5 == 0) {
        *(undefined1 *)((int)unaff_r7 + 0x12) = 0x4e;
        *(undefined2 *)(unaff_r7 + 4) = 0x4e4e;
        func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[4]);
        cVar1 = *(char *)(unaff_r4 + 0x14);
        goto joined_r0x0c42789c;
      }
    }
    else if (unaff_r5 == 0) {
      *(undefined1 *)((int)unaff_r7 + 0x16) = 0x27;
      *(undefined2 *)(unaff_r7 + 5) = 0x7af7;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[5]);
      cVar1 = *(char *)(unaff_r4 + 0x14);
joined_r0x0c42789c:
      if (cVar1 == '\0') goto code_r0x0c4275a2;
code_r0x0c42785e:
      *(undefined2 *)(unaff_r7 + 8) = 0x7af7;
      *(undefined1 *)((int)unaff_r7 + 0x22) = 0x27;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[8],0);
      goto code_r0x0c4275a2;
    }
    func_0x0c130d74(3,uRam0c427754,uRam0c427750,uRam0c42774c);
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
code_r0x0c4274ea:
      *(undefined2 *)(unaff_r7 + 10) = 0x9999;
      *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x99;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[10],0);
    }
  }
  *(undefined2 *)unaff_r9 = 0x7af7;
  *(undefined1 *)((int)unaff_r9 + 2) = 0x27;
  func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),*unaff_r9,0);
code_r0x0c4275a2:
  func_0x0c4c94e4(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7 + 0x42);
  return;
}


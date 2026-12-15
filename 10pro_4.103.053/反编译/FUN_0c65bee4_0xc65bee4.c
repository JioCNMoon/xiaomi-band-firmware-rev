// FUN_0c65bee4 @ 0xc65bee4  (thumb)

/* WARNING: Possible PIC construction at 0x0c65bf52: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c65bd06: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c65bf56) */
/* WARNING: Removing unreachable block (ram,0x0c65bff8) */
/* WARNING: Removing unreachable block (ram,0x0c65b8bc) */
/* WARNING: Removing unreachable block (ram,0x0c65b8d6) */
/* WARNING: Removing unreachable block (ram,0x0c65b978) */
/* WARNING: Removing unreachable block (ram,0x0c65b980) */
/* WARNING: Removing unreachable block (ram,0x0c65b98e) */
/* WARNING: Removing unreachable block (ram,0x0c65b9a2) */
/* WARNING: Removing unreachable block (ram,0x0c65b9aa) */
/* WARNING: Removing unreachable block (ram,0x0c65b9ae) */
/* WARNING: Removing unreachable block (ram,0x0c65b9ba) */
/* WARNING: Removing unreachable block (ram,0x0c65b9bc) */
/* WARNING: Removing unreachable block (ram,0x0c65b9e8) */
/* WARNING: Removing unreachable block (ram,0x0c65bad4) */
/* WARNING: Removing unreachable block (ram,0x0c65b9f2) */
/* WARNING: Removing unreachable block (ram,0x0c65ba10) */
/* WARNING: Removing unreachable block (ram,0x0c65bac4) */
/* WARNING: Removing unreachable block (ram,0x0c65ba1a) */
/* WARNING: Removing unreachable block (ram,0x0c65bae4) */
/* WARNING: Removing unreachable block (ram,0x0c65ba3e) */
/* WARNING: Removing unreachable block (ram,0x0c65ba52) */
/* WARNING: Removing unreachable block (ram,0x0c65ba56) */
/* WARNING: Removing unreachable block (ram,0x0c65bb06) */
/* WARNING: Removing unreachable block (ram,0x0c65bae6) */
/* WARNING: Removing unreachable block (ram,0x0c65baf2) */
/* WARNING: Removing unreachable block (ram,0x0c65baee) */
/* WARNING: Removing unreachable block (ram,0x0c65ba64) */
/* WARNING: Removing unreachable block (ram,0x0c65bb0c) */
/* WARNING: Removing unreachable block (ram,0x0c65ba6e) */
/* WARNING: Removing unreachable block (ram,0x0c65b8de) */
/* WARNING: Removing unreachable block (ram,0x0c65b8ec) */
/* WARNING: Removing unreachable block (ram,0x0c65b8fc) */
/* WARNING: Removing unreachable block (ram,0x0c65b904) */
/* WARNING: Removing unreachable block (ram,0x0c65b908) */
/* WARNING: Removing unreachable block (ram,0x0c65b930) */
/* WARNING: Removing unreachable block (ram,0x0c65b968) */
/* WARNING: Removing unreachable block (ram,0x0c65b938) */
/* WARNING: Removing unreachable block (ram,0x0c65bab2) */
/* WARNING: Removing unreachable block (ram,0x0c65b958) */
/* WARNING: Removing unreachable block (ram,0x0c65b95a) */
/* WARNING: Removing unreachable block (ram,0x0c65bf5e) */
/* WARNING: Removing unreachable block (ram,0x0c65bd0a) */

void FUN_0c65bee4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  
  pcVar3 = (char *)func_0x0c595db0(param_2);
  if ((pcVar3 == (char *)0x0) || (iVar7 = *(int *)(pcVar3 + 4), iVar7 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc571dc,0x2cc5646c);
    return;
  }
  if (pcRam20106c68[0xc] == '\0') goto SUB_0c595e30;
  cVar5 = *pcVar3;
  FUN_0ca4ef40(6,0,0x2cc571f4,0x2cc5646c);
  if (pcRam20106c68[0xd] == '\0') {
    (*pcRam200eadf8)(0x520008);
    pcVar3 = pcRam20106c68;
    pcVar6 = (char *)func_0x0c596e18(pcRam20106c68 + 0xac,0,0x2a8);
    if (pcVar3[0xd] == '\0') goto LAB_0c65bfe2;
    if (cVar5 == '\0') goto LAB_0c65bfb8;
  }
  else {
    if (cVar5 == '\0') {
      (*pcRam200eadf8)(0x520008);
      pcVar3 = pcRam20106c68;
      func_0x0c596e18(pcRam20106c68 + 0xac,0,0x2a8);
      if (pcVar3[0xd] != '\0') {
LAB_0c65bfb8:
        uVar1 = *(undefined4 *)(pcVar3 + 4);
        if (*pcVar3 == '\x02') {
          return;
        }
        cVar5 = '\x02';
        goto FUN_0c65bb44;
      }
LAB_0c65bfe2:
      uVar1 = *(undefined4 *)(pcVar3 + 4);
      if (*pcVar3 == '\x01') {
        return;
      }
      cVar5 = '\x01';
FUN_0c65bb44:
      pcVar3 = pcRam20106c68;
      if (pcRam20106c68[0xa8] != '\0') {
        func_0x0c5966b0(*(undefined4 *)(pcRam20106c68 + 0x1c),0xc65b79d);
        pcVar3 = pcRam20106c68;
        pcRam20106c68[0xa8] = '\0';
      }
      pcVar3[0x10] = '\0';
      pcVar3[0x11] = '\0';
      pcVar3[0x12] = '\0';
      pcVar3[0x13] = '\0';
      pcVar3[0x14] = '\0';
      pcVar3[0x15] = '\0';
      pcVar3[0x16] = '\0';
      pcVar3[0x17] = '\0';
      pcVar3[0x18] = '\0';
      pcVar3[0x19] = '\0';
      pcVar3[0x1a] = '\0';
      pcVar3[0x1b] = '\0';
      pcVar3[0x1c] = '\0';
      pcVar3[0x1d] = '\0';
      pcVar3[0x1e] = '\0';
      pcVar3[0x1f] = '\0';
      pcVar3[0x20] = '\0';
      pcVar3[0x21] = '\0';
      pcVar3[0x22] = '\0';
      pcVar3[0x23] = '\0';
      pcVar3[0x24] = '\0';
      pcVar3[0x25] = '\0';
      pcVar3[0x26] = '\0';
      pcVar3[0x27] = '\0';
      pcVar3[0x28] = '\0';
      pcVar3[0x29] = '\0';
      pcVar3[0x2a] = '\0';
      pcVar3[0x2b] = '\0';
      pcVar3[0x2c] = '\0';
      pcVar3[0x2d] = '\0';
      pcVar3[0x2e] = '\0';
      pcVar3[0x2f] = '\0';
      iVar7 = func_0x0c597210(uVar1);
      if (iVar7 == 0) {
        iVar7 = FUN_0c89e6c8(uVar1);
      }
      else {
        func_0x0c5972e8();
      }
      if (cVar5 == '\x02') {
        FUN_0c6581a0(iVar7);
      }
      else {
        if (cVar5 == '\x03') {
          iVar4 = FUN_0c5f96d8(iVar7,pcRam20106c68 + 0xec,1,0);
          func_0x0c596ca0(*(undefined4 *)(iVar4 + 0x38),3);
          func_0x0c595c20(*(undefined4 *)(iVar4 + 0x38),pcRam20106c68 + 0xec);
          pcVar3 = pcRam20106c68;
          uVar1 = func_0x0c597170(iVar7);
          func_0x0c596248(uVar1,0x130,0x30);
          func_0x0c596ca0(uVar1,1);
          func_0x0c595b38(uVar1,2,0);
          uVar2 = func_0x0c597418(0x14);
          func_0x0c5966e0(uVar1,uVar2,0);
          func_0x0c597290(uVar1,2,0,0x66);
          FUN_0c909364(uVar1,0x20119f8c,0xff,0);
          func_0x0c595c20(uVar1,0x2ccef414);
          *(undefined4 *)(pcVar3 + 0x10) = uVar1;
          pcVar3 = pcRam20106c68;
          uVar1 = func_0x0c597170(iVar7);
          func_0x0c596248(uVar1,0x130,0x30);
          func_0x0c596ca0(uVar1,1);
          func_0x0c595b38(uVar1,2,0);
          uVar2 = func_0x0c597418(0x14);
          func_0x0c5966e0(uVar1,uVar2,0);
          func_0x0c597290(uVar1,2,0,0x4c);
          FUN_0c909364(uVar1,0x20119f8c,0xff,0);
          func_0x0c595c20(uVar1,0x2ccef414);
          *(undefined4 *)(pcVar3 + 0x14) = uVar1;
          pcVar3 = pcRam20106c68;
          uVar1 = func_0x0c597170(iVar7);
          func_0x0c596248(uVar1,0x130,0x2a);
          func_0x0c596ca0(uVar1,1);
          func_0x0c595b38(uVar1,2,0);
          uVar2 = func_0x0c597418(0x14);
          func_0x0c5966e0(uVar1,uVar2,0);
          func_0x0c597290(uVar1,2,0,0x86);
          FUN_0c909364(uVar1,0x20119f74,0xff,0);
          func_0x0c595c20(uVar1,0x2ccef414);
          pcVar6 = pcRam20106c68;
          *(undefined4 *)(pcVar3 + 0x18) = uVar1;
          func_0x0c596868(*(undefined4 *)(pcVar6 + 0x18),0x99,0);
          uVar1 = func_0x0c5966b8(iVar7);
          func_0x0c597410(uVar1,0x10e);
          func_0x0c596948(0,0x43b40000,uVar1);
          func_0x0c5969e0(uVar1,0,100);
          (*(code *)0x1c06ada9)(uVar1,0);
          return;
        }
        FUN_0c657d7c(iVar7);
      }
      *pcRam20106c68 = cVar5;
      return;
    }
    pcVar6 = pcRam20106c68 + 0xac;
  }
  iVar4 = FUN_0ca4ed90(pcVar6,iVar7 + 8,0x2a8);
  if (iVar4 == 0) {
    return;
  }
SUB_0c595e30:
  (*(code *)0x2766a1)(pcRam20106c68 + 0xac,iVar7 + 8,0x2a8);
  return;
}



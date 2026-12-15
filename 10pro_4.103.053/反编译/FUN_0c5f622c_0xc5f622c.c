// FUN_0c5f622c @ 0xc5f622c  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f6304: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f6308) */
/* WARNING: Removing unreachable block (ram,0x0c5f636a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6438) */
/* WARNING: Removing unreachable block (ram,0x0c5f6440) */
/* WARNING: Removing unreachable block (ram,0x0c5f6444) */
/* WARNING: Removing unreachable block (ram,0x0c5f6446) */
/* WARNING: Removing unreachable block (ram,0x0c5f6384) */
/* WARNING: Removing unreachable block (ram,0x0c5f6448) */
/* WARNING: Removing unreachable block (ram,0x0c5f6456) */
/* WARNING: Removing unreachable block (ram,0x0c5f6458) */
/* WARNING: Removing unreachable block (ram,0x0c5f63b0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6310) */
/* WARNING: Removing unreachable block (ram,0x0c5f63bc) */
/* WARNING: Removing unreachable block (ram,0x0c5f63f6) */
/* WARNING: Removing unreachable block (ram,0x0c5f63fe) */
/* WARNING: Removing unreachable block (ram,0x0c5f6402) */
/* WARNING: Removing unreachable block (ram,0x0c5f6404) */
/* WARNING: Removing unreachable block (ram,0x0c5f6314) */
/* WARNING: Removing unreachable block (ram,0x0c5f6460) */
/* WARNING: Removing unreachable block (ram,0x0c5f6498) */
/* WARNING: Removing unreachable block (ram,0x0c5f64a0) */
/* WARNING: Removing unreachable block (ram,0x0c5f64a4) */
/* WARNING: Removing unreachable block (ram,0x0c5f64a6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6422) */
/* WARNING: Removing unreachable block (ram,0x0c5f64ca) */
/* WARNING: Removing unreachable block (ram,0x0c5f64d8) */
/* WARNING: Removing unreachable block (ram,0x0c5f64da) */
/* WARNING: Removing unreachable block (ram,0x0c5f642e) */
/* WARNING: Removing unreachable block (ram,0x0c5f631a) */

void FUN_0c5f622c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0x34),0xc5f5e29);
  func_0x0c5964a8(*(undefined4 *)(param_1 + 0x34),0xc5f5b31);
  func_0x0c596100(param_1,0,0x27);
  iVar2 = func_0x0c596100(param_1,0);
  iVar3 = func_0x0c596100(param_1,0,5);
  if ((iVar3 != 0x1fffffff) && (iVar3 <= iVar2)) {
    iVar2 = iVar3;
  }
  iVar3 = func_0x0c596100(param_1,0,0x12);
  iVar4 = func_0x0c596100(param_1,0,0x13);
  iVar5 = func_0x0c596100(param_1,0,0x30);
  iVar6 = FUN_0c5f5a24(param_1);
  if (*(char *)(param_1 + 0x3c) == '\0') {
    func_0x0c5964c0(*(undefined4 *)(param_1 + 0x34),0x200007d1);
    if (iVar2 != 0x200007d1) {
      cVar1 = *(char *)(param_1 + 0x4c);
      goto joined_r0x0c5f6336;
    }
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    if (iVar2 == 0x200007d1) {
      func_0x0c5964c0(uVar7,0x200007d1);
    }
    else {
      if (((iVar2 - iVar3) - iVar4) + iVar5 * -2 < iVar6) {
        cVar1 = '\0';
        goto SUB_0c597290;
      }
      func_0x0c5964c0(uVar7);
      cVar1 = *(char *)(param_1 + 0x4c);
joined_r0x0c5f6336:
      if (cVar1 != '\0') {
        cVar1 = func_0x0c596100(param_1,0,0x27);
        uVar7 = *(undefined4 *)(param_1 + 0x34);
        if (cVar1 != '\x01') {
          cVar1 = '\x03';
        }
        goto SUB_0c597290;
      }
    }
  }
  cVar1 = '\0';
  uVar7 = *(undefined4 *)(param_1 + 0x34);
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar7,cVar1,0);
  return;
}



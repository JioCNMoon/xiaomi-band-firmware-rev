// FUN_0c1612c4 @ 0xc1612c4  (thumb)

/* WARNING: Possible PIC construction at 0x0c16134a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c16134e) */
/* WARNING: Removing unreachable block (ram,0x0c1613f6) */
/* WARNING: Removing unreachable block (ram,0x0c16139a) */
/* WARNING: Removing unreachable block (ram,0x0c1613b2) */
/* WARNING: Removing unreachable block (ram,0x0c1613c2) */
/* WARNING: Removing unreachable block (ram,0x0c1613c8) */
/* WARNING: Removing unreachable block (ram,0x0c1613dc) */
/* WARNING: Removing unreachable block (ram,0x0c161402) */
/* WARNING: Removing unreachable block (ram,0x0c161420) */
/* WARNING: Removing unreachable block (ram,0x0c161428) */
/* WARNING: Removing unreachable block (ram,0x0c16140e) */
/* WARNING: Removing unreachable block (ram,0x0c1613e4) */
/* WARNING: Removing unreachable block (ram,0x0c1612f8) */

void FUN_0c1612c4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  func_0x0c4c9388();
  FUN_0c174754();
  if ((0x3f < param_5) && (iVar2 = FUN_0c161248(), iVar2 == 0)) {
    if (param_1 == 1) {
      uVar4 = 0x1c;
    }
    else {
      uVar4 = 0x1b;
    }
    iVar2 = FUN_0c16e548(uVar4,0);
    if (iVar2 != 0xff) {
      func_0x0c4c7fe0(param_1,1);
      func_0x0c4c8910(param_1,param_5);
      goto SUB_0c4c8788;
    }
  }
  uVar1 = func_0x0c4c9528(param_1,param_4,param_5);
  func_0x0c4c9228(param_1,param_2,param_3);
  FUN_0c1747b0();
  while (uVar3 = uVar1, uVar3 != 0) {
    param_4 = param_4 + (param_5 - uVar3);
    uVar1 = func_0x0c4c8cf8(param_1,param_4,uVar3);
    param_5 = uVar3;
  }
SUB_0c4c8788:
  (*(code *)0x27846d)(param_1);
  return;
}



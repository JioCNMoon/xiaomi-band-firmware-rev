// FUN_0c6a50f4 @ 0xc6a50f4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6a520e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a5284: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6a5212) */
/* WARNING: Removing unreachable block (ram,0x0c6a5288) */

void FUN_0c6a50f4(longlong *param_1,undefined4 param_2)

{
  longlong lVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  uint uStack_78;
  
  FUN_0ca4ef40(6,0,0x2cc663b8,0x2cc65e90,0x2cdcf890);
  if (param_1 == (longlong *)0x0) {
    return;
  }
  func_0x0c595e30(0x20108bc8,param_1,0x70);
  lVar1 = *param_1;
  iVar4 = *(int *)((int)param_1 + 4);
  lVar5 = param_1[1];
  piVar2 = (int *)func_0x0c597308(0x20108bb4);
  do {
    if (piVar2 == (int *)0x0) {
LAB_0c6a5154:
      lVar1 = *param_1;
      lVar5 = FUN_0c8a24e8(5,0);
      if (lVar5 != lVar1) {
        FUN_0c8a24e8(5,1,0);
      }
LAB_0c6a519a:
      uVar3 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar3,0x2cc663dc);
      func_0x0c597290(uVar3,2,0,0x18);
      uVar3 = func_0x0c595bb0(param_2);
      func_0x0c596248(uVar3,0x148,0x200007d1);
      func_0x0c597238(uVar3,0x18,0);
      uStack_78 = uStack_78 & 0xff000000;
      func_0x0c5964d0(uVar3,uStack_78,0);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      (*(code *)0x2c5665)(uVar3,0,0);
      return;
    }
    if ((iVar4 == piVar2[1] && (int)lVar1 == *piVar2) && ((int)lVar5 == piVar2[2])) {
      if (piVar2[3] != 0) goto LAB_0c6a519a;
      goto LAB_0c6a5154;
    }
    piVar2 = (int *)func_0x0c597628(0x20108bb4);
  } while( true );
}



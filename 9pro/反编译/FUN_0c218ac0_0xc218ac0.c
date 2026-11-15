//  @ 0xc218ac0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c218af0) */

void FUN_0c218ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  *(int *)param_4 = param_4;
  *(undefined4 *)(param_4 + 4) = unaff_r5;
  *(undefined1 **)(param_4 + 8) = &stack0x000000c0;
  piVar3 = (int *)FUN_0c216aac(param_3);
  if (piRam200cae40 == (int *)0x0) {
    iVar7 = 0;
    iVar9 = 0;
  }
  else {
    iVar7 = *piRam200cae40;
    iVar9 = piRam200cae40[1];
  }
  piVar4 = (int *)0x2c69c368;
  iVar5 = 0;
  do {
    if (piVar3[7] == piVar4[1] && piVar3[6] == *piVar4) {
      uVar8 = *(undefined4 *)(iVar5 * 0x10 + 0x2c69c370);
      goto LAB_0c218b40;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 4;
  } while (iVar5 != 10);
  uVar8 = 0x2c69a17a;
LAB_0c218b40:
  iVar5 = *piVar3;
  iVar6 = piVar3[1];
  if (iRam200cae50 == 0 && iRam200cae54 == 0) {
    bVar2 = false;
    bVar1 = false;
  }
  else {
    bVar1 = iVar9 == iVar6 && iVar7 == iVar5;
    bVar2 = iVar9 != iVar6 || iVar7 != iVar5;
  }
  func_0x0c06b0e8(6,0x2c69a1bd,0x2c69a05d,0x2c69bec8,param_3,piVar3[2],iVar5,iVar6,uVar8);
  func_0x0c1f6ae4(&UNK_0c218cc4,uVar8,piVar3[2],0,0,0);
  func_0x0c1f67f8(&UNK_0c218cc4,2);
  func_0x0c1c11e4(&UNK_0c218cc4,&UNK_0c298921);
  func_0x0c1c1158(&UNK_0c218cc4,&UNK_0c298921,7,param_3);
  if (bVar2) {
    uVar8 = 0x66;
  }
  else {
    uVar8 = 0xff;
  }
  func_0x0c1c304a(0x6820f9e9,uVar8,0);
  func_0x0c1c2fca(0xaf004908,uVar8,0);
  func_0x0c44f140(0x200cae30,0xffffffff);
  func_0x0c44f130(0x200cae30,0xff);
  func_0x0c1c2fca(0x200cae30,-bVar1,0);
  return;
}



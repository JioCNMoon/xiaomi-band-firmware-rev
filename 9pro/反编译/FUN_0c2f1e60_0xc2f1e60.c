//  @ 0xc2f1e60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f1e98) */

uint FUN_0c2f1e60(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_r6;
  int unaff_r7;
  
  if (param_3 == 0) {
    param_3 = -1;
  }
  else {
    param_3 = param_3 * 100;
  }
  func_0x0c2fd564(unaff_r7 + 0x14,1,param_3);
  func_0x0c2f95c8(*(undefined4 *)(unaff_r6 + 0x90),*(undefined4 *)(unaff_r7 + 0x10));
  uVar2 = *(uint *)(unaff_r7 + 0x30);
  if ((int)uVar2 < 1) {
    uVar2 = *(uint *)(unaff_r7 + 0x34) & (int)*(uint *)(unaff_r7 + 0x34) >> 0x20;
  }
  iVar1 = func_0x0c2f7244();
  if (iVar1 != 0) {
    func_0x0c2f7000(*(undefined4 *)(unaff_r6 + 0x90));
  }
  func_0x0c2f76e4();
  func_0x0c03bfe0(unaff_r7 + 0x14);
  return uVar2;
}



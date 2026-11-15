/* check_params @ 0xc561404 */

void check_params(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r8;
  
  func_0x0c4c8f44();
  iVar5 = *unaff_r4;
  uVar3 = func_0x0c55fe28(*unaff_r8);
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar5 + 0x34) = uVar3;
  if (*(int *)(iVar4 + 0x34) == 0) {
    func_0x0c4c91dc(*(undefined4 *)(iVar4 + 0x38),2,0,0x1ac);
  }
  else {
    func_0x0c4c8f44(*(undefined4 *)(iVar4 + 0x38),*(int *)(iVar4 + 0x34),0xe,0);
    uVar3 = func_0x0c4c95cc(*unaff_r8);
    func_0x0c56367c(uVar3,*(undefined4 *)(*unaff_r4 + 0x34));
  }
  uVar2 = uRam0c561450;
  uVar1 = uRam0c56144c;
  uVar3 = uRam0c561448;
  *puRam0c561444 = 1;
  func_0x0c130d74(6,uVar2,uVar1,uVar3);
  if (*(int *)(*unaff_r4 + 0x20) != 0) {
    func_0x0c4c8c4c(*(int *)(*unaff_r4 + 0x20),3);
  }
  func_0x0c5668c4();
  return;
}


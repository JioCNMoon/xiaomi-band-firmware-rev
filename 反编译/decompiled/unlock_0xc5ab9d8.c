/* unlock @ 0xc5ab9d8 */

/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0c5ab378) */

void unlock(undefined1 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_r6;
  int iVar7;
  
  *(undefined1 *)(param_4 + 0x1d) = param_1;
  iVar4 = *unaff_r6;
  iVar5 = unaff_r6[1];
  iVar6 = unaff_r6[2];
  iVar7 = unaff_r6[4];
  *(undefined1 *)(iVar6 + 0x1d) = 0x10;
  *(char *)(iVar7 + 0x1d) = (char)iVar5;
  if (param_2 == 0) {
    *(char *)(param_3 + 0x1e) = (char)iVar5;
    func_0x0c130d74(6,uRam0c5aba24,uRam0c5aba20,uRam0c5aba1c,iVar7);
    func_0x0c125c8c(uRam0c5aba28);
    func_0x0c5a9f64();
    func_0x0c5ac00c();
    func_0x0c5aa01c(6);
    return;
  }
  *(undefined1 *)(iVar6 + 0x1e) = 0x10;
  *(undefined1 *)(iVar4 + 0x1c) = 0x10;
  func_0x0c5ac00c();
  func_0x0c130d74(6,uRam0c5aba9c,uRam0c5aba94,uRam0c5aba98,iVar5,iVar6,iVar7);
  iVar4 = func_0x0c4c8364(0x10);
  uVar2 = func_0x0c4c8e14();
  *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  func_0x0c4c9204(*(undefined4 *)(iVar4 + 8),1);
  func_0x0c4c89b4(*(undefined4 *)(iVar4 + 0xc),1);
  func_0x0c4c89b4(*(undefined4 *)(iVar4 + 0x10),1);
  func_0x0c4c89b4(*(undefined4 *)(iVar4 + 0x14),1);
  uVar3 = func_0x0c4c7f24(uRam0c5abaa0,60000,iVar4);
  uVar1 = uRam0c5abaa8;
  uVar2 = uRam0c5abaa4;
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  uVar2 = func_0x0c9e50cc(uVar1,0,uVar2,iVar4);
  *(undefined4 *)(iVar4 + 4) = uVar2;
  return;
}


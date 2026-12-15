// set_regularity @ 0xc3fcf29  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fcf4a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fcf4e) */

void set_regularity(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r7;
  int *piVar4;
  int *piVar5;
  int unaff_lr;
  int iStack_10;
  
  piVar4 = &iStack_10;
  iVar3 = (uint)*(byte *)(param_1 + 8) << 0x1f;
  if (iVar3 < 0) {
    puVar1 = (uint *)(param_1 + 8);
    param_1 = *(int *)(param_1 + 0x10);
    uVar2 = *puVar1 & 0xfffffffe;
    unaff_lr = 0xc3fcf4f;
    piVar5 = piVar4;
  }
  else {
    uVar2 = 0x20;
    iVar3 = param_4;
    piVar4 = unaff_r7;
    piVar5 = (int *)register0x00000054;
  }
  iStack_10 = param_4;
  piVar5[-1] = unaff_lr;
  piVar5[-2] = (int)piVar4;
  func_0x0c9c1e9c(param_1,uVar2,param_3,iVar3);
  return;
}



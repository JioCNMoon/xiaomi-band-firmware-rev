//  @ 0xc2d11b0  (thumb)

void FUN_0c2d11b0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_r7;
  
  if ((param_1 != 0) ||
     (iVar1 = func_0x0c434c78(**(undefined4 **)(unaff_r7 + 0x20),0x2c651b42), iVar1 == 0)) {
    func_0x0c3b466c(0x2bffff,0,1);
    goto LAB_0c2d1184;
  }
  piVar2 = (int *)FUN_0c2c9068(**(undefined4 **)(unaff_r7 + 0x20));
  iVar1 = FUN_0c2c889c();
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e13ca);
LAB_0c2d11e4:
    if (piVar2 == (int *)0x0) goto LAB_0c2d1184;
  }
  else {
    if ((*(short *)(*(int *)(unaff_r7 + 0x20) + 8) != 1) ||
       (puVar3 = (undefined4 *)func_0x0c07110c(1,0x30), puVar3 == (undefined4 *)0x0))
    goto LAB_0c2d11e4;
    *puVar3 = *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 4);
    uVar4 = func_0x0c06756c(*piVar2);
    puVar3[2] = uVar4;
    uVar4 = func_0x0c06756c(piVar2[1]);
    puVar3[3] = uVar4;
    uVar4 = func_0x0c06756c(piVar2[2]);
    puVar3[4] = uVar4;
    iVar1 = piVar2[5];
    puVar3[6] = piVar2[4];
    puVar3[7] = iVar1;
    puVar3[0xb] = piVar2[9];
    *(char *)(puVar3 + 10) = (char)piVar2[8];
    func_0x0c3b466c(0x2bffff,puVar3,1);
  }
  if (*piVar2 != 0) {
    func_0x0c070790();
    *piVar2 = 0;
  }
  if (piVar2[1] != 0) {
    func_0x0c070790();
    piVar2[1] = 0;
  }
  if (piVar2[2] != 0) {
    func_0x0c070790();
    piVar2[2] = 0;
  }
  func_0x0c070790(piVar2);
LAB_0c2d1184:
  if ((*(int **)(unaff_r7 + 0x20) != (int *)0x0) && (**(int **)(unaff_r7 + 0x20) != 0)) {
    func_0x0c070790();
    **(undefined4 **)(unaff_r7 + 0x20) = 0;
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e13ca);
  return;
}



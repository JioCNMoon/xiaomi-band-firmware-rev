// FUN_0c8134f0 @ 0xc8134f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8134f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [28];
  int *piStack_98;
  undefined *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [28];
  int *piStack_48;
  
  uVar1 = _FUN_0c813798;
  FUN_0ca4ef40(6,0,0x2cca8744,0x2ccac298,_FUN_0c813798);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2ccac298,uVar1);
    return;
  }
  func_0x0c5972e8(param_2);
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0ca4ef40(4,0,0x2ccad72c,0x2ccac298,uVar1);
    func_0x0c596b38(*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  piVar2 = (int *)func_0x0c596660(0x4c);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,uVar1,0x2cc52434);
    return;
  }
  func_0x0c595e00(piVar2,0,0x4c);
  *(int **)(param_1 + 0x44) = piVar2;
  piVar2[1] = param_2;
  uStack_c4 = uStack_c4 & 0xff000000;
  func_0x0c5964d0(param_2,uStack_c4,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c5975c0(param_2,0,0);
  func_0x0c595bc8(param_2,0,0);
  func_0x0c596568(param_2,0,0);
  func_0x0c595d88(param_2,0,0);
  iVar3 = FUN_0c811038();
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccacfd4,0x2ccac298,uVar1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccacff4,0x2ccac298,uVar1);
  iVar3 = FUN_0c89472c(param_2);
  piVar2[2] = iVar3;
  if (iVar3 == 0) {
    uVar4 = 0x2ccad018;
  }
  else {
    FUN_0c895e30(iVar3,1);
    FUN_0c895e70(piVar2[2],1);
    func_0x0c596e18(auStack_b4,0,0x44);
    uStack_b8 = 0xc81301d;
    uStack_c0 = 0xc81379d;
    uStack_bc = 0xc813001;
    piStack_98 = piVar2;
    FUN_0c894748(piVar2[2],&uStack_c0);
    func_0x0c596e18(auStack_64,0,0x44);
    uStack_68 = 0xc8134e5;
    puStack_70 = &UNK_0c81396d;
    uStack_6c = 0xc813029;
    piStack_48 = piVar2;
    FUN_0c894748(piVar2[2],&puStack_70);
    FUN_0c894cf0(piVar2[2]);
    iVar3 = FUN_0c895424(piVar2[2]);
    piVar2[5] = iVar3;
    if (iVar3 != 0) {
      FUN_0c885e8c(iVar3,1);
      func_0x0c597290(piVar2[5],3,0xfffffffc,0xe1);
      FUN_0c895534(piVar2[2]);
      goto LAB_0c81364c;
    }
    uVar4 = 0x2ccad028;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,_FUN_0c813780,uVar4);
LAB_0c81364c:
  iVar3 = (**(code **)(*piVar2 + 0x38))(*piVar2,0xc813361,piVar2[7],piVar2);
  piVar2[0xe] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x3c))(*piVar2,0xc8132e5,piVar2[10],piVar2);
  piVar2[0xf] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x4c))(*piVar2,0xc8132b9,piVar2[7],piVar2);
  piVar2[0x10] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x44))(*piVar2,0xc813295,piVar2[0xb],piVar2);
  piVar2[0x11] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x48))(*piVar2,0xc813271,piVar2[0xc],piVar2);
  piVar2[0x12] = iVar3;
  if (piVar2[10] != 0) {
    func_0x0c595e50(piVar2[10],0xc8131d9,7,piVar2);
  }
  if (piVar2[9] != 0) {
    func_0x0c595e50(piVar2[9],0xc81313d,7,piVar2);
  }
  FUN_0ca4ef40(6,0,0x2ccad760,0x2ccac298,uVar1);
  return;
}



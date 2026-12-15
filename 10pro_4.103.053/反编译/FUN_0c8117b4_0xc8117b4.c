// FUN_0c8117b4 @ 0xc8117b4  (thumb)

void FUN_0c8117b4(int param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uStack_bc;
  undefined *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [28];
  int *piStack_90;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [28];
  int *piStack_40;
  
  FUN_0ca4ef40(6,0,0x2ccacfb4,0x2ccac298,0x2cdeb3b0);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2ccac298,0x2cdeb3b0);
    return;
  }
  piVar2 = (int *)func_0x0c596660(0x60);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,0x2cdeb3b0,0x2cc52434);
    return;
  }
  func_0x0c595e00(piVar2,0,0x60);
  *(int **)(param_1 + 0x44) = piVar2;
  piVar2[1] = param_2;
  (*(code *)*puRam200eade4)(param_1,0);
  uStack_bc = uStack_bc & 0xff000000;
  func_0x0c5964d0(param_2,uStack_bc,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c5975c0(param_2,0,0);
  func_0x0c595bc8(param_2,0,0);
  func_0x0c596568(param_2,0,0);
  func_0x0c595d88(param_2,0,0);
  func_0x0c5964b8(param_2,0x10);
  iVar3 = FUN_0c811038();
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccacfd4,0x2ccac298,0x2cdeb3b0);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccacff4,0x2ccac298,0x2cdeb3b0);
  uVar1 = (**(code **)(*piVar2 + 0x68))();
  *(undefined1 *)(piVar2 + 0x17) = uVar1;
  uVar4 = (**(code **)(*piVar2 + 0x6c))(*piVar2);
  *(ushort *)((int)piVar2 + 0x5d) = (ushort)uVar4 & 0xff | (ushort)((uVar4 & 0xff) << 8);
  iVar3 = FUN_0c89472c(param_2);
  piVar2[2] = iVar3;
  if (iVar3 == 0) {
    uVar5 = 0x2ccad018;
  }
  else {
    FUN_0c895e30(iVar3,1);
    FUN_0c895e70(piVar2[2],1);
    func_0x0c596e18(auStack_ac,0,0x44);
    uStack_b0 = 0xc81117d;
    puStack_b8 = &UNK_0c811cf9;
    uStack_b4 = 0xc811159;
    piStack_90 = piVar2;
    FUN_0c894748(piVar2[2],&puStack_b8);
    func_0x0c596e18(auStack_5c,0,0x44);
    uStack_60 = 0xc8114b1;
    uStack_68 = 0xc811abd;
    uStack_64 = 0xc811189;
    piStack_40 = piVar2;
    FUN_0c894748(piVar2[2],&uStack_68);
    FUN_0c894cf0(piVar2[2]);
    iVar3 = FUN_0c895424(piVar2[2]);
    piVar2[5] = iVar3;
    if (iVar3 != 0) {
      FUN_0c885e8c(iVar3,1);
      func_0x0c597290(piVar2[5],3,0xfffffffc,0xe1);
      FUN_0c895534(piVar2[2]);
      goto LAB_0c81191c;
    }
    uVar5 = 0x2ccad028;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,0x2cdeb338,uVar5);
LAB_0c81191c:
  iVar3 = (**(code **)(*piVar2 + 0x38))(*piVar2,&UNK_0c8120ed,piVar2[7],piVar2);
  piVar2[0x12] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x3c))(*piVar2,&UNK_0c812031,piVar2[8],piVar2);
  piVar2[0x13] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x40))(*piVar2,&UNK_0c811fb9,piVar2[8],piVar2);
  piVar2[0x14] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x44))(*piVar2,0xc8113b9,piVar2[0xf],piVar2);
  piVar2[0x15] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x48))(*piVar2,0xc811395,piVar2[0x10],piVar2);
  piVar2[0x16] = iVar3;
  func_0x0c595e50(piVar2[0xb],0xc81132d,7,piVar2);
  func_0x0c595e50(piVar2[0xd],&UNK_0c8122a5,7,piVar2);
  func_0x0c595e50(piVar2[10],0xc8112ad,7,piVar2);
  func_0x0c596cf0(piVar2[8],2);
  func_0x0c595e50(piVar2[8],0xc8112ad,7,piVar2);
  FUN_0c811584(piVar2);
  if ((*piVar2 != 0) && ((char)piVar2[0x17] != '\x01')) {
    (**(code **)(*piVar2 + 0x2c))();
    (**(code **)(*piVar2 + 0xc))();
    FUN_0ca4ef40(6,0,0x2ccad038,0x2ccac298,0x2cdeb3b0);
  }
  FUN_0ca4ef40(6,0,0x2ccad070,0x2ccac298,0x2cdeb3b0);
  return;
}



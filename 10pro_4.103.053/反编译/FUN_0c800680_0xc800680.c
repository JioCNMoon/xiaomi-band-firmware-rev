// FUN_0c800680 @ 0xc800680  (thumb)

void FUN_0c800680(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc85440,0x2cdea614);
  func_0x0c5966b0(0,&UNK_0c802fb1);
  uRam20114058 = 0;
  func_0x0c596e18(0x201140d4,0,0x30);
  FUN_0ca4ef40(6,0,0x2ccaa64c,0x2cc85440,0x2cdea614);
  (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x24))();
  iVar1 = iRam2011411c;
  if (*(int *)(iRam2011411c + 0x40) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0x40) = 0;
  }
  if (*(int *)(iVar1 + 0x30) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0x30) = 0;
  }
  if (*(int *)(iVar1 + 0x2c) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0x2c) = 0;
  }
  if (*(int *)(iVar1 + 0xa4) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0xa4) = 0;
  }
  if (*(int *)(iVar1 + 0xac) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0xac) = 0;
  }
  if (*(int *)(iVar1 + 0xa8) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0xa8) = 0;
  }
  if (*(int *)(iVar1 + 0xb4) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0xb4) = 0;
  }
  (**(code **)(*(int *)(iVar1 + 0xb8) + 0x3c))();
  FUN_0c8a9ea4(0x2ccaa660);
  (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x14))(*(int *)(iRam2011411c + 0xb8),0x2ccaa670);
  FUN_0c8f7474(0x24,iRam2011411c + 0xfa,0);
  FUN_0ca4ef40(6,0,0x2ccaa680,0x2cc85440,0x2cdea614);
  (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x2c))();
  FUN_0c7f669c(*(undefined4 *)(iRam2011411c + 0xb8));
  FUN_0ca4ef40(6,0,0x2ccaa698,0x2cc85440,0x2cdea614);
  if (iRam2011411c != 0) {
    func_0x0c596b38();
  }
  iRam2011411c = 0;
  FUN_0ca4ef40(6,0,0x2ccaa6b4,0x2cc85440,0x2cdea614);
  return;
}



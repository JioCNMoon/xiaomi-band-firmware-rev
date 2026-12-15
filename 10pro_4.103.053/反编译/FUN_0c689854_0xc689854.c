// FUN_0c689854 @ 0xc689854  (thumb)

void FUN_0c689854(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0ca4ef40(6,0,0x2cc61484,0x2cc606bc,0x2cdce1b4);
  if (piRam201081f0 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc606bc,0x2cdce1b4);
    return;
  }
  func_0x0c5976a0(0xc68931d,0);
  func_0x0c5976a0(0xc689825,0);
  uVar1 = FUN_0ca41974(0x2cc5a458);
  func_0x0c5976a0(0xc6894b5,uVar1);
  *(undefined1 *)(piRam201081f0 + 0x14) = 0;
  FUN_0c65e884(0);
  piVar3 = piRam201081f0;
  iVar2 = piRam201081f0[0x10];
  piRam201081f0[1] = 0;
  piVar3[2] = 0;
  uRam201081dc = 0;
  uRam201081e0 = 0;
  uRam201081e4 = 0;
  uRam201081e8 = 0;
  uRam201081ec = 0;
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x18))(iVar2,0);
    piVar3 = piRam201081f0;
  }
  if (piVar3[3] != 0) {
    FUN_0c8a6348();
    piVar3 = piRam201081f0;
    piRam201081f0[3] = 0;
  }
  if (*(char *)(*piVar3 + 0x48) != '\0') {
    FUN_0c8a9ea4(0x2cc616c4);
    piVar3 = piRam201081f0;
    *(undefined1 *)(*piRam201081f0 + 0x48) = 0;
    if (*piVar3 == 0) {
      iVar2 = piVar3[7];
      *piVar3 = 0;
      goto joined_r0x0c68994c;
    }
  }
  func_0x0c596b38();
  piVar3 = piRam201081f0;
  iVar2 = piRam201081f0[7];
  *piRam201081f0 = 0;
joined_r0x0c68994c:
  if (iVar2 != 0) {
    func_0x0c596ec8();
    piVar3 = piRam201081f0;
    piRam201081f0[7] = 0;
  }
  if (piVar3[0xf] != 0) {
    func_0x0c596ec8();
    piVar3 = piRam201081f0;
    piRam201081f0[0xf] = 0;
  }
  if (piVar3[0x12] != 0) {
    func_0x0c596ec8();
    piVar3 = piRam201081f0;
    piRam201081f0[0x12] = 0;
  }
  if (piVar3[0x13] != 0) {
    func_0x0c596ec8();
    piVar3 = piRam201081f0;
    piRam201081f0[0x13] = 0;
  }
  if (piVar3[0x10] != 0) {
    FUN_0c685d78();
    piVar3 = piRam201081f0;
    piRam201081f0[0x10] = 0;
  }
  func_0x0c596b38(piVar3);
  piRam201081f0 = (int *)0x0;
  return;
}



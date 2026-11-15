// flex_track_place @ 0xc3b5230  (thumb)

void flex_track_place(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int unaff_r4;
  undefined2 unaff_r5;
  int *unaff_r7;
  int iVar5;
  
  func_0x0c068350(unaff_r7 + 0xc);
  unaff_r7[1] = unaff_r4;
  uVar2 = func_0x0c42b778(unaff_r7 + 0xc,unaff_r7 + 1);
  iVar5 = unaff_r7[1];
  func_0x0c068350(unaff_r7 + 2,0x25,0x2c5ea4d9,0x2c74aba4);
  *unaff_r7 = unaff_r4;
  uVar3 = func_0x0c42b778(unaff_r7 + 2);
  if ((*unaff_r7 != 0) || (iVar5 != 0)) {
    piVar4 = (int *)func_0x0c07110c(1,0x1c);
    if (piVar4 != (int *)0x0) {
      func_0x0c06b0e8(6,0x2c74abf2,0x2c6eea2e,0x2c74c6b5);
      piVar4[4] = unaff_r7[1];
      piVar4[3] = uVar2 >> 2;
      iVar5 = *unaff_r7;
      *(undefined2 *)(piVar4 + 2) = unaff_r5;
      piVar4[6] = iVar5;
      piVar4[5] = uVar3 >> 2;
      *piVar4 = (int)piRam200cbc68;
      piVar4[1] = 0x200cbc68;
      puVar1 = (undefined4 *)((int)piRam200cbc68 + 4);
      piRam200cbc68 = piVar4;
      *puVar1 = piVar4;
      return;
    }
    func_0x0c06b0e8(3,0x2c74abbd,0x2c6eea2e,0x2c74c6b5);
  }
  if (unaff_r7[1] != 0) {
    func_0x0c070790();
    unaff_r7[1] = 0;
  }
  if (*unaff_r7 != 0) {
    func_0x0c070790();
  }
  return;
}



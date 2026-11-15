/* pole_dance @ 0xc34deec */

void pole_dance(void)

{
  int *piVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined2 in_s15;
  float fVar2;
  
  func_0x0c3506f4(0x40,in_s15);
  if (*(char *)(unaff_r8 + 0xa5) != '\0') {
    fVar2 = fRam0c34df3c / (float)*(uint *)(unaff_r8 + 0x98);
    func_0x0c3506f4(4,(uint)(0.0 < fVar2) * (int)fVar2 & 0xffff);
  }
  if (*(char *)(unaff_r8 + 0xdd) != '\0') {
    fVar2 = fRam0c34de50 / (float)*(uint *)(unaff_r8 + 0xd0);
    func_0x0c3506f4(8,(uint)(0.0 < fVar2) * (int)fVar2 & 0xffff);
  }
  if (unaff_r5 == 0) {
    func_0x0c351fb8(*(undefined4 *)(unaff_r6 + 0xa54));
    piVar1 = *(int **)(*(int *)(unaff_r8 + 0x140) + 0x18);
    (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(unaff_r8 + 0x140) + 4),2);
    func_0x0c14a5f0();
  }
  else {
    func_0x0c34f1f8();
    func_0x0c351fb8(*(undefined4 *)(unaff_r6 + 0xa54));
    piVar1 = *(int **)(*(int *)(unaff_r8 + 0x140) + 0x18);
    (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(unaff_r8 + 0x140) + 4),2,6);
    func_0x0c14a628(0,unaff_r8 + 0x118);
  }
  func_0x0c130d74(6,uRam0c34de64);
  *(short *)(unaff_r6 + 0xa58) = (short)unaff_r5;
  return;
}


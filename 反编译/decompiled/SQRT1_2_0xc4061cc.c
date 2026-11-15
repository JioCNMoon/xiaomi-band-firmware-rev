/* SQRT1_2 @ 0xc4061cc */

undefined4 SQRT1_2(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *unaff_r6;
  undefined8 in_d1;
  undefined8 in_d3;
  undefined8 in_d20;
  
  VectorComplexAdd(in_d20,in_d3,in_d1,0x10e,4);
  func_0x0c223a30();
  iVar2 = func_0x0c21bd80(uRam0c406118);
  if (iVar2 == 0) {
    func_0x0c130d74(3,uRam0c40611c,uRam0c4060e8,uRam0c4060e4);
    iVar2 = func_0x0c9e0c18();
    if (iVar2 == 2) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    func_0x0c31b99c(0x1f,uVar3,0);
    uVar1 = uRam0c406120;
    uVar3 = uRam0c406118;
    *unaff_r6 = 4;
    func_0x0c223bd8(uVar3,uVar1,700,0);
  }
  else {
    func_0x0c130d74(3,uRam0c406160,uRam0c4060e8,uRam0c4060e4);
    func_0x0c223d70(uRam0c406118);
  }
  func_0x0c52b074(0);
  *puRam0c406124 = 1;
  return 0;
}


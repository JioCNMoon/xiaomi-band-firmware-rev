/* healthExerciseTarget @ 0xc05ab92 */

int healthExerciseTarget(void)

{
  int iVar1;
  int iVar2;
  short in_r3;
  int in_r12;
  uint uVar3;
  undefined6 uVar4;
  
  uVar3 = 0xc05ab97;
  uVar4 = func_0x0c25d19c();
  iVar1 = (int)uVar4 + 0xe2;
  iVar2 = (int)(short)(in_r3 + (short)((int)(short)((uint6)uVar4 >> 0x20) * (int)(short)iVar1 >> 0xf
                                      ));
  if (iVar1 == 0 || iVar1 < 0 != SCARRY4((int)uVar4,0xe2)) {
    iVar2 = iVar2 << (in_r12 - 0xeU & 0xff);
  }
  else {
    iVar2 = iVar2 >> (uVar3 & 0xff);
  }
  return iVar2;
}


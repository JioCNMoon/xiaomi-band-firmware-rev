/* SE @ 0xc017e46 */

undefined4 SE(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  bool bVar3;
  bool bVar4;
  undefined8 in_d2;
  undefined8 in_d18;
  undefined8 in_d23;
  
  VectorComplexAdd(in_d23,in_d2,in_d18,0x10e,2);
  iVar1 = unaff_r7 * (char)(param_3 + -1) + unaff_r6;
  if ((*(char *)(iVar1 + 0xa8) == -1) && (*(char *)(iVar1 + 0xa9) < '\x04')) {
    if ((*(char *)(iVar1 + 0xac) < '[') && (*(char *)(iVar1 + 0xab) < '[')) {
      if (*(char *)(iVar1 + 0xab) < 'Q') {
        if (*(char *)(iVar1 + 0xac) < 'G') {
          return 4;
        }
        iVar2 = (int)*(short *)(iVar1 + 0xb8);
        bVar4 = SBORROW4(iVar2,0x78);
        iVar1 = iVar2 + -0x78;
        bVar3 = iVar2 == 0x78;
      }
      else {
        iVar2 = (int)*(short *)(iVar1 + 0xb8);
        bVar4 = SBORROW4(iVar2,0x3c);
        iVar1 = iVar2 + -0x3c;
        bVar3 = iVar2 == 0x3c;
      }
      if (bVar3 || iVar1 < 0 != bVar4) {
        return 4;
      }
    }
    *(undefined1 *)((char)(param_3 + -1) * 0x28 + unaff_r6 + 0xa8) = 0;
  }
  return 4;
}


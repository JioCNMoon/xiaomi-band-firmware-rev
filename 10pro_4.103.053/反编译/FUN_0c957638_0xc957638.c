// FUN_0c957638 @ 0xc957638  (thumb)

void FUN_0c957638(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  piVar3 = piRam200ebc40;
  if (piRam200ebc40 != (int *)0x200ebc40) {
    do {
      if (param_1 == piVar3[2]) {
        if (*(char *)(param_1 + 8) != '\0') {
          return;
        }
        piVar3 = (int *)piVar3[3];
        if (param_2 != 0) {
          piVar1 = *(int **)(*piVar3 + 0x14);
          uVar4 = (uint)*(byte *)(piVar3 + 1) + *(int *)(*piVar3 + 0xc);
          iVar2 = (**(code **)(*piVar1 + 4))(piVar1,uVar4 & 0xff,2,0);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cce37dc,0x2ce0c488,0x2cce3780,uVar4);
          }
          *(undefined1 *)((int)piVar3 + 5) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c94476a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(int **)(*piVar3 + 0x14) + 0x18))(*(int **)(*piVar3 + 0x14),param_2);
          return;
        }
        FUN_0ca4ef40(4,0,0x2cce384c,0x2ce0c464,0x2cce3780);
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200ebc40);
  }
  return;
}



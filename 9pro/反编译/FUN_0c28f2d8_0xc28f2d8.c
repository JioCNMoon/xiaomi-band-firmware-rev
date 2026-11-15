//  @ 0xc28f2d8  (thumb)

undefined4 FUN_0c28f2d8(void)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_r3;
  int iVar6;
  int iVar7;
  int *unaff_r6;
  int *unaff_r9;
  
  piVar3 = (int *)func_0x0c07110c();
  if (piVar3 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6c508d,0x2c6c4dc9,0x2c6c5f23);
  }
  else {
    if (*(byte *)(unaff_r6 + 2) - 3 < 2) {
      iVar4 = FUN_0c28e4b8();
      if (iVar4 != 0) {
        piVar3[10] = iVar4;
        FUN_0c28e548();
        if (*(char *)(iVar4 + 8) == '\x03') {
          uVar1 = *(ushort *)(iVar4 + 0xc);
          iVar6 = *(int *)(iVar4 + 0x10);
          iVar4 = *unaff_r9;
          iVar5 = *unaff_r6;
          *(undefined1 *)(piVar3 + 5) = 1;
          piVar3[7] = iVar4;
          piVar3[8] = iVar5;
          piVar3[9] = (uint)uVar1;
          piVar3[6] = iVar6;
        }
        else {
          bVar2 = *(byte *)(unaff_r9 + 4);
          piVar3[3] = (uint)bVar2;
          iVar5 = *unaff_r6;
          iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + (uint)bVar2 * 4);
          if ((iRam200ce858 != 0) && (iVar6 = *(int *)(iRam200ce858 + 0xd0), iVar6 != 0)) {
            for (iVar7 = *(int *)(iVar6 + 4); iVar6 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
              if (iVar5 == *(int *)(iVar7 + 0x20)) {
                iVar4 = *(int *)(iVar7 + 0x24);
                break;
              }
            }
          }
          piVar3[7] = *unaff_r9;
          piVar3[8] = iVar5;
          piVar3[9] = iVar4;
          *(undefined1 *)(piVar3 + 5) = 0;
          piVar3[6] = 0;
          FUN_0c28f14c(piVar3);
        }
        *piVar3 = *in_r3;
        piVar3[1] = (int)in_r3;
        *(int **)(*in_r3 + 4) = piVar3;
        *in_r3 = (int)piVar3;
        return 0;
      }
      func_0x0c06b0e8(3,0x2c6c50b3,0x2c6c4dc9,0x2c6c5f23);
    }
    func_0x0c070790(piVar3);
  }
  return 0;
}



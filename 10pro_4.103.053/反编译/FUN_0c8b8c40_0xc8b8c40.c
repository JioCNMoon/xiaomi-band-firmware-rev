// FUN_0c8b8c40 @ 0xc8b8c40  (thumb)

void FUN_0c8b8c40(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfc91c);
  }
  else {
    piVar1 = (int *)(param_1 + 0x2c);
    piVar4 = (int *)*piVar1;
    if (piVar4 != piVar1) {
      do {
        uVar2 = (uint)(*(ushort *)(piVar4 + 6) & 0xfff8);
        if (uVar2 == 0x1110) {
          iVar6 = 0x41166666;
LAB_0c8b8c8c:
          for (piVar3 = (int *)piVar4[2]; piVar3 != piVar4 + 2; piVar3 = (int *)*piVar3) {
            uVar5 = FUN_0c8bd7d4(iVar6,*(undefined2 *)(piVar3 + 2));
            (*(code *)piVar3[4])(piVar3[3],*(undefined2 *)(piVar3 + 2),uVar5,0x10000,piVar3[6]);
            piVar3[7] = uVar5;
          }
        }
        else {
          iVar6 = 0x41226666;
          if (uVar2 < 0x1111) {
            if (uVar2 == 0x1108) goto LAB_0c8b8c8c;
          }
          else if (((uVar2 - 0x1118 & 0xffff) < 0x19) &&
                  ((int)((0x1010001U >> (uVar2 - 0x1118 & 0xff)) << 0x1f) < 0)) {
            if (uVar2 != 0x1128) {
              iVar6 = (uint)(uVar2 == 0x1130) * 0x41226666 + (uint)(uVar2 != 0x1130) * 0x41c00000;
            }
            goto LAB_0c8b8c8c;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != piVar1);
    }
  }
  return;
}



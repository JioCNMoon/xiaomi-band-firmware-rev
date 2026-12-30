// FUN_0c1121a4 @ 0xc1121a4  (thumb)

uint FUN_0c1121a4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_r4;
  int iVar5;
  
  uVar1 = param_1 - 0x65;
  if (uVar1 < 0x12) {
    iVar2 = uVar1 * 0x2c;
    iVar5 = iVar2 + 0x200bb804;
    if (*(int *)(iVar2 + 0x200bb808) != 0) {
      iVar4 = 0x200bb804;
      iVar3 = 0;
      while( true ) {
        if (iVar5 == iVar4) {
          unaff_r4 = *(uint *)(iVar2 + 0x200bb808);
        }
        iVar3 = iVar3 + 1;
        if (iVar5 == iVar4) {
          unaff_r4 = (uint)(unaff_r4 == 0);
        }
        else {
          unaff_r4 = 1;
        }
        if (iVar3 == 0x12) break;
        iVar4 = iVar4 + 0x2c;
        if (unaff_r4 == 0) {
LAB_0c1121dc:
          iVar2 = FUN_0c03d3c8(*(undefined4 *)(uVar1 * 0x2c + 0x200bb80c));
          if (iVar2 == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = 0xe3;
          }
          func_0x0c4349c0(iVar5,0,0x2c);
          return uVar1;
        }
      }
      if (unaff_r4 != 0) {
        return unaff_r4;
      }
      goto LAB_0c1121dc;
    }
  }
  return 1;
}



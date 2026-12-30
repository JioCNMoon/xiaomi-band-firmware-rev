// FUN_0c898828 @ 0xc898828  (thumb)

/* WARNING: Instruction at (ram,0x0c898864) overlaps instruction at (ram,0x0c898862)
    */
/* WARNING: Removing unreachable block (ram,0x0c89883a) */
/* WARNING: Removing unreachable block (ram,0x0c898810) */
/* WARNING: Removing unreachable block (ram,0x0c89883e) */

undefined4 FUN_0c898828(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r4;
  uint *unaff_r6;
  undefined4 unaff_r9;
  char in_CY;
  
  do {
    if (in_CY != '\0') {
      iVar3 = (int)(short)unaff_r9 * (int)(short)param_3 +
              (int)(short)((uint)unaff_r9 >> 0x10) * (int)(short)(param_3 >> 0x10) + param_3;
FUN_0c898868:
      func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x14),iVar3);
      func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x14),0x4000);
      func_0x0c4c8490(*(undefined4 *)(unaff_r4 + 0x14),1,0);
      iVar3 = func_0x0c4c7f38(*(undefined4 *)(unaff_r4 + 0xbc),*(undefined4 *)(unaff_r4 + 0xc0),0x10
                              ,0);
      *(int *)(unaff_r4 + 0x25c) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      func_0x0c4c8b60(iVar3,0);
      func_0x0c4c8fe8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x25c));
      func_0x0c4c92f0(*(undefined4 *)(unaff_r4 + 0x14),1);
      uVar2 = FUN_0c8c91e4(unaff_r4);
      return uVar2;
    }
    if ((param_3 >> 0x11 & 1) != 0) {
      uVar1 = *unaff_r6;
      if (*(int *)(uVar1 + 0x14) != 0) {
        return 3;
      }
      if (*(int *)(uVar1 + 0x34) == 0) {
        uVar2 = FUN_0c8cdfd0(uVar1,unaff_r4 >> 0x10,unaff_r6[1]);
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(uVar1 + 0x34) + 0x14);
      }
      uVar2 = func_0x0c4c7fc8(uVar2);
      *(undefined4 *)(uVar1 + 0x14) = uVar2;
      func_0x0c4c7eb8();
      iVar3 = 2;
      unaff_r4 = uVar1;
      goto FUN_0c898868;
    }
    param_3 = 0xb1186960;
    in_CY = '\0';
    unaff_r4 = (uint)uRam0000001d;
  } while( true );
}



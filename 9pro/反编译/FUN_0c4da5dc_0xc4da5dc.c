//  @ 0xc4da5dc  (thumb)

/* WARNING: Possible PIC construction at 0x0c4da63e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4da642) */
/* WARNING: Removing unreachable block (ram,0x0c4da6d2) */
/* WARNING: Removing unreachable block (ram,0x0c4da6f4) */
/* WARNING: Removing unreachable block (ram,0x0c4da6da) */
/* WARNING: Removing unreachable block (ram,0x0c4da64e) */
/* WARNING: Removing unreachable block (ram,0x0c4dc45c) */
/* WARNING: Removing unreachable block (ram,0x0c4dc48a) */
/* WARNING: Removing unreachable block (ram,0x0c4dc464) */
/* WARNING: Removing unreachable block (ram,0x0c4dc4b8) */
/* WARNING: Removing unreachable block (ram,0x0c4dc4c2) */
/* WARNING: Removing unreachable block (ram,0x0c4dc482) */

undefined4
FUN_0c4da5dc(undefined4 param_1,undefined2 *param_2,int param_3,int param_4,ushort param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_4 == 0) || (*(char *)(param_2 + 7) != '\0')) {
    iVar2 = FUN_0c4ca1c8(0x2c7b9630);
    if (iVar2 != 0) {
      func_0x0c0ec318(0x2c7b96e4,0x2c7b9834,*(undefined1 *)(param_2 + 5),0,
                      *(undefined1 *)(param_2 + 7));
    }
    if (((param_3 != 2) || (*(char *)(param_2 + 5) != '\x01')) || (*(char *)(param_2 + 7) != '\x04')
       ) {
      param_2[4] = (short)param_1;
      *(undefined4 *)(param_2 + 0x10) = param_6;
      *(undefined4 *)(param_2 + 0x12) = param_7;
      func_0x0c4da8f4(param_2,8);
      return 1;
    }
    uVar3 = FUN_0c4ca1c8(0x2c7b9630);
    if (1 < uVar3) {
      func_0x0c0ec318(0x2c7b97c0,0x2c7b9834);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    func_0x0c4da8f4(param_2,8);
  }
  iVar2 = FUN_0c4d9b10(param_1);
  param_2[4] = (short)param_1;
  *(char *)(param_2 + 9) = (char)param_3;
  *(undefined4 *)(param_2 + 0x10) = param_6;
  param_2[2] = param_5;
  *(undefined4 *)(param_2 + 0x12) = param_7;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 *)((int)param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  param_2[6] = (short)iVar2;
  *param_2 = (short)((int)(iVar2 + (uint)param_5 + -1) / iVar2);
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar3) {
    func_0x0c0ec318(0x2c7b9b44,0x2c7badcc,uVar1,*(undefined1 *)(param_2 + 5),
                    *(undefined4 *)((uint)*(byte *)((int)param_2 + 0xf) * 4 + 0x2c7bae30),
                    uRam2c7bae34);
  }
  *(undefined1 *)((int)param_2 + 0xf) = 1;
  return 0;
}



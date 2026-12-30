// FUN_0c45197a @ 0xc45197a  (thumb)

void FUN_0c45197a(int param_1,int param_2,byte param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  undefined4 *unaff_r7;
  int in_r12;
  char in_ZR;
  
  iVar4 = param_4;
  if (in_ZR == '\0') {
    iVar4 = *(int *)(param_1 + 0x130);
  }
  *(int *)(param_1 + 0x24c) = iVar4;
  *(undefined4 *)(unaff_r4 + 0x78) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x7c) = 0xffffffff;
  *(byte *)(unaff_r4 + 0x12e) = *(byte *)(unaff_r4 + 0x12e) & 0xfe | param_3 & 1;
  if (((param_3 & 1) != 0) ||
     (*(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0xfe,
     -1 < (int)((uint)*(byte *)(unaff_r4 + 0x66c) << 0x1c))) {
    if (param_2 != -1) {
      *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) | 1;
    }
    if (param_4 != -1) {
      if (*(char *)(unaff_r4 + 0xc8c) < '\0') {
        if (((*(uint *)(*(int *)(param_1 + 0x230) + 0x44) & 3) != 0) &&
           (*(char *)(in_r12 + 0x1a0) == '\x02')) {
          *(undefined1 *)(unaff_r4 + 0x100) = 1;
          FUN_0c1309d0();
          uVar1 = unaff_r7[1];
          uVar2 = unaff_r7[2];
          uVar3 = unaff_r7[3];
          *(undefined4 *)(unaff_r4 + 0xf0) = *unaff_r7;
          *(undefined4 *)(unaff_r4 + 0xf4) = uVar1;
          *(undefined4 *)(unaff_r4 + 0xf8) = uVar2;
          *(undefined4 *)(unaff_r4 + 0xfc) = uVar3;
          FUN_0c125168();
          return;
        }
        *(undefined1 *)(unaff_r4 + 0x100) = 2;
      }
      *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) | 2;
    }
  }
  return;
}



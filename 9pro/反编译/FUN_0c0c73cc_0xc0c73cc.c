// FUN_0c0c73cc @ 0xc0c73cc  (thumb)

void FUN_0c0c73cc(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  int iVar3;
  
  do {
    iVar3 = *(int *)(param_1 + 0x10) + param_2 + 0x10;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + param_2 + 0x10);
    uVar1 = *(uint *)(iVar3 + 4);
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (param_4 < uVar2) {
      param_4 = uVar2;
    }
    if (param_4 <=
        (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18))
    {
      uVar1 = *(uint *)(iVar3 + 8);
      uVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
      if ((uVar1 != 0) && (uVar2 < *(uint *)(unaff_r6 + 0x10))) {
        *(uint *)(param_1 + 0x1c) = param_4;
        *(uint *)(param_1 + 0x20) = uVar2;
        *(uint *)(param_1 + 0x24) = param_3;
        return;
      }
    }
    param_3 = param_3 + 1;
    if (unaff_r5 <= param_3) {
      *(undefined1 *)(param_1 + 0x18) = 0;
      return;
    }
    param_2 = in_r12 * param_3;
  } while( true );
}



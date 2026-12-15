// FUN_0ca5c658 @ 0xca5c658  (thumb)

uint FUN_0ca5c658(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  int iVar5;
  int unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = FUN_0ca5c968();
    if (0 < (int)uVar1) {
      uVar3 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar3 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
    }
    return uVar1;
  }
  FUN_0ca3dfe4(0x2ccfe1f4,0x13a,0,param_4,param_4);
  if ((in_ZR == '\0') && (*(int *)(unaff_r8 + 4) != 0)) {
    if (unaff_r6 == 0) {
      FUN_0ca0f3b8(unaff_r4);
      iVar5 = 0xe;
      goto LAB_0ca5cabc;
    }
    if (*(int *)(unaff_r8 + 8) != 0) {
      pcVar4 = *(code **)(*(int *)(unaff_r8 + 8) + 0xc);
      if (pcVar4 == (code *)0x0) {
        FUN_0ca0f3b8(unaff_r4);
        iVar5 = 0x5f;
      }
      else {
        uVar1 = (*pcVar4)();
        if (-1 < (int)uVar1) {
          *(byte *)(*(int *)(unaff_r8 + 4) + 0x30) = *(byte *)(*(int *)(unaff_r8 + 4) + 0x30) | 0x20
          ;
          FUN_0ca0f3b8(unaff_r4);
          return uVar1;
        }
        FUN_0ca0f3b8(unaff_r4);
        iVar5 = -uVar1;
      }
      goto LAB_0ca5cabc;
    }
    FUN_0ca3dfe4(0x2ccfe368,100);
  }
  FUN_0ca0f3b8(unaff_r4);
  iVar5 = 9;
LAB_0ca5cabc:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar5;
  return 0xffffffff;
}



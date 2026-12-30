// FUN_0c4e14ac @ 0xc4e14ac  (thumb)

int FUN_0c4e14ac(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int *unaff_r8;
  uint uStack00000004;
  int iStack00000008;
  int iStack0000000c;
  
  iVar1 = param_1 + param_4 * 0xc;
  if (*(short *)(iVar1 + 8) == unaff_r5) {
    iStack0000000c = *(undefined4 *)(iVar1 + 0x10);
    iStack00000008 = *(undefined4 *)(iVar1 + 0xc);
    uStack00000004 = (uint)*(short *)(iVar1 + 10);
    iVar1 = param_1 + param_4 * 0xc + 8;
    FUN_0c130d20(6,0x2cbba7f4,0x2ccb08c8,0x2cd2a958);
  }
  else {
    uVar2 = 0;
    iVar1 = 0;
    do {
      while (*(short *)(param_1 + uVar2 * 0xc + 8) == unaff_r5) {
        iVar1 = param_1 + 8 + uVar2 * 0xc;
        iStack0000000c = (int)*(short *)(iVar1 + 2);
        iStack00000008 = (int)*(short *)(param_1 + 8 + uVar2 * 0xc);
        uStack00000004 = param_3;
        FUN_0c130d20(6,0x2cbba81c,0x2ccb08c8,0x2cd2a958);
        param_1 = *unaff_r8;
        uVar2 = uVar2 + 1;
        param_3 = *(uint *)(param_1 + 4);
        if (param_3 <= uVar2) {
          return iVar1;
        }
      }
      param_3 = *(uint *)(param_1 + 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return iVar1;
}



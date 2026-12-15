// FUN_0c4f2bf4 @ 0xc4f2bf4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4f2bf4(int param_1,int param_2,undefined2 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  ushort uStack_20;
  undefined2 uStack_1e;
  int *piStack_1c;
  
  piStack_1c = (int *)*param_5;
  uStack_20 = (ushort)((uint)(param_2 << 0x14) >> 0x14) | (ushort)(param_4 << 0xc);
  uStack_1e = param_3;
  FUN_0c515368(param_1 + 8,&uStack_20);
  if (((int)(uint)uStack_20 >> 0xc == 5) && (piStack_1c != (int *)0x0)) {
    if (*piStack_1c == 0) {
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
      FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar1 = *piStack_1c + -1;
    *piStack_1c = iVar1;
    if (iVar1 < 1) {
      FUN_0ca57f88();
    }
  }
  return;
}


